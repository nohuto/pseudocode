/*
 * XREFs of std::_Unguarded_partition_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x1801A8A6C
 * Callers:
 *     std::_Sort_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo______int64__lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x1801A5984 (std--_Sort_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_sho_ea_1801A5984.c)
 * Callees:
 *     ??$iter_swap@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@PEAU12@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@0@0@Z @ 0x1801ABD28 (--$iter_swap@PEAU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st_ea_1801ABD28.c)
 *     std::_Med3_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x1801AD398 (std--_Med3_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_sho_ea_1801AD398.c)
 */

unsigned __int64 *__fastcall std::_Unguarded_partition_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___(
        unsigned __int64 *a1,
        unsigned __int64 a2,
        unsigned __int64 a3)
{
  unsigned __int64 v4; // r12
  unsigned __int64 v5; // r15
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rsi
  unsigned __int64 v13; // rbp
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // rdi
  unsigned __int64 v16; // rbx
  const WCHAR *v17; // rsi
  const WCHAR *lpString2; // rax
  const WCHAR *v19; // r8
  const WCHAR *v20; // rax
  const WCHAR **v21; // rsi
  unsigned __int64 v22; // rbx
  const WCHAR *v23; // rax
  const WCHAR *v24; // r8
  const WCHAR *v25; // rax
  const WCHAR *v26; // r8
  unsigned __int64 v27; // rbx
  unsigned __int64 v28; // rsi
  const WCHAR **v29; // rbp
  unsigned __int64 v30; // r15
  const WCHAR *v31; // rax
  const WCHAR *v32; // r8
  const WCHAR *v33; // rax
  const WCHAR *v34; // r8
  unsigned __int64 v35; // rcx
  unsigned __int64 v36; // r12
  bool v37; // zf
  unsigned __int64 v38; // rbp
  unsigned __int64 v39; // r15
  const WCHAR *v40; // rax
  const WCHAR *v41; // r8
  const WCHAR *v42; // rax
  const WCHAR *v43; // r8
  unsigned __int64 v44; // rdx
  unsigned __int64 *result; // rax

  v4 = a3;
  v5 = a3 - 136;
  v6 = (__int64)((unsigned __int128)((__int64)(a3 - a2) * (__int128)0x7878787878787879LL) >> 64) >> 7;
  v7 = a2 + 136 * ((v6 >> 63) + v6);
  v8 = a2;
  v9 = (__int64)(a3 - 136 - a2) / 136;
  if ( v9 <= 40 )
  {
    v14 = a3 - 136;
  }
  else
  {
    v10 = (v9 + 1) / 8;
    v11 = 136 * v10;
    v12 = 272 * v10;
    v13 = 136 * v10 + a2;
    std::_Med3_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___(
      a2,
      v13,
      272 * v10 + a2);
    std::_Med3_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___(
      v7 - v11,
      v7,
      v11 + v7);
    std::_Med3_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___(
      v5 - v12,
      v5 - v11,
      v4 - 136);
    v14 = v5 - v11;
    v8 = v13;
  }
  std::_Med3_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___(
    v8,
    v7,
    v14);
  v15 = v7 + 136;
  if ( a2 < v7 )
  {
    v16 = v7 - 40;
    do
    {
      v17 = (const WCHAR *)(v16 + 136);
      if ( *(_QWORD *)(v16 + 160) < 8uLL )
        lpString2 = (const WCHAR *)(v16 + 136);
      else
        lpString2 = *(const WCHAR **)v17;
      if ( *(_QWORD *)(v16 + 24) < 8uLL )
        v19 = (const WCHAR *)v16;
      else
        v19 = *(const WCHAR **)v16;
      if ( CompareStringW(0x7Fu, 1u, v19, -1, lpString2, -1) == 1 )
        break;
      if ( *(_QWORD *)(v16 + 24) < 8uLL )
        v20 = (const WCHAR *)v16;
      else
        v20 = *(const WCHAR **)v16;
      if ( *(_QWORD *)(v16 + 160) >= 8uLL )
        v17 = *(const WCHAR **)v17;
      if ( CompareStringW(0x7Fu, 1u, v17, -1, v20, -1) == 1 )
        break;
      v7 -= 136LL;
      v16 -= 136LL;
    }
    while ( a2 < v7 );
  }
  if ( v15 < v4 )
  {
    v21 = (const WCHAR **)(v7 + 96);
    v22 = v15 + 96;
    do
    {
      if ( *(_QWORD *)(v7 + 120) < 8uLL )
        v23 = (const WCHAR *)(v7 + 96);
      else
        v23 = *v21;
      if ( *(_QWORD *)(v22 + 24) < 8uLL )
        v24 = (const WCHAR *)v22;
      else
        v24 = *(const WCHAR **)v22;
      if ( CompareStringW(0x7Fu, 1u, v24, -1, v23, -1) == 1 )
        break;
      v25 = *(_QWORD *)(v22 + 24) < 8uLL ? (const WCHAR *)v22 : *(const WCHAR **)v22;
      v26 = *(_QWORD *)(v7 + 120) < 8uLL ? (const WCHAR *)(v7 + 96) : *v21;
      if ( CompareStringW(0x7Fu, 1u, v26, -1, v25, -1) == 1 )
        break;
      v15 += 136LL;
      v22 += 136LL;
    }
    while ( v15 < v4 );
  }
  v27 = v15;
  v28 = v7;
  while ( 2 )
  {
    if ( v27 < v4 )
    {
      v29 = (const WCHAR **)(v7 + 96);
      v30 = v27 + 96;
      do
      {
        if ( *(_QWORD *)(v30 + 24) < 8uLL )
          v31 = (const WCHAR *)v30;
        else
          v31 = *(const WCHAR **)v30;
        if ( *(_QWORD *)(v7 + 120) < 8uLL )
          v32 = (const WCHAR *)(v7 + 96);
        else
          v32 = *v29;
        if ( CompareStringW(0x7Fu, 1u, v32, -1, v31, -1) != 1 )
        {
          if ( *(_QWORD *)(v7 + 120) < 8uLL )
            v33 = (const WCHAR *)(v7 + 96);
          else
            v33 = *v29;
          if ( *(_QWORD *)(v30 + 24) < 8uLL )
            v34 = (const WCHAR *)v30;
          else
            v34 = *(const WCHAR **)v30;
          if ( CompareStringW(0x7Fu, 1u, v34, -1, v33, -1) == 1 )
            break;
          v35 = v15;
          v15 += 136LL;
          std::iter_swap<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo> *,std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo> *>(
            v35,
            v27);
        }
        v27 += 136LL;
        v30 += 136LL;
      }
      while ( v27 < v4 );
    }
    v36 = v27;
    v37 = v28 == a2;
    if ( v28 <= a2 )
      goto LABEL_75;
    v38 = v7 + 96;
    v39 = v28 - 40;
    do
    {
      if ( *(_QWORD *)(v38 + 24) < 8uLL )
        v40 = (const WCHAR *)v38;
      else
        v40 = *(const WCHAR **)v38;
      if ( *(_QWORD *)(v39 + 24) < 8uLL )
        v41 = (const WCHAR *)v39;
      else
        v41 = *(const WCHAR **)v39;
      if ( CompareStringW(0x7Fu, 1u, v41, -1, v40, -1) == 1 )
        goto LABEL_73;
      v42 = *(_QWORD *)(v39 + 24) < 8uLL ? (const WCHAR *)v39 : *(const WCHAR **)v39;
      v43 = *(_QWORD *)(v38 + 24) < 8uLL ? (const WCHAR *)v38 : *(const WCHAR **)v38;
      if ( CompareStringW(0x7Fu, 1u, v43, -1, v42, -1) == 1 )
        break;
      v7 -= 136LL;
      v38 -= 136LL;
      std::iter_swap<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo> *,std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo> *>(
        v7,
        v39 - 96);
LABEL_73:
      v28 -= 136LL;
      v39 -= 136LL;
    }
    while ( a2 < v28 );
    v37 = v28 == a2;
LABEL_75:
    if ( !v37 )
    {
      v28 -= 136LL;
      if ( v27 == a3 )
      {
        v7 -= 136LL;
        if ( v28 != v7 )
          std::iter_swap<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo> *,std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo> *>(
            v28,
            v7);
        v15 -= 136LL;
        v36 = v7;
        v44 = v15;
      }
      else
      {
        v27 += 136LL;
        v44 = v28;
      }
      goto LABEL_85;
    }
    if ( v27 != a3 )
    {
      if ( v15 != v27 )
        std::iter_swap<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo> *,std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo> *>(
          v7,
          v15);
      v36 = v7;
      v15 += 136LL;
      v7 += 136LL;
      v44 = v27;
      v27 += 136LL;
LABEL_85:
      std::iter_swap<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo> *,std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo> *>(
        v36,
        v44);
      v4 = a3;
      continue;
    }
    break;
  }
  result = a1;
  *a1 = v7;
  a1[1] = v15;
  return result;
}
