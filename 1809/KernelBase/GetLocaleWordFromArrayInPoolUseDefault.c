/*
 * XREFs of GetLocaleWordFromArrayInPoolUseDefault @ 0x1800C4BE0
 * Callers:
 *     GetLocaleInfoHelper @ 0x180039AE0 (GetLocaleInfoHelper.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetLocaleWordFromArrayInPoolUseDefault(__int64 a1, unsigned int a2)
{
  if ( *(_WORD *)(a1 + 2LL * a2) > 1u )
    return *(unsigned __int16 *)(a1 + 2LL * (a2 + 2));
  else
    return 0LL;
}
