/*
 * XREFs of IRTimeoutCallback @ 0x14003ED90
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     TopCallout @ 0x14003F840 (TopCallout.c)
 */

void __fastcall IRTimeoutCallback(PTP_CALLBACK_INSTANCE a1, PVOID a2, PTP_WAIT a3)
{
  DWORD TickCount; // eax
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+30h] [rbp-18h]

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    TickCount = GetTickCount();
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xBu,
      (__int64)&WPP_fa89acd9154b308c6e1d3f6f24da8b26_Traceguids,
      TickCount);
  }
  v4 = xmmword_140091CE8;
  v5 = qword_140091CF8;
  TopCallout((struct _StateMachineSignalData *)&v4);
}
