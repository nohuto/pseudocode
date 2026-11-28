/*
 * XREFs of Etw_UcxControllerRundown @ 0x1C001E234
 * Callers:
 *     Etw_EnableCallback @ 0x1C001DFD0 (Etw_EnableCallback.c)
 * Callees:
 *     McTemplateK0ppq @ 0x1C001DBA8 (McTemplateK0ppq.c)
 *     McTemplateK0ppqq @ 0x1C001DCB4 (McTemplateK0ppqq.c)
 *     McTemplateK0pqqqqqqqsssz @ 0x1C001DDF8 (McTemplateK0pqqqqqqqsssz.c)
 *     Etw_UcxDeviceTreeRundown @ 0x1C001E458 (Etw_UcxDeviceTreeRundown.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00204C0 (memmove.c)
 */

__int64 __fastcall Etw_UcxControllerRundown(const GUID *a1, __int64 a2)
{
  _WORD *PoolWithTag; // rax
  unsigned __int64 v5; // rcx
  _WORD *v6; // rdi
  __int64 v7; // rdi
  __int64 v8; // rbp
  __int64 v9; // rsi
  __int64 v10; // r14
  __int64 v11; // rsi
  __int64 v13; // [rsp+28h] [rbp-80h]
  __int64 v14; // [rsp+30h] [rbp-78h]
  _UNICODE_STRING v15; // [rsp+80h] [rbp-28h] BYREF

  *(_QWORD *)&v15.Length = 0LL;
  v15.Buffer = 0LL;
  RtlInitUnicodeString(&v15, 0LL);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _UNICODE_STRING *))(WdfFunctions_01015 + 2472))(
    WdfDriverGlobals,
    *(_QWORD *)(a2 + 336),
    &v15);
  PoolWithTag = ExAllocatePoolWithTag(ExDefaultNonPagedPoolType, v15.Length + 2LL, 0x44434855u);
  v6 = PoolWithTag;
  if ( PoolWithTag )
  {
    memmove(PoolWithTag, v15.Buffer, v15.Length);
    v5 = (unsigned __int64)v15.Length >> 1;
    v6[v5] = 0;
  }
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 1) != 0 )
    McTemplateK0pqqqqqqqsssz(
      a2 + 153,
      &UCX_ETW_EVENT_RUNDOWN_UCX_CONTROLLER_INFORMATION,
      a1,
      *(_QWORD *)(a2 + 40),
      *(_DWORD *)(a2 + 120),
      *(_DWORD *)(a2 + 136),
      *(_DWORD *)(a2 + 140),
      *(_DWORD *)(a2 + 144),
      *(_DWORD *)(a2 + 124),
      *(_DWORD *)(a2 + 128),
      *(unsigned __int16 *)(a2 + 132),
      a2 + 148,
      a2 + 153,
      a2 + 158,
      v6);
  if ( v6 )
    ExFreePoolWithTag(v6, 0x44434855u);
  v7 = a2 + 504;
  v8 = 16LL;
  LOBYTE(v9) = *(_BYTE *)(a2 + 888);
  v10 = 16LL;
  do
  {
    v9 = ((_BYTE)v9 - 1) & 0xF;
    if ( (BYTE1(WPP_MAIN_CB.Queue.ListEntry.Flink) & 1) != 0 )
    {
      LODWORD(v14) = *(_DWORD *)(v7 + 8 * v9 + 196);
      LODWORD(v13) = *(_DWORD *)(v7 + 8 * v9 + 192);
      McTemplateK0ppqq(
        (struct _MCGEN_TRACE_CONTEXT *)v5,
        &UCX_ETW_EVENT_RUNDOWN_UCX_CONTROLLER_STATE_MACHINE_TRANSITION,
        a1,
        *(_QWORD *)(a2 + 40),
        a2 + 504,
        v13,
        v14);
    }
    --v10;
  }
  while ( v10 );
  LOBYTE(v11) = *(_BYTE *)(a2 + 889);
  do
  {
    v11 = ((_BYTE)v11 - 1) & 0xF;
    if ( (BYTE1(WPP_MAIN_CB.Queue.ListEntry.Flink) & 1) != 0 )
    {
      LODWORD(v13) = *(_DWORD *)(v7 + 4 * v11 + 320);
      McTemplateK0ppq(
        (struct _MCGEN_TRACE_CONTEXT *)(unsigned int)v13,
        &UCX_ETW_EVENT_RUNDOWN_UCX_CONTROLLER_STATE_MACHINE_EVENT,
        a1,
        *(_QWORD *)(a2 + 40),
        a2 + 504,
        v13);
    }
    --v8;
  }
  while ( v8 );
  return Etw_UcxDeviceTreeRundown(a1, a2);
}
