/*
 * XREFs of std::_Med3_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x1801AD398
 * Callers:
 *     std::_Unguarded_partition_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x1801A8A6C (std--_Unguarded_partition_std--pair_std--basic_string_unsigned_short_std--char_trai_ea_1801A8A6C.c)
 * Callees:
 *     ??$iter_swap@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@PEAU12@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@0@0@Z @ 0x1801ABD28 (--$iter_swap@PEAU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st_ea_1801ABD28.c)
 */

void __fastcall std::_Med3_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___(
        __int64 *a1,
        __int64 *a2,
        __int64 a3)
{
  const WCHAR *v3; // rdi
  const WCHAR *lpString2; // rax
  const WCHAR *v8; // rbx
  const WCHAR *v9; // r8
  const WCHAR *v10; // rax
  const WCHAR *v11; // r8

  v3 = (const WCHAR *)(a1 + 12);
  if ( (unsigned __int64)a1[15] < 8 )
    lpString2 = (const WCHAR *)(a1 + 12);
  else
    lpString2 = *(const WCHAR **)v3;
  v8 = (const WCHAR *)(a2 + 12);
  if ( (unsigned __int64)a2[15] < 8 )
    v9 = (const WCHAR *)(a2 + 12);
  else
    v9 = *(const WCHAR **)v8;
  if ( CompareStringW(0x7Fu, 1u, v9, -1, lpString2, -1) == 1 )
    std::iter_swap<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo> *,std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo> *>(
      (__int64)a2,
      a1);
  if ( *((_QWORD *)v8 + 3) < 8uLL )
    v10 = v8;
  else
    v10 = *(const WCHAR **)v8;
  v11 = (const WCHAR *)(a3 + 96);
  if ( *(_QWORD *)(a3 + 120) >= 8uLL )
    v11 = *(const WCHAR **)v11;
  if ( CompareStringW(0x7Fu, 1u, v11, -1, v10, -1) == 1 )
  {
    std::iter_swap<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo> *,std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo> *>(
      a3,
      a2);
    if ( *((_QWORD *)v3 + 3) >= 8uLL )
      v3 = *(const WCHAR **)v3;
    if ( *((_QWORD *)v8 + 3) >= 8uLL )
      v8 = *(const WCHAR **)v8;
    if ( CompareStringW(0x7Fu, 1u, v8, -1, v3, -1) == 1 )
      std::iter_swap<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo> *,std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo> *>(
        (__int64)a2,
        a1);
  }
}
