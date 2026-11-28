/*
 * XREFs of NtfsModifySecurity @ 0x1C00CD1B0
 * Callers:
 *     NtfsCommonSetSecurityInfo @ 0x1C00CCD40 (NtfsCommonSetSecurityInfo.c)
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x1C0006D30 (NtfsDereferenceSharedSecurity.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsMoveQuotaOwner @ 0x1C00CD6A8 (NtfsMoveQuotaOwner.c)
 *     TxfModifySecurity @ 0x1C00D9D24 (TxfModifySecurity.c)
 *     NtfsUpdateStandardInformation @ 0x1C00EE860 (NtfsUpdateStandardInformation.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00F90DC (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00FDEA4 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C01120F0 (NtfsCreateScb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0117070 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C014A684 (NtfsLoadSecurityDescriptor.c)
 *     NtfsGrowStandardInformation @ 0x1C0154E0C (NtfsGrowStandardInformation.c)
 *     NtfsSetFcbSecurityFromDescriptor @ 0x1C017A0B0 (NtfsSetFcbSecurityFromDescriptor.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C02109D0 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C0218850 (NtfsStoreSecurityDescriptor.c)
 */

__int64 __fastcall NtfsModifySecurity(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        DWORD *a4,
        PSECURITY_DESCRIPTOR ModificationDescriptor)
{
  PVOID v8; // rsi
  __int64 *v9; // r12
  volatile signed __int32 *v10; // rax
  GENERIC_MAPPING *GenericMapping; // rax
  NTSTATUS v12; // esi
  ULONG v13; // r15d
  __int64 v14; // r14
  int v15; // r15d
  __int64 v16; // rax
  __int64 Scb; // rax
  __int64 v18; // rcx
  __int64 v19; // r8
  int v21; // r14d
  PSECURITY_DESCRIPTOR ObjectsSecurityDescriptor; // [rsp+50h] [rbp-118h] BYREF
  int v23; // [rsp+58h] [rbp-110h]
  volatile signed __int32 *v24; // [rsp+60h] [rbp-108h] BYREF
  __int64 v25; // [rsp+68h] [rbp-100h] BYREF
  PVOID P; // [rsp+70h] [rbp-F8h] BYREF
  int v27; // [rsp+78h] [rbp-F0h]
  __int64 v28; // [rsp+80h] [rbp-E8h]
  _QWORD v29[2]; // [rsp+88h] [rbp-E0h] BYREF
  _QWORD v30[3]; // [rsp+98h] [rbp-D0h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+B0h] [rbp-B8h] BYREF
  _BYTE v32[152]; // [rsp+D0h] [rbp-98h] BYREF
  char v33; // [rsp+188h] [rbp+20h] BYREF

  v25 = 0LL;
  v23 = 0;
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
    SeCheckForCriticalAceRemoval(ObjectsSecurityDescriptor, v8, &SubjectContext, &v33);
    if ( v33 )
    {
      v21 = SeAdjustObjectSecurity(0LL, ObjectsSecurityDescriptor, v8, &SubjectContext, &P, &ModificationDescriptor);
      if ( v21 < 0 )
      {
        SeReleaseSubjectContext(&SubjectContext);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v21, 2033306LL);
        NtfsRaiseStatusInternal(a1, v21, 0, 0, 2033306LL);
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
  v25 = v14;
  v23 = *(_DWORD *)(a3 + 256);
  if ( *(_QWORD *)(*(_QWORD *)(a3 + 96) + 104LL) )
  {
    v24 = 0LL;
    memset(v30, 0, sizeof(v30));
    v28 = NtfsCacheSharedSecurityByDescriptor(a1);
    memset(v32, 0, 0x58uLL);
    v24 = (volatile signed __int32 *)*v9;
    v15 = *(_DWORD *)(a3 + 272);
    v27 = v15;
    NtfsMoveQuotaOwner(a1);
    v16 = v28;
    *v9 = v28;
    *(_DWORD *)(a3 + 272) = *(_DWORD *)(v16 + 12);
    if ( (*(_DWORD *)(a3 + 4) & 0x800) == 0 )
      NtfsGrowStandardInformation(a1, a3);
    if ( !v15 )
    {
      if ( (unsigned __int8)NtfsLookupInFileRecord(a1, a3, 0LL, 0LL, 0, 0LL, 0, (__int64)v32) )
      {
        v29[0] = 0x20000LL;
        v29[1] = &word_1C00639F8;
        NtfsDeleteAttributeRecord(a1, a3, 7LL, v32);
        Scb = NtfsCreateScb(a1, a3, 80, (unsigned int)v29, 1, 0LL, 0LL);
        if ( Scb )
          *(_DWORD *)(Scb + 496) |= 0x40u;
      }
    }
    if ( *(_QWORD *)(a1 + 392) )
      TxfModifySecurity(a1, v15, (__int64)v30);
    NtfsUpdateStandardInformation(a1, a3, 0LL);
    NtfsCheckpointCurrentTransaction(a1);
    NtfsCleanupAttributeContext(v18, v32);
    NtfsDereferenceSharedSecurity(&v24);
  }
  else
  {
    NtfsMoveQuotaOwner(a1);
    NtfsDereferenceSharedSecurity((volatile signed __int32 **)(a3 + 208));
    NtfsSetFcbSecurityFromDescriptor(a1, a3, (_DWORD)ObjectsSecurityDescriptor, v13, 1);
    LOBYTE(v19) = 1;
    NtfsStoreSecurityDescriptor(a1, a3, v19);
    NtfsUpdateStandardInformation(a1, a3, 0LL);
    NtfsCheckpointCurrentTransaction(a1);
  }
  if ( *(_QWORD *)(a3 + 120) != v14 && v14 )
    NtfsDereferenceQuotaControlBlock(*(_QWORD *)(a3 + 96), &v25, 0LL);
  SeDeassignSecurity(&ObjectsSecurityDescriptor);
  *(_DWORD *)(a3 + 184) |= 0x100u;
  return (unsigned int)v12;
}
