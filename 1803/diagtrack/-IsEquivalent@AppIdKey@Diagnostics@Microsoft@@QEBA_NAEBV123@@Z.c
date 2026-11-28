/*
 * XREFs of ?IsEquivalent@AppIdKey@Diagnostics@Microsoft@@QEBA_NAEBV123@@Z @ 0x1800D7620
 * Callers:
 *     ?GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA?AV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVAppIdKey@23@@Z @ 0x1800D7C20 (-GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA-AV-$IteratorSmartRef@VAppIdCache@Diagnosti.c)
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x180051478 (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 */

bool __fastcall Microsoft::Diagnostics::AppIdKey::IsEquivalent(
        Microsoft::Diagnostics::AppIdKey *this,
        const struct Microsoft::Diagnostics::AppIdKey *a2)
{
  Microsoft::Diagnostics::AppIdKey *v3; // r11
  unsigned __int16 *v4; // r8
  _QWORD *v5; // r11
  unsigned __int16 *v6; // r8
  __int64 v7; // rcx
  _QWORD *v8; // r11
  unsigned __int16 *v9; // r8
  __int64 v10; // rcx
  __int64 v11; // r11
  int v12; // eax
  int v13; // eax

  v3 = this;
  v4 = (unsigned __int16 *)a2;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    v4 = *(unsigned __int16 **)a2;
  if ( *((_QWORD *)this + 3) >= 8uLL )
    this = *(Microsoft::Diagnostics::AppIdKey **)this;
  if ( !std::_Traits_equal<std::char_traits<unsigned short>>(
          (__int64)this,
          *((_QWORD *)v3 + 2),
          v4,
          *((_QWORD *)a2 + 2)) )
    return 0;
  v6 = (unsigned __int16 *)((char *)a2 + 32);
  if ( *((_QWORD *)a2 + 7) >= 8uLL )
    v6 = (unsigned __int16 *)*((_QWORD *)a2 + 4);
  v7 = (__int64)(v5 + 4);
  if ( v5[7] >= 8uLL )
    v7 = v5[4];
  if ( !std::_Traits_equal<std::char_traits<unsigned short>>(v7, v5[6], v6, *((_QWORD *)a2 + 6)) )
    return 0;
  v9 = (unsigned __int16 *)((char *)a2 + 64);
  if ( *((_QWORD *)a2 + 11) >= 8uLL )
    v9 = (unsigned __int16 *)*((_QWORD *)a2 + 8);
  v10 = (__int64)(v8 + 8);
  if ( v8[11] >= 8uLL )
    v10 = v8[8];
  return std::_Traits_equal<std::char_traits<unsigned short>>(v10, v8[10], v9, *((_QWORD *)a2 + 10))
      && (!*(_DWORD *)(v11 + 96) || (v12 = *((_DWORD *)a2 + 24)) == 0 || *(_DWORD *)(v11 + 96) == v12)
      && ((v13 = *(_DWORD *)(v11 + 100)) == 0 || !*((_DWORD *)a2 + 25) || v13 == *((_DWORD *)a2 + 25));
}
