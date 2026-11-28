/*
 * XREFs of _GetLocaleName @ 0x1800F0044
 * Callers:
 *     _Getctype @ 0x1800EF9F4 (_Getctype.c)
 *     _Getcvt @ 0x1800EFAB8 (_Getcvt.c)
 * Callees:
 *     <none>
 */

wchar_t *__fastcall GetLocaleName(unsigned int id)
{
  wchar_t *wlocale; // rbx
  _locale_t current_locale; // rax
  localeinfo_struct *v4; // rdi
  __int64 v5; // rdx

  wlocale = 0LL;
  current_locale = _get_current_locale();
  v4 = current_locale;
  if ( current_locale )
  {
    v5 = id;
    wlocale = current_locale->locinfo->lc_category[v5].wlocale;
    if ( wlocale )
      wlocale = _wcsdup(current_locale->locinfo->lc_category[v5].wlocale);
    _free_locale(v4);
  }
  return wlocale;
}
