/*
 * XREFs of TxfProcessDeferredAbortQueue @ 0x1C0116E88
 * Callers:
 *     TxfDelayedRmWorkItem @ 0x1C0116DF4 (TxfDelayedRmWorkItem.c)
 *     TxfShutdownRm @ 0x1C01540A0 (TxfShutdownRm.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C001B1AC (NtfsSetIrpContextVcb.c)
 *     NtfsCleanupIrpContext @ 0x1C001F660 (NtfsCleanupIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C00205C0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C0020650 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C0020760 (NtfsInitializeIrpContextInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     TxfHardErrorFcn @ 0x1C0050B88 (TxfHardErrorFcn.c)
 *     TxfTryAbortTransaction @ 0x1C0051E98 (TxfTryAbortTransaction.c)
 *     WPP_SF_sq_guid_q_guid_ @ 0x1C0052984 (WPP_SF_sq_guid_q_guid_.c)
 */

__int64 __fastcall TxfProcessDeferredAbortQueue(__int64 a1, char a2)
{
  char v2; // di
  char v4; // r13
  unsigned int v5; // r15d
  ULONG_PTR v6; // rax
  void *v7; // rcx
  __int64 **v8; // rax
  unsigned int v9; // r14d
  unsigned int v10; // esi
  __int64 i; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v15; // rdi
  unsigned int v16; // eax
  unsigned int v17; // eax
  __int64 v19; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v20[3]; // [rsp+58h] [rbp-B0h]
  _DWORD *v21; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v22[48]; // [rsp+78h] [rbp-90h] BYREF
  _DWORD v23[152]; // [rsp+A8h] [rbp-60h] BYREF

  v2 = a2;
  memset(v22, 0, 0x28uLL);
  v21 = v23;
  *(_OWORD *)&v20[1] = 0LL;
  v4 = 0;
  v5 = 0;
  memset(v23, 0, 600);
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v21) )
    *((_WORD *)v21 + 1) = 600;
  NtfsSetIrpContextVcb((__int64)v23, *(_QWORD *)(a1 + 16));
  v6 = NtfsInitializeTopLevelIrp((ULONG_PTR)v22, 1, 1);
  NtfsUpdateIrpContextWithTopLevel((__int64)v23, v6);
  v7 = *(void **)(a1 + 216);
  v23[3] |= 0x10001u;
  v23[107] |= 0x80008u;
  *(_OWORD *)&v20[1] = 0LL;
  KeWaitForSingleObject(v7, Executive, 0, 0, 0LL);
  v8 = *(__int64 ***)(a1 + 200);
  if ( *v8 != (__int64 *)(a1 + 192) )
    goto LABEL_38;
  v20[0] = *(_QWORD *)(a1 + 200);
  v19 = a1 + 192;
  *v8 = &v19;
  HIDWORD(v20[1]) |= 2u;
  *(_QWORD *)(a1 + 200) = &v19;
  v9 = 20 * *(_DWORD *)(a1 + 236) / 0x64u;
  if ( v9 <= 5 )
    v9 = 5;
  if ( *(_DWORD *)(a1 + 208) > v9 && (*(_DWORD *)(a1 + 136) & 0x200000) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 136), 0x200000u);
    v4 = 1;
  }
  v10 = 0;
  while ( !v2 || (*(_DWORD *)(a1 + 136) & 0x100000) == 0 )
  {
    for ( i = *(_QWORD *)(a1 + 192); (*(_DWORD *)(i + 20) & 2) != 0; i = *(_QWORD *)i )
    {
      if ( (__int64 *)i == &v19 )
        goto LABEL_13;
    }
    if ( (__int64 *)i == &v19 || v10 > v9 )
      break;
    v15 = i - 416;
    v16 = *(_DWORD *)(i - 416 + 436);
    if ( v4 )
    {
      v16 = *(_DWORD *)(i - 416 + 436) & 3;
      *(_DWORD *)(v15 + 436) = v16;
    }
    v17 = v16 >> 2;
    if ( v17 <= v5 )
      v17 = v5;
    v5 = v17;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (v23[4] & 0x100000) == 0 )
    {
      WPP_SF_sq_guid_q_guid_(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xDu,
        (__int64)&WPP_1184b135143b3f57e30daf2de1a59760_Traceguids,
        (const struct _MCGEN_TRACE_CONTEXT *)"TxfProcessDeferredAbortQueue",
        a1,
        a1 + 672,
        i + 96,
        v15 + 256);
    }
    if ( (unsigned int)TxfTryAbortTransaction((__int64)v23, a1, (__int64 *)v15, 1, a2) )
      ++v10;
    KeWaitForSingleObject(*(PVOID *)(a1 + 216), Executive, 0, 0, 0LL);
    v2 = a2;
  }
LABEL_13:
  v12 = v19;
  v13 = v20[0];
  if ( *(__int64 **)(v19 + 8) != &v19 || *(__int64 **)v20[0] != &v19 )
LABEL_38:
    __fastfail(3u);
  *(_QWORD *)v20[0] = v19;
  *(_QWORD *)(v12 + 8) = v13;
  if ( *(_DWORD *)(a1 + 208) <= 50 * v9 / 0x64 )
    _InterlockedAnd((volatile signed __int32 *)(a1 + 136), 0xFFDFFFFF);
  if ( (*(_DWORD *)(a1 + 136) & 0x200000) != 0 && v5 > 3 )
    TxfHardErrorFcn((__int64)v23, a1, -1072103347, 0x28277Au);
  KeReleaseMutex(*(PRKMUTEX *)(a1 + 216), 0);
  v23[3] &= ~0x10000u;
  return NtfsCleanupIrpContext((__int64)v23, 0);
}
