/*
 * XREFs of ?_IsIconViewMode@@YAHI@Z @ 0x18038B66C
 * Callers:
 *     ?EquivViewModes@@YAHII@Z @ 0x180389DC8 (-EquivViewModes@@YAHII@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall _IsIconViewMode(unsigned int a1)
{
  int v1; // eax
  _BOOL8 result; // rax

  result = 0;
  if ( a1 <= 7 )
  {
    v1 = 166;
    if ( _bittest(&v1, a1) )
      return 1;
  }
  return result;
}
