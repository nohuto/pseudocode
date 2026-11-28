/*
 * XREFs of DequeueInterruptReadIrp @ 0x1C00027BC
 * Callers:
 *     HidpIrpMajorClose @ 0x1C0001040 (HidpIrpMajorClose.c)
 *     HidpProcessInterruptReport @ 0x1C0002608 (HidpProcessInterruptReport.c)
 *     CompleteAllPendingReadsForPdo @ 0x1C0013114 (CompleteAllPendingReadsForPdo.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0012610 (WPP_RECORDER_SF_.c)
 */

_QWORD *__fastcall DequeueInterruptReadIrp(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  _QWORD *v3; // rbx
  _QWORD **v5; // rdx
  _QWORD *v6; // rcx
  _QWORD *v7; // rax

  v2 = a2;
  v3 = 0LL;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      5,
      15,
      (__int64)&WPP_8070c33c50723edb369a9a57a36adc42_Traceguids);
  }
  v5 = (_QWORD **)(v2 + 24);
  do
  {
    v6 = *v5;
    if ( *v5 == v5 )
      break;
    if ( (_QWORD **)v6[1] == v5 )
    {
      v7 = (_QWORD *)*v6;
      if ( *(_QWORD **)(*v6 + 8LL) == v6 )
        continue;
    }
    __fastfail(3u);
    *v5 = v7;
    v3 = v6 - 21;
    v7[1] = v5;
    if ( _InterlockedExchange64(v6 - 8, 0LL) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 12));
    }
    else
    {
      v6[1] = v6;
      v3 = 0LL;
      *v6 = v6;
    }
  }
  while ( !v3 );
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v5) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)v5,
      5,
      16,
      (__int64)&WPP_8070c33c50723edb369a9a57a36adc42_Traceguids);
  }
  return v3;
}
