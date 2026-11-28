/*
 * XREFs of TxfProcessDeferredAbortQueue @ 0x1C016DB44
 * Callers:
 *     TxfShutdownRm @ 0x1C0138418 (TxfShutdownRm.c)
 *     TxfDelayedRmWorkItem @ 0x1C016DAB0 (TxfDelayedRmWorkItem.c)
 * Callees:
 *     NtfsInitializeLocalIrpContext @ 0x1C000A248 (NtfsInitializeLocalIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AE90 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B200 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C000B5C0 (NtfsCleanupIrpContext.c)
 *     NtfsSetIrpContextVcb @ 0x1C00128FC (NtfsSetIrpContextVcb.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     TxfHardErrorFcn @ 0x1C00510EC (TxfHardErrorFcn.c)
 *     TxfTryAbortTransaction @ 0x1C0052380 (TxfTryAbortTransaction.c)
 *     WPP_SF_sq_guid_q_guid_ @ 0x1C0052E60 (WPP_SF_sq_guid_q_guid_.c)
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
  __int64 *v14; // rdi
  unsigned int v15; // eax
  unsigned int v16; // eax
  _QWORD v18[4]; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v19[40]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v20[8]; // [rsp+98h] [rbp-70h] BYREF
  int v21; // [rsp+A0h] [rbp-68h]
  int v22; // [rsp+A4h] [rbp-64h]
  int v23; // [rsp+224h] [rbp+11Ch]

  v2 = a2;
  memset(v19, 0, sizeof(v19));
  v4 = 0;
  v5 = 0;
  NtfsInitializeLocalIrpContext(0LL, (__int64)v20);
  NtfsSetIrpContextVcb((__int64)v20, *(_QWORD *)(a1 + 16));
  v6 = NtfsInitializeTopLevelIrp((ULONG_PTR)v19, 1, 1);
  NtfsUpdateIrpContextWithTopLevel((__int64)v20, v6);
  v21 |= 0x10001u;
  v23 |= 0x80008u;
  memset(v18, 0, sizeof(v18));
  KeWaitForSingleObject(*(PVOID *)(a1 + 216), Executive, 0, 0, 0LL);
  v7 = *(_QWORD **)(a1 + 200);
  if ( *v7 != a1 + 192 )
    goto LABEL_36;
  v18[1] = *(_QWORD *)(a1 + 200);
  v18[0] = a1 + 192;
  *v7 = v18;
  HIDWORD(v18[2]) |= 2u;
  *(_QWORD *)(a1 + 200) = v18;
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
      if ( i == v18 )
        goto LABEL_11;
    }
    if ( i == v18 || v9 > v8 )
      break;
    v14 = i - 52;
    v15 = *((_DWORD *)i + 5);
    if ( v4 )
    {
      v15 = *((_DWORD *)i + 5) & 3;
      *((_DWORD *)v14 + 109) = v15;
    }
    v16 = v15 >> 2;
    if ( v16 <= v5 )
      v16 = v5;
    v5 = v16;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (v22 & 0x100000) == 0 )
    {
      WPP_SF_sq_guid_q_guid_(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xDu,
        (__int64)&WPP_49661cd1adf53793461a816bf71983db_Traceguids,
        (const struct _MCGEN_TRACE_CONTEXT *)"TxfProcessDeferredAbortQueue",
        a1,
        a1 + 672,
        (_BYTE)i + 96,
        (__int64)(v14 + 32));
    }
    if ( (unsigned int)TxfTryAbortTransaction((__int64)v20, a1, v14, 1, a2) )
      ++v9;
    KeWaitForSingleObject(*(PVOID *)(a1 + 216), Executive, 0, 0, 0LL);
    v2 = a2;
  }
LABEL_11:
  v11 = v18[0];
  v12 = v18[1];
  if ( *(_QWORD **)(v18[0] + 8LL) != v18 || *(_QWORD **)v18[1] != v18 )
LABEL_36:
    __fastfail(3u);
  *(_QWORD *)v18[1] = v18[0];
  *(_QWORD *)(v11 + 8) = v12;
  if ( *(_DWORD *)(a1 + 208) <= 50 * v8 / 0x64 )
    _InterlockedAnd((volatile signed __int32 *)(a1 + 136), 0xFFDFFFFF);
  if ( (*(_DWORD *)(a1 + 136) & 0x200000) != 0 && v5 > 3 )
    TxfHardErrorFcn((__int64)v20, a1, -1072103347, 0x282778u);
  KeReleaseMutex(*(PRKMUTEX *)(a1 + 216), 0);
  v21 &= ~0x10000u;
  return NtfsCleanupIrpContext((__int64)v20, 0);
}
