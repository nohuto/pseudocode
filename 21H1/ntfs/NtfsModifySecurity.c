/*
 * XREFs of NtfsModifySecurity @ 0x1C0143154
 * Callers:
 *     NtfsCommonSetSecurityInfo @ 0x1C0142CB0 (NtfsCommonSetSecurityInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     NtfsDereferenceSharedSecurity @ 0x1C00218B8 (NtfsDereferenceSharedSecurity.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateStandardInformation @ 0x1C0110820 (NtfsUpdateStandardInformation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C011726C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C011DE28 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsCreateScb @ 0x1C0124370 (NtfsCreateScb.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01399A4 (NtfsDeleteAttributeRecord.c)
 *     NtfsMoveQuotaOwner @ 0x1C01435E0 (NtfsMoveQuotaOwner.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C015C228 (NtfsLoadSecurityDescriptor.c)
 *     NtfsSetFcbSecurityFromDescriptor @ 0x1C015CC68 (NtfsSetFcbSecurityFromDescriptor.c)
 *     TxfModifySecurity @ 0x1C0165924 (TxfModifySecurity.c)
 *     NtfsGrowStandardInformation @ 0x1C0172E00 (NtfsGrowStandardInformation.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C02390F0 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C02423B0 (NtfsStoreSecurityDescriptor.c)
 */

