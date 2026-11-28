/*
 * XREFs of NtfsModifySecurity @ 0x1C00EDE0C
 * Callers:
 *     NtfsCommonSetSecurityInfo @ 0x1C00ED980 (NtfsCommonSetSecurityInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsDereferenceSharedSecurity @ 0x1C0013A48 (NtfsDereferenceSharedSecurity.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x1C00DE060 (NtfsUpdateStandardInformation.c)
 *     NtfsMoveQuotaOwner @ 0x1C00EE3D0 (NtfsMoveQuotaOwner.c)
 *     NtfsCreateScb @ 0x1C00FAC30 (NtfsCreateScb.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01161AC (NtfsDeleteAttributeRecord.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C01171FC (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C012DE30 (NtfsLoadSecurityDescriptor.c)
 *     NtfsGrowStandardInformation @ 0x1C0142788 (NtfsGrowStandardInformation.c)
 *     TxfModifySecurity @ 0x1C014DA08 (TxfModifySecurity.c)
 *     NtfsSetFcbSecurityFromDescriptor @ 0x1C01739D8 (NtfsSetFcbSecurityFromDescriptor.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C01FDCFC (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C020BC44 (NtfsStoreSecurityDescriptor.c)
 */

__int64 __fastcall NtfsModifySecurity(
        __int64 a1,
        int a2,
        __int64 a3,
        DWORD *a4,
        PSECURITY_DESCRIPTOR ModificationDescriptor)
{
  PVOID v8; // rbx
  volatile signed __int32 **v9; // r15
  volatile signed __int32 *v10; // rax
  int v11; // r14d
  GENERIC_MAPPING *GenericMapping; // rax
  NTSTATUS v13; // r14d
  __int64 v14; // r9
  ULONG v15; // r13d
  __int64 v16; // r12
  __int64 v17; // r13
  int v18; // ebx
  __int64 Scb; // rax
  __int64 v20; // rcx
  PSECURITY_DESCRIPTOR ObjectsSecurityDescriptor; // [rsp+58h] [rbp-120h] BYREF
  int v23; // [rsp+60h] [rbp-118h]
  volatile signed __int32 *v24; // [rsp+68h] [rbp-110h] BYREF
  __int64 v25; // [rsp+70h] [rbp-108h] BYREF
  PVOID P; // [rsp+78h] [rbp-100h] BYREF
  int v27; // [rsp+80h] [rbp-F8h]
  int v28; // [rsp+84h] [rbp-F4h]
  __int64 v29; // [rsp+88h] [rbp-F0h]
  int v30; // [rsp+90h] [rbp-E8h] BYREF
  const WCHAR *v31; // [rsp+98h] [rbp-E0h]
  _QWORD v32[3]; // [rsp+A0h] [rbp-D8h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+B8h] [rbp-C0h] BYREF
  _QWORD v34[19]; // [rsp+E0h] [rbp-98h] BYREF
  char v36; // [rsp+198h] [rbp+20h] BYREF

  v25 = 0LL;
  v23 = 0;
  P = 0LL;
  v8 = ModificationDescriptor;
  LOBYTE(ModificationDescriptor) = 0;
  v9 = (volatile signed __int32 **)(a3 + 208);
  v10 = *(volatile signed __int32 **)(a3 + 208);
  if ( !v10 )
  {
    NtfsLoadSecurityDescriptor(a1);
    v10 = *v9;
  }
  ObjectsSecurityDescriptor = (PSECURITY_DESCRIPTOR)(v10 + 7);
  if ( (*a4 & 4) != 0 )
  {
    SeCaptureSubjectContext(&SubjectContext);
    SeCheckForCriticalAceRemoval(ObjectsSecurityDescriptor, v8, &SubjectContext, &v36);
    if ( v36 )
    {
      v11 = SeAdjustObjectSecurity(0LL, ObjectsSecurityDescriptor, v8, &SubjectContext, &P, &ModificationDescriptor);
      if ( v11 < 0 )
      {
        SeReleaseSubjectContext(&SubjectContext);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v11, 2033321LL);
        NtfsRaiseStatusInternal(a1, v11, 0, 0, 2033321LL);
      }
      if ( (_BYTE)ModificationDescriptor )
        v8 = P;
    }
    SeReleaseSubjectContext(&SubjectContext);
  }
  GenericMapping = IoGetFileObjectGenericMapping();
  v13 = SeSetSecurityDescriptorInfoEx(0LL, a4, v8, &ObjectsSecurityDescriptor, 0, PagedPool, GenericMapping);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
    P = 0LL;
  }
  if ( v13 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v13, 2033367LL);
    NtfsRaiseStatusInternal(a1, v13, 0, 0, 2033367LL);
  }
  v15 = RtlLengthSecurityDescriptor(ObjectsSecurityDescriptor);
  if ( !v15 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 2033386LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 2033386LL);
  }
  v16 = *(_QWORD *)(a3 + 120);
  v25 = v16;
  v27 = *(_DWORD *)(a3 + 264);
  v23 = v27;
  if ( *(_QWORD *)(*(_QWORD *)(a3 + 96) + 104LL) )
  {
    v24 = 0LL;
    LOBYTE(v14) = 1;
    v17 = NtfsCacheSharedSecurityByDescriptor(a1, ObjectsSecurityDescriptor, v15, v14);
    v29 = v17;
    memset(v34, 0, 0x58uLL);
    v24 = *v9;
    v18 = *(_DWORD *)(a3 + 272);
    v28 = v18;
    ExAcquirePushLockExclusiveEx(a3 + 216, 0LL);
    if ( *(_QWORD *)(a1 + 360) )
      memset(v32, 0, sizeof(v32));
    NtfsMoveQuotaOwner(a1);
    *v9 = (volatile signed __int32 *)v17;
    *(_DWORD *)(a3 + 272) = *(_DWORD *)(v17 + 12);
    if ( (*(_DWORD *)(a3 + 4) & 0x800) == 0 )
      NtfsGrowStandardInformation(a1, a3);
    if ( !v18 )
    {
      if ( NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 80, 0LL, 0LL, 0, 0LL, 0, (__int64)v34) )
      {
        v30 = 0x20000;
        v31 = &word_1C0063D40;
        NtfsDeleteAttributeRecord(a1);
        Scb = NtfsCreateScb(a1, a3, 80, (unsigned int)&v30, 1, 0LL, 0LL);
        if ( Scb )
          *(_DWORD *)(Scb + 496) |= 0x40u;
      }
    }
    if ( *(_QWORD *)(a1 + 360) )
      TxfModifySecurity(a1, a2, a3, v27, v18, (__int64)v32);
    NtfsUpdateStandardInformation(a1, a3, 0LL);
    NtfsCheckpointCurrentTransaction(a1);
    NtfsCleanupAttributeContext(v20, v34);
    NtfsDereferenceSharedSecurity(&v24);
    ExReleasePushLockEx(a3 + 216, 0LL);
  }
  else
  {
    NtfsMoveQuotaOwner(a1);
    ExAcquirePushLockExclusiveEx(a3 + 216, 0LL);
    NtfsDereferenceSharedSecurity(v9);
    NtfsSetFcbSecurityFromDescriptor(a1, a3, (_DWORD)ObjectsSecurityDescriptor, v15, 1);
    ExReleasePushLockEx(a3 + 216, 0LL);
    NtfsStoreSecurityDescriptor(a1);
    NtfsUpdateStandardInformation(a1, a3, 0LL);
    NtfsCheckpointCurrentTransaction(a1);
  }
  if ( *(_QWORD *)(a3 + 120) != v16 && v16 )
    NtfsDereferenceQuotaControlBlock(*(_QWORD *)(a3 + 96), &v25, 0LL);
  SeDeassignSecurity(&ObjectsSecurityDescriptor);
  *(_DWORD *)(a3 + 184) |= 0x100u;
  return (unsigned int)v13;
}
