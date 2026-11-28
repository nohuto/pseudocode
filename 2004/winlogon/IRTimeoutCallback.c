/*
 * XREFs of IRTimeoutCallback @ 0x14007CB40
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_D @ 0x140061B0C (WPP_SF_D.c)
 *     TopCallout @ 0x14007D1C0 (TopCallout.c)
 */

void __fastcall IRTimeoutCallback(PTP_CALLBACK_INSTANCE a1, PVOID a2, PTP_WAIT a3)
{
  DWORD TickCount; // eax
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+30h] [rbp-18h]

  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    TickCount = GetTickCount();
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xBu,
      (__int64)&WPP_812858bdd0eb3b1aff99a990e41b51f7_Traceguids,
      TickCount);
  }
  v4 = xmmword_1400C8730;
  v5 = qword_1400C8740;
  TopCallout((struct _StateMachineSignalData *)&v4);
}
