/*
 * XREFs of std::_Unguarded_partition_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801A8390
 * Callers:
 *     std::_Sort_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______int64__lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801A5598 (std--_Sort_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allo.c)
 * Callees:
 *     ??$iter_swap@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@PEAU12@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@0@0@Z @ 0x1801ABC2C (--$iter_swap@PEAU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialCon.c)
 *     std::_Med3_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801AD0DC (std--_Med3_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allo.c)
 */

unsigned __int64 *__fastcall std::_Unguarded_partition_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
        unsigned __int64 *a1,
        unsigned __int64 a2,
        unsigned __int64 a3)
{
  unsigned __int64 v4; // r15
  unsigned __int64 v5; // r13
  unsigned __int64 v6; // rcx
  __int64 v7; // rax
  unsigned __int64 v8; // r14
  __int64 v9; // rax
  __int64 v10; // rdi
  __int64 v11; // rsi
  unsigned __int64 v12; // rbp
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rdi
  unsigned __int64 v15; // rbx
  const WCHAR *v16; // rsi
  const WCHAR *lpString2; // rax
  const WCHAR *v18; // r8
  const WCHAR *v19; // rax
  const WCHAR **v20; // rsi
  unsigned __int64 v21; // rbx
  const WCHAR *v22; // rax
  const WCHAR *v23; // r8
  const WCHAR *v24; // rax
  const WCHAR *v25; // r8
  unsigned __int64 v26; // rbx
  unsigned __int64 v27; // rsi
  const WCHAR **v28; // rbp
  unsigned __int64 v29; // r15
  const WCHAR *v30; // rax
  const WCHAR *v31; // r8
  const WCHAR *v32; // rax
  const WCHAR *v33; // r8
  unsigned __int64 v34; // rcx
  unsigned __int64 v35; // r13
  bool v36; // zf
  unsigned __int64 v37; // rbp
  unsigned __int64 v38; // r15
  const WCHAR *v39; // rax
  const WCHAR *v40; // r8
  const WCHAR *v41; // rax
  const WCHAR *v42; // r8
  unsigned __int64 v43; // rdx
  unsigned __int64 *result; // rax

  v4 = a3 - 128;
  v5 = a3;
  v6 = a2;
  v7 = (__int64)(a3 - 128 - a2) >> 7;
  v8 = a2 + ((((__int64)(a3 - a2) >> 7) / 2) << 7);
  if ( v7 <= 40 )
  {
    v13 = a3 - 128;
  }
  else
  {
    v9 = (v7 + 1) / 8;
    v10 = v9 << 7;
    v11 = v9 << 8;
    v12 = (v9 << 7) + a2;
    std::_Med3_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
      a2,
      v12,
      (v9 << 8) + a2);
    std::_Med3_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
      v8 - v10,
      v8,
      v10 + v8);
    std::_Med3_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
      v4 - v11,
      v4 - v10,
      v4);
    v13 = v4 - v10;
    v6 = v12;
  }
  std::_Med3_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
    v6,
    v8,
    v13);
  v14 = v8 + 128;
  if ( a2 < v8 )
  {
    v15 = v8 - 96;
    do
    {
      v16 = (const WCHAR *)(v15 + 128);
      if ( *(_QWORD *)(v15 + 152) < 8uLL )
        lpString2 = (const WCHAR *)(v15 + 128);
      else
        lpString2 = *(const WCHAR **)v16;
      if ( *(_QWORD *)(v15 + 24) < 8uLL )
        v18 = (const WCHAR *)v15;
      else
        v18 = *(const WCHAR **)v15;
      if ( CompareStringW(0x7Fu, 1u, v18, -1, lpString2, -1) == 1 )
        break;
      if ( *(_QWORD *)(v15 + 24) < 8uLL )
        v19 = (const WCHAR *)v15;
      else
        v19 = *(const WCHAR **)v15;
      if ( *(_QWORD *)(v15 + 152) >= 8uLL )
        v16 = *(const WCHAR **)v16;
      if ( CompareStringW(0x7Fu, 1u, v16, -1, v19, -1) == 1 )
        break;
      v8 -= 128LL;
      v15 -= 128LL;
    }
    while ( a2 < v8 );
  }
  if ( v14 < v5 )
  {
    v20 = (const WCHAR **)(v8 + 32);
    v21 = v14 + 32;
    do
    {
      if ( *(_QWORD *)(v8 + 56) < 8uLL )
        v22 = (const WCHAR *)(v8 + 32);
      else
        v22 = *v20;
      if ( *(_QWORD *)(v21 + 24) < 8uLL )
        v23 = (const WCHAR *)v21;
      else
        v23 = *(const WCHAR **)v21;
      if ( CompareStringW(0x7Fu, 1u, v23, -1, v22, -1) == 1 )
        break;
      v24 = *(_QWORD *)(v21 + 24) < 8uLL ? (const WCHAR *)v21 : *(const WCHAR **)v21;
      v25 = *(_QWORD *)(v8 + 56) < 8uLL ? (const WCHAR *)(v8 + 32) : *v20;
      if ( CompareStringW(0x7Fu, 1u, v25, -1, v24, -1) == 1 )
        break;
      v14 += 128LL;
      v21 += 128LL;
    }
    while ( v14 < v5 );
  }
  v26 = v14;
  v27 = v8;
  while ( 2 )
  {
    if ( v26 < v5 )
    {
      v28 = (const WCHAR **)(v8 + 32);
      v29 = v26 + 32;
      do
      {
        if ( *(_QWORD *)(v29 + 24) < 8uLL )
          v30 = (const WCHAR *)v29;
        else
          v30 = *(const WCHAR **)v29;
        if ( *(_QWORD *)(v8 + 56) < 8uLL )
          v31 = (const WCHAR *)(v8 + 32);
        else
          v31 = *v28;
        if ( CompareStringW(0x7Fu, 1u, v31, -1, v30, -1) != 1 )
        {
          if ( *(_QWORD *)(v8 + 56) < 8uLL )
            v32 = (const WCHAR *)(v8 + 32);
          else
            v32 = *v28;
          if ( *(_QWORD *)(v29 + 24) < 8uLL )
            v33 = (const WCHAR *)v29;
          else
            v33 = *(const WCHAR **)v29;
          if ( CompareStringW(0x7Fu, 1u, v33, -1, v32, -1) == 1 )
            break;
          v34 = v14;
          v14 += 128LL;
          std::iter_swap<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache> *,std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache> *>(
            v34,
            v26);
        }
        v26 += 128LL;
        v29 += 128LL;
      }
      while ( v26 < v5 );
    }
    v35 = v26;
    v36 = v27 == a2;
    if ( v27 <= a2 )
      goto LABEL_75;
    v37 = v8 + 32;
    v38 = v27 - 96;
    do
    {
      if ( *(_QWORD *)(v37 + 24) < 8uLL )
        v39 = (const WCHAR *)v37;
      else
        v39 = *(const WCHAR **)v37;
      if ( *(_QWORD *)(v38 + 24) < 8uLL )
        v40 = (const WCHAR *)v38;
      else
        v40 = *(const WCHAR **)v38;
      if ( CompareStringW(0x7Fu, 1u, v40, -1, v39, -1) == 1 )
        goto LABEL_73;
      v41 = *(_QWORD *)(v38 + 24) < 8uLL ? (const WCHAR *)v38 : *(const WCHAR **)v38;
      v42 = *(_QWORD *)(v37 + 24) < 8uLL ? (const WCHAR *)v37 : *(const WCHAR **)v37;
      if ( CompareStringW(0x7Fu, 1u, v42, -1, v41, -1) == 1 )
        break;
      v8 -= 128LL;
      v37 -= 128LL;
      std::iter_swap<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache> *,std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache> *>(
        v8,
        v38 - 32);
LABEL_73:
      v27 -= 128LL;
      v38 -= 128LL;
    }
    while ( a2 < v27 );
    v36 = v27 == a2;
LABEL_75:
    if ( !v36 )
    {
      v27 -= 128LL;
      if ( v26 == a3 )
      {
        v8 -= 128LL;
        if ( v27 != v8 )
          std::iter_swap<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache> *,std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache> *>(
            v27,
            v8);
        v14 -= 128LL;
        v35 = v8;
        v43 = v14;
      }
      else
      {
        v26 += 128LL;
        v43 = v27;
      }
      goto LABEL_85;
    }
    if ( v26 != a3 )
    {
      if ( v14 != v26 )
        std::iter_swap<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache> *,std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache> *>(
          v8,
          v14);
      v35 = v8;
      v14 += 128LL;
      v8 += 128LL;
      v43 = v26;
      v26 += 128LL;
LABEL_85:
      std::iter_swap<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache> *,std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache> *>(
        v35,
        v43);
      v5 = a3;
      continue;
    }
    break;
  }
  result = a1;
  *a1 = v8;
  a1[1] = v14;
  return result;
}
