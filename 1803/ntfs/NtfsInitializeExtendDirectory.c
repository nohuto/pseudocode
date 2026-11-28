/*
 * XREFs of NtfsInitializeExtendDirectory @ 0x1C01532C8
 * Callers:
 *     NtfsMountVolume @ 0x1C014147C (NtfsMountVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsSetCcFileSizes @ 0x1C0014EFC (NtfsSetCcFileSizes.c)
 *     NtfsInitializeDirectory @ 0x1C0029044 (NtfsInitializeDirectory.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupEntry @ 0x1C00A97C4 (NtfsLookupEntry.c)
 *     NtfsRemoveLink @ 0x1C00A9C60 (NtfsRemoveLink.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsCheckFileRecord @ 0x1C00D7880 (NtfsCheckFileRecord.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00DBDC8 (NtfsDeleteAttributeRecord.c)
 *     NtfsAddLink @ 0x1C00DD87C (NtfsAddLink.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteFcb @ 0x1C00FA880 (NtfsDeleteFcb.c)
 *     NtfsCreateFcb @ 0x1C00FBB60 (NtfsCreateFcb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsInitializeExtendDirectory(__int64 a1, __int64 a2)
{
  __int64 Fcb; // rdi
  __int64 v5; // r8
  __int64 v6; // r14
  __int64 v7; // rcx
  int v8; // r9d
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 *v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // rcx
  int v15; // r9d
  __int64 v16; // rax
  _BYTE v17[4]; // [rsp+60h] [rbp-168h] BYREF
  __int16 v18; // [rsp+64h] [rbp-164h] BYREF
  __int64 v19; // [rsp+68h] [rbp-160h] BYREF
  __int64 v20; // [rsp+70h] [rbp-158h] BYREF
  PVOID Bcb; // [rsp+78h] [rbp-150h] BYREF
  const void *v22; // [rsp+80h] [rbp-148h] BYREF
  _WORD *v23; // [rsp+88h] [rbp-140h]
  __int64 v24; // [rsp+90h] [rbp-138h] BYREF
  _WORD *v25; // [rsp+98h] [rbp-130h] BYREF
  _QWORD v26[3]; // [rsp+A0h] [rbp-128h] BYREF
  UNICODE_STRING v27; // [rsp+B8h] [rbp-110h] BYREF
  __int64 v28[12]; // [rsp+D0h] [rbp-F8h] BYREF
  _WORD v29[48]; // [rsp+130h] [rbp-98h] BYREF

  v26[2] = a1;
  v26[1] = a2;
  *(_DWORD *)&v27.Length = 0x20000;
  v27.Buffer = (PWCH)&word_1C005E810;
  Bcb = 0LL;
  v19 = ExtendFileReference;
  Fcb = NtfsCreateFcb(a1, a2, *(volatile signed __int32 **)(a2 + 5944), ExtendFileReference, 66, 0LL);
  v20 = Fcb;
  memset(v28, 0, 0x58uLL);
  memset(v29, 0, 0x58uLL);
  *(_QWORD *)&v29[33] = *(_QWORD *)L"$Extend";
  *(_DWORD *)&v29[37] = *(_DWORD *)L"end";
  v29[39] = aExtend_0[6];
  LODWORD(v22) = 917518;
  v23 = &v29[33];
  v25 = v29;
  v18 = 88;
  LOBYTE(v5) = 1;
  if ( NtfsLookupEntry(
         a1,
         *(_QWORD *)(a2 + 32),
         v5,
         (unsigned __int16 *)&v22,
         (PVOID *)&v25,
         &v18,
         0LL,
         (__int64)v26,
         (__int64)&Bcb,
         0LL) )
  {
    v6 = v26[0];
    if ( *(_DWORD *)v26[0] != 11 )
    {
      v16 = NtfsCreateFcb(a1, a2, *(volatile signed __int32 **)(a2 + 5944), *(_QWORD *)v26[0], 0, 0LL);
      v23 = (_WORD *)(v6 + 82);
      NtfsRemoveLink(a1, v16, *(_QWORD *)(a2 + 32), &v22, 0LL, 0LL);
    }
  }
  if ( NtfsLookupInFileRecord(a1, Fcb, &v19, 0x80u, &v27, 0LL, 0, 0LL, 0, (__int64)v28) )
    NtfsDeleteAttributeRecord(a1, Fcb, 7, (__int64)v28);
  NtfsCleanupAttributeContext(v7, v28);
  memset(v28, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(a1, Fcb, &v19, 0x10u, 0LL, 0LL, 0, 0LL, 0, (__int64)v28) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1193090, v8, Fcb + 8, Fcb, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x10300123482LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1193090LL);
    NtfsRaiseStatusInternal(a1, -1073741566, Fcb + 8, v20, 1193090LL);
  }
  NtfsCheckFileRecord(a1, v28[1], (__int64)&v19, 0LL, 1, &v24);
  v9 = v28[0] + *(unsigned __int16 *)(v28[0] + 20);
  *(_QWORD *)(Fcb + 112) = *(_QWORD *)v9;
  *(_QWORD *)(Fcb + 120) = *(_QWORD *)(v9 + 8);
  *(_QWORD *)(Fcb + 128) = *(_QWORD *)(v9 + 16);
  v10 = *(_QWORD *)(v9 + 24);
  *(_QWORD *)(Fcb + 136) = v10;
  *(_QWORD *)(Fcb + 176) = v10;
  *(_DWORD *)(Fcb + 160) = *(_DWORD *)(v9 + 32);
  NtfsCleanupAttributeContext(v9, v28);
  *(_DWORD *)(Fcb + 160) |= 0x10000000u;
  memset(v28, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(a1, Fcb, &v19, 0x30u, 0LL, 0LL, 0, 0LL, 0, (__int64)v28) )
  {
    memset(v29, 0, 0x58uLL);
    LOBYTE(v29[32]) = 7;
    *(_QWORD *)&v29[33] = *(_QWORD *)L"$Extend";
    *(_DWORD *)&v29[37] = *(_DWORD *)L"end";
    v29[39] = aExtend_0[6];
    LOBYTE(v11) = 1;
    NtfsAddLink(a1, v11, 0, *(_QWORD *)(a2 + 32), Fcb, (__int64)v29, 0LL, v17, 0LL, 0LL, 0LL, 0LL);
  }
  v12 = (__int64 *)(a2 + 96);
  NtfsInitializeDirectory(a1, Fcb, (const void **)&stru_1C005C2C0, 0, v12);
  *(_DWORD *)(*v12 + 496) |= 0x100000u;
  NtfsCleanupAttributeContext(v13, v28);
  memset(v28, 0, 0x58uLL);
  if ( NtfsLookupInFileRecord(a1, Fcb, (_DWORD *)(Fcb + 8), 0xA0u, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v28) )
  {
    NtfsUpdateScbFromAttribute(a1, *v12, v28[0], v15);
    NtfsSetCcFileSizes(*(_FILE_OBJECT **)(*v12 + 264), *v12, (struct _CC_FILE_SIZES *)(*v12 + 24));
  }
  NtfsCleanupAttributeContext(v14, v28);
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( !*v12 )
    NtfsDeleteFcb(a1, &v20, 0LL);
}
