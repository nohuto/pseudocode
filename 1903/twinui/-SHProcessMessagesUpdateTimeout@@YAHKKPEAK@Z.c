/*
 * XREFs of ?SHProcessMessagesUpdateTimeout@@YAHKKPEAK@Z @ 0x1800909E4
 * Callers:
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x1800908FC (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHProcessMessagesUpdateTimeout(
        unsigned int dwStartTick,
        unsigned int dwTimeoutTotal,
        unsigned int *pdwTimeoutRemaining)
{
  unsigned int v5; // esi
  unsigned int v7; // eax

  *pdwTimeoutRemaining = 0;
  v5 = 1;
  if ( dwTimeoutTotal == -1 )
  {
    *pdwTimeoutRemaining = -1;
  }
  else
  {
    v7 = GetTickCount() - dwStartTick;
    if ( v7 <= dwTimeoutTotal )
      *pdwTimeoutRemaining = dwTimeoutTotal - v7;
    else
      return 0;
  }
  return v5;
}