__int64 __fastcall NtfsModifySecurity(
        __int64 a1,
        int a2,
        __int64 a3,
        DWORD *a4,
        PSECURITY_DESCRIPTOR ModificationDescriptor)
{
  PSECURITY_DESCRIPTOR v8; // r14
  volatile signed __int32 **v9; // r15
  volatile signed __int32 *v10; // rax
  GENERIC_MAPPING *GenericMapping; // rax
  unsigned __int32 v12; // esi
  ULONG v13; // r12d
  __int64 v14; // r14
  int v15; // r13d
  int v16; // r12d
  __int64 v17; // rax
  PSLIST_ENTRY Scb; // rax
  __int64 v19; // rcx
  int v21; // esi
  PSECURITY_DESCRIPTOR ObjectsSecurityDescriptor; // [rsp+50h] [rbp-118h] BYREF
  int v23; // [rsp+58h] [rbp-110h]
  int v24; // [rsp+5Ch] [rbp-10Ch]
  volatile signed __int32 *v25; // [rsp+60h] [rbp-108h] BYREF
  __int64 v26; // [rsp+68h] [rbp-100h] BYREF
  PVOID P; // [rsp+70h] [rbp-F8h] BYREF
  __int64 v28; // [rsp+78h] [rbp-F0h]
  const void *v29[2]; // [rsp+80h] [rbp-E8h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+90h] [rbp-D8h] BYREF
  __int128 v31; // [rsp+B0h] [rbp-B8h] BYREF
  __int64 v32; // [rsp+C0h] [rbp-A8h]
  _QWORD v33[19]; // [rsp+D0h] [rbp-98h] BYREF
  char v35; // [rsp+188h] [rbp+20h] BYREF

  v26 = 0LL;
  v24 = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  P = 0LL;
  v8 = ModificationDescriptor;
  LOBYTE(ModificationDescriptor) = 0;
  v35 = 0;
  v9 = (volatile signed __int32 **)(a3 + 208);
  v10 = *(volatile signed __int32 **)(a3 + 208);
  if ( !v10 )
  {
    NtfsLoadSecurityDescriptor(a1, a3);
    v10 = *v9;
  }
  ObjectsSecurityDescriptor = (PSECURITY_DESCRIPTOR)(v10 + 7);
  if ( (*a4 & 4) != 0 )
  {
    SeCaptureSubjectContext(&SubjectContext);
    SeCheckForCriticalAceRemoval(ObjectsSecurityDescriptor, v8, &SubjectContext, &ModificationDescriptor);
    if ( (_BYTE)ModificationDescriptor )
    {
      v21 = SeAdjustObjectSecurity(0LL, ObjectsSecurityDescriptor, v8, &SubjectContext, &P, &v35);
      if ( v21 < 0 )
      {
        SeReleaseSubjectContext(&SubjectContext);
        if ( NtfsStatusDebugFlags
          && (unsigned int)v21 < 0xFFFFFFED
          && v21 != -1073741802
          && (unsigned int)(v21 + 2147483643) > 1
          && v21 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v21, 2032806LL);
        }
        NtfsRaiseStatusInternal(a1, v21, 0, 0, 2032806LL);
      }
      if ( v35 )
        v8 = P;
    }
    SeReleaseSubjectContext(&SubjectContext);
  }
  GenericMapping = IoGetFileObjectGenericMapping();
  v12 = SeSetSecurityDescriptorInfoEx(0LL, a4, v8, &ObjectsSecurityDescriptor, 0, PoolType, GenericMapping);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
    P = 0LL;
  }
  if ( (v12 & 0x80000000) != 0 )
  {
    if ( NtfsStatusDebugFlags && v12 < 0xFFFFFFED && v12 != -1073741802 && v12 + 2147483643 > 1 && v12 != -1073741608 )
      NtfsStatusTraceAndDebugInternal(a1, v12, 2032852LL);
    NtfsRaiseStatusInternal(a1, v12, 0, 0, 2032852LL);
  }
  v13 = RtlLengthSecurityDescriptor(ObjectsSecurityDescriptor);
  if ( !v13 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 2032871LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 2032871LL);
  }
  v14 = *(_QWORD *)(a3 + 120);
  v26 = v14;
  v15 = *(_DWORD *)(a3 + 256);
  v24 = v15;
  if ( *(_QWORD *)(*(_QWORD *)(a3 + 96) + 104LL) )
  {
    v28 = 0LL;
    v25 = 0LL;
    v23 = 0;
    v31 = 0LL;
    v32 = 0LL;
    v28 = NtfsCacheSharedSecurityByDescriptor(a1, (__int64)ObjectsSecurityDescriptor, v13, 1);
    memset(v33, 0, 0x58uLL);
    v25 = *v9;
    v16 = *(_DWORD *)(a3 + 272);
    v23 = v16;
    NtfsMoveQuotaOwner(a1);
    v17 = v28;
    *v9 = (volatile signed __int32 *)v28;
    *(_DWORD *)(a3 + 272) = *(_DWORD *)(v17 + 12);
    if ( (*(_DWORD *)(a3 + 4) & 0x800) == 0 )
      NtfsGrowStandardInformation(a1, a3);
    if ( !v16 )
    {
      if ( NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 0x50u, 0LL, 0LL, 0, 0LL, 0, (__int64)v33) )
      {
        v29[0] = (const void *)0x20000;
        v29[1] = &word_1C0069AD8;
        NtfsDeleteAttributeRecord(a1, a3, 7, (__int64)v33);
        Scb = NtfsCreateScb(a1, a3, 80, v29, 1, 0LL, 0LL);
        if ( Scb )
          LODWORD(Scb[31].Next) |= 0x40u;
      }
    }
    if ( *(_QWORD *)(a1 + 392) )
      TxfModifySecurity(a1, a2, a3, v15, v16, (__int64)&v31);
    NtfsUpdateStandardInformation(a1, a3, 0LL);
    NtfsCheckpointCurrentTransaction(a1);
    NtfsCleanupAttributeContext(v19, v33);
    NtfsDereferenceSharedSecurity(&v25);
  }
  else
  {
    NtfsMoveQuotaOwner(a1);
    NtfsDereferenceSharedSecurity(v9);
    NtfsSetFcbSecurityFromDescriptor(a1, a3, (_DWORD)ObjectsSecurityDescriptor, v13, 1);
    NtfsStoreSecurityDescriptor(a1, a3);
    NtfsUpdateStandardInformation(a1, a3, 0LL);
    NtfsCheckpointCurrentTransaction(a1);
  }
  if ( *(_QWORD *)(a3 + 120) != v14 && v14 )
    NtfsDereferenceQuotaControlBlock(*(_QWORD *)(a3 + 96), &v26, 0LL);
  SeDeassignSecurity(&ObjectsSecurityDescriptor);
  *(_DWORD *)(a3 + 184) |= 0x100u;
  return v12;
}
