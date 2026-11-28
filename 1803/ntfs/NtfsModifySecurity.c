/*
 * XREFs of NtfsModifySecurity @ 0x1C011B9C8
 * Callers:
 *     NtfsCommonSetSecurityInfo @ 0x1C011B5D4 (NtfsCommonSetSecurityInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsDereferenceSharedSecurity @ 0x1C0023704 (NtfsDereferenceSharedSecurity.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x1C00C4C90 (NtfsUpdateStandardInformation.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00DBDC8 (NtfsDeleteAttributeRecord.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00DD270 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C011BD4C (NtfsLoadSecurityDescriptor.c)
 *     NtfsMoveQuotaOwner @ 0x1C011C5F0 (NtfsMoveQuotaOwner.c)
 *     TxfModifySecurity @ 0x1C012231C (TxfModifySecurity.c)
 *     NtfsGrowStandardInformation @ 0x1C0132850 (NtfsGrowStandardInformation.c)
 *     NtfsSetFcbSecurityFromDescriptor @ 0x1C015A7C8 (NtfsSetFcbSecurityFromDescriptor.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C01DC558 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C01E6EF0 (NtfsStoreSecurityDescriptor.c)
 */

__int64 __fastcall NtfsModifySecurity(
        __int64 a1,
        int a2,
        __int64 a3,
        DWORD *a4,
        PSECURITY_DESCRIPTOR ModificationDescriptor)
{
  __int64 *v8; // rsi
  __int64 v9; // rax
  GENERIC_MAPPING *GenericMapping; // rax
  NTSTATUS v11; // eax
  unsigned int v12; // r14d
  ULONG v13; // r15d
  __int64 v14; // r12
  int v15; // r13d
  int v16; // r15d
  _DWORD *v17; // rax
  __int16 *Scb; // rax
  __int64 v19; // rcx
  PSECURITY_DESCRIPTOR ObjectsSecurityDescriptor; // [rsp+50h] [rbp-E8h] BYREF
  int v22; // [rsp+58h] [rbp-E0h]
  __int64 v23; // [rsp+60h] [rbp-D8h] BYREF
  __int64 v24; // [rsp+68h] [rbp-D0h] BYREF
  int v25; // [rsp+70h] [rbp-C8h]
  _DWORD *v26; // [rsp+78h] [rbp-C0h]
  const void *v27[2]; // [rsp+80h] [rbp-B8h] BYREF
  _QWORD v28[4]; // [rsp+90h] [rbp-A8h] BYREF
  _QWORD v29[12]; // [rsp+B0h] [rbp-88h] BYREF

  v24 = 0LL;
  v22 = 0;
  v8 = (__int64 *)(a3 + 192);
  v9 = *(_QWORD *)(a3 + 192);
  if ( !v9 )
  {
    NtfsLoadSecurityDescriptor(a1, a3);
    v9 = *v8;
  }
  ObjectsSecurityDescriptor = (PSECURITY_DESCRIPTOR)(v9 + 28);
  GenericMapping = IoGetFileObjectGenericMapping();
  v11 = SeSetSecurityDescriptorInfoEx(
          0LL,
          a4,
          ModificationDescriptor,
          &ObjectsSecurityDescriptor,
          0,
          PagedPool,
          GenericMapping);
  v12 = v11;
  if ( v11 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v11, 2033105LL);
    NtfsRaiseStatusInternal(a1, v12, 0, 0, 2033105LL);
  }
  v13 = RtlLengthSecurityDescriptor(ObjectsSecurityDescriptor);
  if ( !v13 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 2033124LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 2033124LL);
  }
  v14 = *(_QWORD *)(a3 + 200);
  v24 = v14;
  v15 = *(_DWORD *)(a3 + 248);
  v22 = v15;
  if ( *(_QWORD *)(*(_QWORD *)(a3 + 88) + 104LL) )
  {
    v23 = 0LL;
    v26 = NtfsCacheSharedSecurityByDescriptor(a1, (__int64)ObjectsSecurityDescriptor, v13, 1);
    memset(v29, 0, 0x58uLL);
    if ( *(_QWORD *)(a1 + 360) )
      memset(v28, 0, 24);
    NtfsMoveQuotaOwner(a1);
    v23 = *v8;
    v16 = *(_DWORD *)(a3 + 256);
    v25 = v16;
    v17 = v26;
    *v8 = (__int64)v26;
    *(_DWORD *)(a3 + 256) = v17[3];
    if ( (*(_DWORD *)(a3 + 4) & 0x800) == 0 )
      NtfsGrowStandardInformation(a1, a3);
    if ( !v16 )
    {
      if ( NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 0x50u, 0LL, 0LL, 0, 0LL, 0, (__int64)v29) )
      {
        LODWORD(v27[0]) = 0x20000;
        v27[1] = &word_1C005E810;
        NtfsDeleteAttributeRecord(a1, a3, 7, (__int64)v29);
        Scb = NtfsCreateScb(a1, a3, 80, v27, 1, 0LL, 0LL);
        if ( Scb )
          *((_DWORD *)Scb + 124) |= 0x40u;
      }
    }
    if ( *(_QWORD *)(a1 + 360) )
      TxfModifySecurity(a1, a2, a3, v15, v16, (__int64)v28);
    NtfsUpdateStandardInformation(a1, a3, 0LL);
    NtfsCheckpointCurrentTransaction(a1);
    NtfsCleanupAttributeContext(v19, v29);
    NtfsDereferenceSharedSecurity(*(_QWORD *)(a3 + 88), (__int64)&v23);
  }
  else
  {
    NtfsMoveQuotaOwner(a1);
    NtfsDereferenceSharedSecurity(*(_QWORD *)(a3 + 88), (__int64)v8);
    NtfsSetFcbSecurityFromDescriptor(a1, a3, (_DWORD)ObjectsSecurityDescriptor, v13, 1);
    NtfsStoreSecurityDescriptor(a1, a3);
    NtfsUpdateStandardInformation(a1, a3, 0LL);
    NtfsCheckpointCurrentTransaction(a1);
  }
  if ( *(_QWORD *)(a3 + 200) != v14 && v14 )
    NtfsDereferenceQuotaControlBlock(*(_QWORD *)(a3 + 88), &v24, 0LL);
  SeDeassignSecurity(&ObjectsSecurityDescriptor);
  *(_DWORD *)(a3 + 168) |= 0x100u;
  return v12;
}
