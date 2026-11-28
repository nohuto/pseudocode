/*
 * XREFs of WPP_SF_dSSl @ 0x140077680
 * Callers:
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x1400368D8 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_dSSl(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5, __int64 a6)
{
  __int64 v6; // rax
  __int64 v7; // rdx
  int v9; // [rsp+98h] [rbp+20h] BYREF

  v9 = a4;
  v6 = -1LL;
  if ( a6 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *(_WORD *)(a6 + 2 * v7) );
  }
  if ( a5 )
  {
    do
      ++v6;
    while ( *(_WORD *)(a5 + 2 * v6) );
  }
  return EtwTraceMessage(a1, 43LL, &WPP_45f944bba9fd33a68794881c2280ffd4_Traceguids, 19LL, &v9);
}
