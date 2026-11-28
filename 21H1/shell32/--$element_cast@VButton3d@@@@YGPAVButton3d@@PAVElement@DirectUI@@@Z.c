/*
 * XREFs of ??$element_cast@VButton3d@@@@YGPAVButton3d@@PAVElement@DirectUI@@@Z @ 0x69B60C5B
 * Callers:
 *     ?SetEvaluatingAsyncState@CSplitButton@@QAEX_N@Z @ 0x69B61775 (-SetEvaluatingAsyncState@CSplitButton@@QAEX_N@Z.c)
 * Callees:
 *     ??$IsSubclassOf@VButton3d@@@@YGHPAVElement@DirectUI@@@Z @ 0x69B60BE9 (--$IsSubclassOf@VButton3d@@@@YGHPAVElement@DirectUI@@@Z.c)
 */

void *__thiscall element_cast<Button3d>(void *this)
{
  int v2; // edi

  v2 = 0;
  if ( this && IsSubclassOf<Button3d>(this) )
    return this;
  return (void *)v2;
}
