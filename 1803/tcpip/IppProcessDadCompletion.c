/*
 * XREFs of IppProcessDadCompletion @ 0x1C015BB0C
 * Callers:
 *     IppRestartDad @ 0x1C007D4A0 (IppRestartDad.c)
 * Callees:
 *     IppStartUnicastAddressTimer @ 0x1C007D5CC (IppStartUnicastAddressTimer.c)
 *     IppDadComplete @ 0x1C007D600 (IppDadComplete.c)
 */

void __fastcall IppProcessDadCompletion(__int64 a1, unsigned int a2, char a3)
{
  __int64 v3; // rax

  v3 = *(_QWORD *)(a1 + 8);
  if ( a3 )
  {
    *(_WORD *)(a1 + 136) = 1;
    IppStartUnicastAddressTimer(v3, a1, a2, 1);
  }
  else
  {
    IppDadComplete(a1, a2);
  }
}
