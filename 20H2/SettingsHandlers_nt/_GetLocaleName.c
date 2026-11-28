/*
 * XREFs of _GetLocaleName @ 0x18023CF1C
 * Callers:
 *     _Getcvt @ 0x18023CB3C (_Getcvt.c)
 *     _Getctype @ 0x18023CC74 (_Getctype.c)
 *     _Getcoll @ 0x18023CFEC (_Getcoll.c)
 * Callees:
 *     <none>
 */

wchar_t *__fastcall GetLocaleName(int a1)
{
  wchar_t *result; // rax

  result = _wsetlocale(a1, 0LL);
  if ( result )
  {
    if ( *result == 67 )
      result = (wchar_t *)(-(__int64)(result[1] != 0) & (unsigned __int64)result);
    if ( result )
      return _wcsdup(result);
  }
  return result;
}
