/*
 * XREFs of NtfsInitializeExtendDirectory @ 0x1C019BA60
 * Callers:
 *     NtfsMountVolume @ 0x1C0194190 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetCcFileSizes @ 0x1C001BDA4 (NtfsSetCcFileSizes.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050210 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsCheckFileRecord @ 0x1C00DE1E0 (NtfsCheckFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsAddLink @ 0x1C011E5D0 (NtfsAddLink.c)
 *     NtfsDeleteFcb @ 0x1C0120570 (NtfsDeleteFcb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0121AF0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateFcb @ 0x1C01229B0 (NtfsCreateFcb.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01399A4 (NtfsDeleteAttributeRecord.c)
 *     NtfsLookupEntry @ 0x1C01467C8 (NtfsLookupEntry.c)
 *     NtfsRemoveLink @ 0x1C0146ACC (NtfsRemoveLink.c)
 *     NtfsInitializeDirectory @ 0x1C0181500 (NtfsInitializeDirectory.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE904 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsInitializeExtendDirectory(_DWORD *a1, __int64 a2)
{
  __int64 Fcb; // rdi
  __int64 v5; // r14
  __int64 v6; // rcx
  int v7; // r9d
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 *v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rax
  _BYTE v15[4]; // [rsp+60h] [rbp-168h] BYREF
  _DWORD v16[3]; // [rsp+64h] [rbp-164h] BYREF
  __int64 v17; // [rsp+70h] [rbp-158h] BYREF
  __int64 v18; // [rsp+78h] [rbp-150h] BYREF
  PVOID Bcb; // [rsp+80h] [rbp-148h] BYREF
  __int128 v20; // [rsp+88h] [rbp-140h] BYREF
  __int64 v21; // [rsp+98h] [rbp-130h] BYREF
  UNICODE_STRING v22; // [rsp+A0h] [rbp-128h] BYREF
  __int64 v23[4]; // [rsp+B0h] [rbp-118h] BYREF
  __int64 v24[12]; // [rsp+D0h] [rbp-F8h] BYREF
  _WORD v25[48]; // [rsp+130h] [rbp-98h] BYREF

  v23[2] = (__int64)a1;
  v23[1] = a2;
  memset(v25, 0, 0x58uLL);
  *(_QWORD *)&v22.Length = 0x20000LL;
  v22.Buffer = (PWCH)&word_1C0069AD8;
  v20 = 0LL;
  v21 = 0LL;
  Bcb = 0LL;
  LODWORD(v18) = 0;
  *(_QWORD *)&v16[1] = ExtendFileReference;
  Fcb = NtfsCreateFcb((__int64)a1, a2, *(volatile signed __int32 **)(a2 + 6296), ExtendFileReference, 66, 0LL);
  v17 = Fcb;
  memset(v24, 0, 0x58uLL);
  *(_QWORD *)&v25[33] = *(_QWORD *)L"$Extend";
  *(_DWORD *)&v25[37] = *(_DWORD *)L"end";
  v25[39] = aExtend_0[6];
  LODWORD(v20) = 917518;
  *((_QWORD *)&v20 + 1) = &v25[33];
  v23[0] = (__int64)v25;
  LOWORD(v16[0]) = 88;
  if ( NtfsLookupEntry(a1, *(_QWORD *)(a2 + 32), 1, (unsigned __int16 *)&v20, v23, v16, 0LL, &v21, &Bcb, 0LL) )
  {
    v5 = v21;
    if ( *(_DWORD *)v21 != 11 )
    {
      v14 = NtfsCreateFcb((__int64)a1, a2, *(volatile signed __int32 **)(a2 + 6296), *(_QWORD *)v21, 0, 0LL);
      *((_QWORD *)&v20 + 1) = v5 + 82;
      NtfsRemoveLink((__int64)a1, v14, *(_QWORD *)(a2 + 32), (const void **)&v20, 0LL, 0LL);
    }
  }
  if ( NtfsLookupInFileRecord((__int64)a1, Fcb, &v16[1], 0x80u, &v22, 0LL, 0, 0LL, 0, (__int64)v24) )
    NtfsDeleteAttributeRecord((__int64)a1, Fcb, 7, (__int64)v24);
  NtfsCleanupAttributeContext(v6, v24);
  memset(v24, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord((__int64)a1, Fcb, &v16[1], 0x10u, 0LL, 0LL, 0, 0LL, 0, (__int64)v24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)a1, 2, 4596035, v7, Fcb + 8, Fcb, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x10300462143LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 4596035LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741566, Fcb + 8, v17, 4596035LL);
  }
  NtfsCheckFileRecord((__int64)a1, v24[1], (__int64)&v16[1], 0LL, 1, &v18);
  v8 = v24[0] + *(unsigned __int16 *)(v24[0] + 20);
  *(_QWORD *)(Fcb + 128) = *(_QWORD *)v8;
  *(_QWORD *)(Fcb + 136) = *(_QWORD *)(v8 + 8);
  *(_QWORD *)(Fcb + 144) = *(_QWORD *)(v8 + 16);
  v9 = *(_QWORD *)(v8 + 24);
  *(_QWORD *)(Fcb + 152) = v9;
  *(_QWORD *)(Fcb + 192) = v9;
  *(_DWORD *)(Fcb + 176) = *(_DWORD *)(v8 + 32);
  NtfsCleanupAttributeContext(v8, v24);
  *(_DWORD *)(Fcb + 176) |= 0x10000000u;
  memset(v24, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord((__int64)a1, Fcb, &v16[1], 0x30u, 0LL, 0LL, 0, 0LL, 0, (__int64)v24) )
  {
    v15[0] = 0;
    memset(v25, 0, 0x58uLL);
    LOBYTE(v25[32]) = 7;
    *(_QWORD *)&v25[33] = *(_QWORD *)L"$Extend";
    *(_DWORD *)&v25[37] = *(_DWORD *)L"end";
    v25[39] = aExtend_0[6];
    LOBYTE(v10) = 1;
    NtfsAddLink((__int64)a1, v10, 0, *(_QWORD *)(a2 + 32), Fcb, (__int64)v25, 0LL, v15, 0LL, 0LL, 0LL, 0LL);
  }
  v11 = (__int64 *)(a2 + 96);
  NtfsInitializeDirectory((__int64)a1, (_QWORD *)Fcb, (const void **)&stru_1C0068270, 0, v11);
  *(_DWORD *)(*v11 + 496) |= 0x100000u;
  NtfsCleanupAttributeContext(v12, v24);
  memset(v24, 0, 0x58uLL);
  if ( NtfsLookupInFileRecord(
         (__int64)a1,
         Fcb,
         (_DWORD *)(Fcb + 8),
         0xA0u,
         &NtfsFileNameIndex,
         0LL,
         0,
         0LL,
         0,
         (__int64)v24) )
  {
    NtfsUpdateScbFromAttribute((__int64)a1, *v11, v24[0]);
    NtfsSetCcFileSizes(*(_FILE_OBJECT **)(*v11 + 264), *v11, (struct _CC_FILE_SIZES *)(*v11 + 24));
  }
  NtfsCleanupAttributeContext(v13, v24);
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( !*v11 )
    NtfsDeleteFcb((__int64)a1, &v17, 0LL);
}
