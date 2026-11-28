/*
 * XREFs of PathIsWild @ 0x180214658
 * Callers:
 *     CountFiles @ 0x1801F54E8 (CountFiles.c)
 *     ?_MoveOrCopy@CFolder@@AEAAJIUtagVARIANT@@0@Z @ 0x180504680 (-_MoveOrCopy@CFolder@@AEAAJIUtagVARIANT@@0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PathIsWild(LPWSTR a1)
{
  WCHAR i; // ax

  for ( i = *a1; ; i = *a1 )
  {
    if ( !i )
      return 0LL;
    if ( i == 63 || i == 42 )
      break;
    a1 = CharNextW(a1);
  }
  return 1LL;
}
