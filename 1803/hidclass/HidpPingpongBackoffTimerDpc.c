/*
 * XREFs of HidpPingpongBackoffTimerDpc @ 0x1C0009BF0
 * Callers:
 *     <none>
 * Callees:
 *     HidpSubmitInterruptRead @ 0x1C0009FDC (HidpSubmitInterruptRead.c)
 *     WPP_RECORDER_SF_qq @ 0x1C000A7D8 (WPP_RECORDER_SF_qq.c)
 */

void __fastcall HidpPingpongBackoffTimerDpc(
        struct _KDPC *Dpc,
        _DWORD *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  int v4; // eax
  _DWORD *v5; // rbx
  _QWORD *v6; // rcx
  __int64 v7; // [rsp+30h] [rbp-18h]
  char v8; // [rsp+58h] [rbp+10h] BYREF

  v4 = DeferredContext[54];
  v5 = DeferredContext;
  v6 = (_QWORD *)*((_QWORD *)DeferredContext + 10);
  if ( v4 > -50000000 )
    DeferredContext[54] = v4 - 10000000;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    v7 = *((_QWORD *)DeferredContext + 1);
    LOBYTE(DeferredContext) = 5;
    WPP_RECORDER_SF_qq(
      v6[77],
      (_DWORD)DeferredContext,
      5,
      39,
      (__int64)&WPP_52649bf775a43f819bb0e71d7eea23a0_Traceguids,
      *v6,
      v7);
    v6 = (_QWORD *)*((_QWORD *)v5 + 10);
  }
  HidpSubmitInterruptRead(v6, v5, &v8);
}
