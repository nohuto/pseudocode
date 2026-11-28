/*
 * XREFs of ?IsEquivalent@AppIdKey@Diagnostics@Microsoft@@QEBA_NAEBV123@@Z @ 0x180100DBC
 * Callers:
 *     ?GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA?AV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVAppIdKey@23@@Z @ 0x1801012D0 (-GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA-AV-$IteratorSmartRef@VAppIdCache@Diagnosti.c)
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x18005F57C (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 */

bool __fastcall Microsoft::Diagnostics::AppIdKey::IsEquivalent(
        Microsoft::Diagnostics::AppIdKey *this,
        const struct Microsoft::Diagnostics::AppIdKey *a2)
{
  Microsoft::Diagnostics::AppIdKey *v3; // rbx
  char *v4; // r8
  char *v5; // r8
  char *v6; // rcx
  char *v7; // r8
  char *v8; // rcx
  int v9; // eax
  int v10; // eax

  v3 = this;
  v4 = (char *)a2;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    v4 = *(char **)a2;
  if ( *((_QWORD *)this + 3) >= 8uLL )
    this = *(Microsoft::Diagnostics::AppIdKey **)this;
  if ( !std::_Traits_equal<std::char_traits<wchar_t>>((char *)this, *((_QWORD *)v3 + 2), v4, *((_QWORD *)a2 + 2)) )
    return 0;
  v5 = (char *)a2 + 32;
  if ( *((_QWORD *)a2 + 7) >= 8uLL )
    v5 = (char *)*((_QWORD *)a2 + 4);
  v6 = (char *)v3 + 32;
  if ( *((_QWORD *)v3 + 7) >= 8uLL )
    v6 = (char *)*((_QWORD *)v3 + 4);
  if ( !std::_Traits_equal<std::char_traits<wchar_t>>(v6, *((_QWORD *)v3 + 6), v5, *((_QWORD *)a2 + 6)) )
    return 0;
  v7 = (char *)a2 + 64;
  if ( *((_QWORD *)a2 + 11) >= 8uLL )
    v7 = (char *)*((_QWORD *)a2 + 8);
  v8 = (char *)v3 + 64;
  if ( *((_QWORD *)v3 + 11) >= 8uLL )
    v8 = (char *)*((_QWORD *)v3 + 8);
  return std::_Traits_equal<std::char_traits<wchar_t>>(v8, *((_QWORD *)v3 + 10), v7, *((_QWORD *)a2 + 10))
      && (!*((_DWORD *)v3 + 24) || (v9 = *((_DWORD *)a2 + 24)) == 0 || *((_DWORD *)v3 + 24) == v9)
      && ((v10 = *((_DWORD *)v3 + 25)) == 0 || !*((_DWORD *)a2 + 25) || v10 == *((_DWORD *)a2 + 25));
}
