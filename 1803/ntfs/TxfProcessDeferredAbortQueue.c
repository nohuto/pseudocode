/*
 * XREFs of TxfProcessDeferredAbortQueue @ 0x1C01569C8
 * Callers:
 *     TxfShutdownRm @ 0x1C01288E0 (TxfShutdownRm.c)
 *     TxfDelayedRmWorkItem @ 0x1C0156940 (TxfDelayedRmWorkItem.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C000B7BC (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C0019E70 (NtfsInitializeLocalIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C001A2D0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C001A620 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C001A9C0 (NtfsCleanupIrpContext.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     TxfHardErrorFcn @ 0x1C004CF78 (TxfHardErrorFcn.c)
 *     TxfTryAbortTransaction @ 0x1C004E150 (TxfTryAbortTransaction.c)
 *     WPP_SF_sq_guid_q_guid_ @ 0x1C004EBD0 (WPP_SF_sq_guid_q_guid_.c)
 */

PSLIST_ENTRY __fastcall TxfProcessDeferredAbortQueue(__int64 a1, bool a2)
{
  bool v2; // di
  char v4; // r13
  unsigned int v5; // r15d
  ULONG_PTR v6; // rax
  _QWORD *v7; // rax
  unsigned int v8; // esi
  unsigned int v9; // r14d
  __int64 *i; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  _DWORD *v13; // r8
  __int64 *v15; // rdi
  unsigned int v16; // eax
  unsigned int v17; // eax
  _QWORD v19[4]; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v20[40]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v21[8]; // [rsp+98h] [rbp-70h] BYREF
  int v22; // [rsp+A0h] [rbp-68h]
  int v23; // [rsp+A4h] [rbp-64h]
  int v24; // [rsp+224h] [rbp+11Ch]

  v2 = a2;
  memset(v20, 0, sizeof(v20));
  v4 = 0;
  v5 = 0;
  NtfsInitializeLocalIrpContext(0LL, (__int64)v21);
  NtfsSetIrpContextVcb((__int64)v21, *(_QWORD *)(a1 + 16));
  v6 = NtfsInitializeTopLevelIrp((__int64)v20, 1, 1);
  NtfsUpdateIrpContextWithTopLevel((__int64)v21, v6);
  v22 |= 0x10001u;
  v24 |= 0x80008u;
  memset(v19, 0, sizeof(v19));
  KeWaitForSingleObject(*(PVOID *)(a1 + 216), Executive, 0, 0, 0LL);
  v7 = *(_QWORD **)(a1 + 200);
  if ( *v7 != a1 + 192 )
    __fastfail(3u);
  v19[1] = *(_QWORD *)(a1 + 200);
  v19[0] = a1 + 192;
  *v7 = v19;
  HIDWORD(v19[2]) |= 2u;
  *(_QWORD *)(a1 + 200) = v19;
  v8 = 20 * *(_DWORD *)(a1 + 236) / 0x64u;
  if ( v8 <= 5 )
    v8 = 5;
  if ( *(_DWORD *)(a1 + 208) > v8 && (*(_DWORD *)(a1 + 136) & 0x200000) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 136), 0x200000u);
    v4 = 1;
  }
  v9 = 0;
  while ( !v2 || (*(_DWORD *)(a1 + 136) & 0x100000) == 0 )
  {
    for ( i = *(__int64 **)(a1 + 192); (*((_DWORD *)i + 5) & 2) != 0; i = (__int64 *)*i )
    {
      if ( i == v19 )
        goto LABEL_11;
    }
    if ( i == v19 || v9 > v8 )
      break;
    v15 = i - 52;
    v16 = *((_DWORD *)i + 5);
    if ( v4 )
    {
      v16 = *((_DWORD *)i + 5) & 3;
      *((_DWORD *)v15 + 109) = v16;
    }
    v17 = v16 >> 2;
    if ( v17 <= v5 )
      v17 = v5;
    v5 = v17;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (v23 & 0x100000) == 0 )
    {
      WPP_SF_sq_guid_q_guid_(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xDu,
        (__int64)&WPP_7b7048e2e12530e9e58ee7f810a7f106_Traceguids,
        "TxfProcessDeferredAbortQueue",
        a1,
        a1 + 672,
        (_BYTE)i + 96,
        (__int64)(i - 20));
    }
    if ( (unsigned int)TxfTryAbortTransaction((__int64)v21, a1, v15, 1, a2) )
      ++v9;
    KeWaitForSingleObject(*(PVOID *)(a1 + 216), Executive, 0, 0, 0LL);
    v2 = a2;
  }
LABEL_11:
  v11 = v19[0];
  v12 = v19[1];
  if ( *(_QWORD **)(v19[0] + 8LL) != v19 || *(_QWORD **)v19[1] != v19 )
    __fastfail(3u);
  *(_QWORD *)v19[1] = v19[0];
  *(_QWORD *)(v11 + 8) = v12;
  if ( *(_DWORD *)(a1 + 208) <= 50 * v8 / 0x64 )
    _InterlockedAnd((volatile signed __int32 *)(a1 + 136), 0xFFDFFFFF);
  if ( (*(_DWORD *)(a1 + 136) & 0x200000) != 0 && v5 > 3 )
    TxfHardErrorFcn((__int64)v21, a1, -1072103347, 0x28276Fu);
  KeReleaseMutex(*(PRKMUTEX *)(a1 + 216), 0);
  v22 &= ~0x10000u;
  return NtfsCleanupIrpContext((__int64)v21, 0, v13);
}
