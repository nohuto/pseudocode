/*
 * XREFs of HidpPingpongBackoffTimerDpc @ 0x1C0014E80
 * Callers:
 *     <none>
 * Callees:
 *     HidpSubmitInterruptRead @ 0x1C0006860 (HidpSubmitInterruptRead.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0015314 (WPP_RECORDER_SF_qq.c)
 */

void __fastcall HidpPingpongBackoffTimerDpc(
        struct _KDPC *Dpc,
        _DWORD *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  int v4; // eax
  _QWORD *v5; // rbx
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
      (__int64)&WPP_9152c9b26d3c355cb5debfa48371dacf_Traceguids,
      *v6,
      v7);
    v6 = (_QWORD *)v5[10];
  }
  HidpSubmitInterruptRead((__int64)v6, (__int64)v5, &v8);
}
