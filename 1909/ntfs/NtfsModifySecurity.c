/*
 * XREFs of NtfsModifySecurity @ 0x1C0103930
 * Callers:
 *     NtfsCommonSetSecurityInfo @ 0x1C01034C0 (NtfsCommonSetSecurityInfo.c)
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x1C0013234 (NtfsDereferenceSharedSecurity.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsUpdateStandardInformation @ 0x1C00C9590 (NtfsUpdateStandardInformation.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00D3F9C (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00D8E6C (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsMoveQuotaOwner @ 0x1C0103E28 (NtfsMoveQuotaOwner.c)
 *     TxfModifySecurity @ 0x1C010A6E4 (TxfModifySecurity.c)
 *     NtfsCreateScb @ 0x1C0124C90 (NtfsCreateScb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C014B5F4 (NtfsLoadSecurityDescriptor.c)
 *     NtfsGrowStandardInformation @ 0x1C01562BC (NtfsGrowStandardInformation.c)
 *     NtfsSetFcbSecurityFromDescriptor @ 0x1C017B3E0 (NtfsSetFcbSecurityFromDescriptor.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C0210260 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C02180E0 (NtfsStoreSecurityDescriptor.c)
 */

__int64 __fastcall NtfsModifySecurity(
        __int64 a1,
        int a2,
        __int64 a3,
        DWORD *a4,
        PSECURITY_DESCRIPTOR ModificationDescriptor)
{
  PSECURITY_DESCRIPTOR v8; // rsi
  __int64 *v9; // r12
  volatile signed __int32 *v10; // rax
  GENERIC_MAPPING *GenericMapping; // rax
  NTSTATUS v12; // esi
  ULONG v13; // r15d
  __int64 v14; // r14
  int v15; // r13d
  int v16; // r15d
  __int64 v17; // rax
  __int64 Scb; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rdx
  int v24; // r14d
  PSECURITY_DESCRIPTOR ObjectsSecurityDescriptor; // [rsp+50h] [rbp-118h] BYREF
  int v26; // [rsp+58h] [rbp-110h]
  volatile signed __int32 *v27; // [rsp+60h] [rbp-108h] BYREF
  __int64 v28; // [rsp+68h] [rbp-100h] BYREF
  PVOID P; // [rsp+70h] [rbp-F8h] BYREF
  int v30; // [rsp+78h] [rbp-F0h]
  __int64 v31; // [rsp+80h] [rbp-E8h]
  _QWORD v32[2]; // [rsp+88h] [rbp-E0h] BYREF
  _QWORD v33[3]; // [rsp+98h] [rbp-D0h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+B0h] [rbp-B8h] BYREF
  PVOID v35[19]; // [rsp+D0h] [rbp-98h] BYREF
  char v37; // [rsp+188h] [rbp+20h] BYREF

  v28 = 0LL;
  v26 = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  P = 0LL;
  v8 = ModificationDescriptor;
  LOBYTE(ModificationDescriptor) = 0;
  v9 = (__int64 *)(a3 + 208);
  v10 = *(volatile signed __int32 **)(a3 + 208);
  if ( !v10 )
  {
    NtfsLoadSecurityDescriptor(a1, a3);
    v10 = (volatile signed __int32 *)*v9;
  }
  ObjectsSecurityDescriptor = (PSECURITY_DESCRIPTOR)(v10 + 7);
  if ( (*a4 & 4) != 0 )
  {
    SeCaptureSubjectContext(&SubjectContext);
    SeCheckForCriticalAceRemoval(ObjectsSecurityDescriptor, v8, &SubjectContext, &v37);
    if ( v37 )
    {
      v24 = SeAdjustObjectSecurity(0LL, ObjectsSecurityDescriptor, v8, &SubjectContext, &P, &ModificationDescriptor);
      if ( v24 < 0 )
      {
        SeReleaseSubjectContext(&SubjectContext);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v24, 2033306LL);
        NtfsRaiseStatusInternal(a1, v24, 0, 0, 2033306LL);
      }
      if ( (_BYTE)ModificationDescriptor )
        v8 = P;
    }
    SeReleaseSubjectContext(&SubjectContext);
  }
  GenericMapping = IoGetFileObjectGenericMapping();
  v12 = SeSetSecurityDescriptorInfoEx(0LL, a4, v8, &ObjectsSecurityDescriptor, 0, PagedPool, GenericMapping);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
    P = 0LL;
  }
  if ( v12 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v12, 2033352LL);
    NtfsRaiseStatusInternal(a1, v12, 0, 0, 2033352LL);
  }
  v13 = RtlLengthSecurityDescriptor(ObjectsSecurityDescriptor);
  if ( !v13 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 2033371LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 2033371LL);
  }
  v14 = *(_QWORD *)(a3 + 120);
  v28 = v14;
  v15 = *(_DWORD *)(a3 + 256);
  v26 = v15;
  if ( *(_QWORD *)(*(_QWORD *)(a3 + 96) + 104LL) )
  {
    v27 = 0LL;
    memset(v33, 0, sizeof(v33));
    v31 = NtfsCacheSharedSecurityByDescriptor(a1, (__int64)ObjectsSecurityDescriptor, v13, 1);
    memset(v35, 0, 0x58uLL);
    v27 = (volatile signed __int32 *)*v9;
    v16 = *(_DWORD *)(a3 + 272);
    v30 = v16;
    NtfsMoveQuotaOwner(a1);
    v17 = v31;
    *v9 = v31;
    *(_DWORD *)(a3 + 272) = *(_DWORD *)(v17 + 12);
    if ( (*(_DWORD *)(a3 + 4) & 0x800) == 0 )
      NtfsGrowStandardInformation(a1, a3);
    if ( !v16 )
    {
      if ( NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 80, 0LL, 0LL, 0, 0LL, 0, (__int64)v35) )
      {
        v32[0] = 0x20000LL;
        v32[1] = &word_1C00639F4;
        NtfsDeleteAttributeRecord(a1, a3, 7, v35);
        Scb = NtfsCreateScb(a1, a3, 80, (unsigned int)v32, 1, 0LL, 0LL);
        if ( Scb )
          *(_DWORD *)(Scb + 496) |= 0x40u;
      }
    }
    if ( *(_QWORD *)(a1 + 392) )
      TxfModifySecurity(a1, a2, a3, v15, v16, (__int64)v33);
    NtfsUpdateStandardInformation(a1, a3, 0LL);
    NtfsCheckpointCurrentTransaction(a1, v19);
    NtfsCleanupAttributeContext(v20, v35);
    NtfsDereferenceSharedSecurity(&v27);
  }
  else
  {
    NtfsMoveQuotaOwner(a1);
    NtfsDereferenceSharedSecurity((volatile signed __int32 **)(a3 + 208));
    NtfsSetFcbSecurityFromDescriptor(a1, a3, (_DWORD)ObjectsSecurityDescriptor, v13, 1);
    LOBYTE(v21) = 1;
    NtfsStoreSecurityDescriptor(a1, a3, v21);
    NtfsUpdateStandardInformation(a1, a3, 0LL);
    NtfsCheckpointCurrentTransaction(a1, v22);
  }
  if ( *(_QWORD *)(a3 + 120) != v14 && v14 )
    NtfsDereferenceQuotaControlBlock(*(_QWORD *)(a3 + 96), &v28, 0LL);
  SeDeassignSecurity(&ObjectsSecurityDescriptor);
  *(_DWORD *)(a3 + 184) |= 0x100u;
  return (unsigned int)v12;
}
