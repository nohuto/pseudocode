/*
 * XREFs of NtfsInitializeExtendDirectory @ 0x1C016455C
 * Callers:
 *     NtfsMountVolume @ 0x1C015F4BC (NtfsMountVolume.c)
 * Callees:
 *     NtfsSetCcFileSizes @ 0x1C0005BC8 (NtfsSetCcFileSizes.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRemoveLink @ 0x1C00D06E0 (NtfsRemoveLink.c)
 *     NtfsDeleteFcb @ 0x1C00EF800 (NtfsDeleteFcb.c)
 *     NtfsCreateFcb @ 0x1C00F00F0 (NtfsCreateFcb.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00FDEA4 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupEntry @ 0x1C0100210 (NtfsLookupEntry.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsCheckFileRecord @ 0x1C0105E10 (NtfsCheckFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C010A6E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAddLink @ 0x1C010BFF4 (NtfsAddLink.c)
 *     NtfsInitializeDirectory @ 0x1C016705C (NtfsInitializeDirectory.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsInitializeExtendDirectory(__int64 a1, __int64 a2)
{
  __int64 Fcb; // rdi
  __int64 v5; // r8
  __int64 v6; // r14
  __int64 v7; // rcx
  int v8; // r9d
  char *v9; // rcx
  __int64 v10; // rax
  __int64 *v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rax
  _BYTE v15[4]; // [rsp+60h] [rbp-168h] BYREF
  __int16 v16; // [rsp+64h] [rbp-164h] BYREF
  __int64 v17; // [rsp+68h] [rbp-160h] BYREF
  __int64 v18; // [rsp+70h] [rbp-158h] BYREF
  PVOID Bcb; // [rsp+78h] [rbp-150h] BYREF
  const void *v20; // [rsp+80h] [rbp-148h] BYREF
  _WORD *v21; // [rsp+88h] [rbp-140h]
  UNICODE_STRING v22; // [rsp+90h] [rbp-138h] BYREF
  __int64 v23; // [rsp+A0h] [rbp-128h] BYREF
  _WORD *v24; // [rsp+A8h] [rbp-120h] BYREF
  _QWORD v25[4]; // [rsp+B0h] [rbp-118h] BYREF
  PVOID v26[12]; // [rsp+D0h] [rbp-F8h] BYREF
  _WORD v27[48]; // [rsp+130h] [rbp-98h] BYREF

  v25[2] = a1;
  v25[1] = a2;
  memset(v27, 0, 0x58uLL);
  memset(v26, 0, 0x58uLL);
  *(_QWORD *)&v22.Length = 0x20000LL;
  v22.Buffer = (PWCH)&word_1C00639F8;
  v20 = 0LL;
  v21 = 0LL;
  Bcb = 0LL;
  v17 = ExtendFileReference;
  Fcb = NtfsCreateFcb(a1, a2, *(volatile signed __int32 **)(a2 + 6224), ExtendFileReference, 66, 0LL);
  v18 = Fcb;
  memset(v26, 0, 0x58uLL);
  *(_QWORD *)&v27[33] = *(_QWORD *)L"$Extend";
  *(_DWORD *)&v27[37] = *(_DWORD *)L"end";
  v27[39] = aExtend_0[6];
  LODWORD(v20) = 917518;
  v21 = &v27[33];
  v24 = v27;
  v16 = 88;
  LOBYTE(v5) = 1;
  if ( NtfsLookupEntry(
         a1,
         *(_QWORD *)(a2 + 32),
         v5,
         (unsigned __int16 *)&v20,
         (PVOID *)&v24,
         &v16,
         0LL,
         (__int64)v25,
         (__int64)&Bcb,
         0LL) )
  {
    v6 = v25[0];
    if ( *(_DWORD *)v25[0] != 11 )
    {
      v14 = NtfsCreateFcb(a1, a2, *(volatile signed __int32 **)(a2 + 6224), *(_QWORD *)v25[0], 0, 0LL);
      v21 = (_WORD *)(v6 + 82);
      NtfsRemoveLink(a1, v14, *(_QWORD *)(a2 + 32), &v20, 0LL, 0LL);
    }
  }
  if ( NtfsLookupInFileRecord(a1, Fcb, &v17, 128, &v22, 0LL, 0, 0LL, 0, (__int64)v26) )
    NtfsDeleteAttributeRecord(a1, Fcb, 7, v26);
  NtfsCleanupAttributeContext(v7, v26);
  memset(v26, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(a1, Fcb, &v17, 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v26) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 4595891, v8, Fcb + 8, Fcb, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x103004620B3LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 4595891LL);
    NtfsRaiseStatusInternal(a1, -1073741566, Fcb + 8, v18, 4595891LL);
  }
  NtfsCheckFileRecord(a1, (__int64)v26[1], (__int64)&v17, 0LL, 1, &v23);
  v9 = (char *)v26[0] + *((unsigned __int16 *)v26[0] + 10);
  *(_QWORD *)(Fcb + 128) = *(_QWORD *)v9;
  *(_QWORD *)(Fcb + 136) = *((_QWORD *)v9 + 1);
  *(_QWORD *)(Fcb + 144) = *((_QWORD *)v9 + 2);
  v10 = *((_QWORD *)v9 + 3);
  *(_QWORD *)(Fcb + 152) = v10;
  *(_QWORD *)(Fcb + 192) = v10;
  *(_DWORD *)(Fcb + 176) = *((_DWORD *)v9 + 8);
  NtfsCleanupAttributeContext((__int64)v9, v26);
  *(_DWORD *)(Fcb + 176) |= 0x10000000u;
  memset(v26, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(a1, Fcb, &v17, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v26) )
  {
    memset(v27, 0, 0x58uLL);
    LOBYTE(v27[32]) = 7;
    *(_QWORD *)&v27[33] = *(_QWORD *)L"$Extend";
    *(_DWORD *)&v27[37] = *(_DWORD *)L"end";
    v27[39] = aExtend_0[6];
    NtfsAddLink(a1, 1, 0, *(_QWORD *)(a2 + 32), Fcb, (__int64)v27, 0LL, v15, 0LL, 0LL, 0LL, 0LL);
  }
  v11 = (__int64 *)(a2 + 96);
  NtfsInitializeDirectory(a1, (__int64)v11);
  *(_DWORD *)(*v11 + 496) |= 0x100000u;
  NtfsCleanupAttributeContext(v12, v26);
  memset(v26, 0, 0x58uLL);
  if ( NtfsLookupInFileRecord(a1, Fcb, (_DWORD *)(Fcb + 8), 160, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v26) )
  {
    NtfsUpdateScbFromAttribute(a1, *v11, (__int64)v26[0]);
    NtfsSetCcFileSizes(*(_FILE_OBJECT **)(*v11 + 264), *v11, (struct _CC_FILE_SIZES *)(*v11 + 24));
  }
  NtfsCleanupAttributeContext(v13, v26);
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( !*v11 )
    NtfsDeleteFcb(a1, &v18, 0LL);
}
