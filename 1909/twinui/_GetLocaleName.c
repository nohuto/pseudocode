/*
 * XREFs of _GetLocaleName @ 0x1800B1D6C
 * Callers:
 *     _Getctype @ 0x1800B15DC (_Getctype.c)
 *     _Getcvt @ 0x1800B16A4 (_Getcvt.c)
 * Callees:
 *     <none>
 */

wchar_t *__fastcall GetLocaleName(int a1)
{
  __int64 v1; // rsi
  wchar_t *v2; // rbx
  _locale_t current_locale; // rax
  __crt_locale_pointers *v4; // rdi

  v1 = a1;
  v2 = 0LL;
  current_locale = _get_current_locale();
  v4 = current_locale;
  if ( current_locale )
  {
    v2 = (wchar_t *)*((_QWORD *)current_locale->locinfo + 4 * v1 + 10);
    if ( v2 )
      v2 = _wcsdup(*((const wchar_t **)current_locale->locinfo + 4 * v1 + 10));
    _free_locale(v4);
  }
  return v2;
}
