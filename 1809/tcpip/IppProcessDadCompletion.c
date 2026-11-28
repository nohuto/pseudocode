/*
 * XREFs of IppProcessDadCompletion @ 0x1C00E1FE0
 * Callers:
 *     IppRestartDad @ 0x1C00A3A38 (IppRestartDad.c)
 * Callees:
 *     IppStartUnicastAddressTimer @ 0x1C008BED4 (IppStartUnicastAddressTimer.c)
 *     IppDadComplete @ 0x1C00A58E0 (IppDadComplete.c)
 */

__int64 __fastcall IppProcessDadCompletion(__int64 a1, unsigned int a2, char a3)
{
  __int64 v3; // rax

  v3 = *(_QWORD *)(a1 + 8);
  if ( !a3 )
    return IppDadComplete(a1, a2);
  *(_WORD *)(a1 + 136) = 1;
  return IppStartUnicastAddressTimer(v3, a1, a2, 1);
}
