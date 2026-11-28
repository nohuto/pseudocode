/*
 * XREFs of IRTimeoutCallback @ 0x140074B40
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 *     TopCallout @ 0x140075138 (TopCallout.c)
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
  v4 = xmmword_1400B8538;
  v5 = qword_1400B8548;
  TopCallout((struct _StateMachineSignalData *)&v4);
}
