/*
 * XREFs of std::_Adjust_heap_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo______int64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo___lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x1801AEDDC
 * Callers:
 *     std::_Sort_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo______int64__lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x1801A7294 (std--_Sort_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_sho_ea_1801A7294.c)
 * Callees:
 *     ?_Assign_rv@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX$$QEAV12@@Z @ 0x180014D98 (-_Assign_rv@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX$$QEAV12@@Z.c)
 *     ??4RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAAAEAU012@$$QEAU012@@Z @ 0x1801AE0DC (--4RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAAAEAU012@$$QEAU012@@Z.c)
 */

__int64 __fastcall std::_Adjust_heap_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo______int64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo___lambda_28566dbc19d193539d2faaeb3452d97d___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 v4; // rdi
  __int64 i; // rbx
  __int64 lpString2; // rax
  __int64 v11; // r8
  __int64 v12; // rsi
  __int64 v13; // rbx
  __int64 v14; // rdi
  __int64 v15; // rbx
  __int64 v16; // r14
  const WCHAR *v17; // rcx
  __int64 v18; // rdi
  const WCHAR *v19; // r8
  __int64 v20; // rbx
  __int64 v21; // rbx

  v4 = 2 * a2 + 2;
  for ( i = a2; v4 < a3; v4 = 2 * v4 + 2 )
  {
    lpString2 = 136 * v4 + a1 - 40;
    if ( *(_QWORD *)(lpString2 + 24) >= 8uLL )
      lpString2 = *(_QWORD *)lpString2;
    v11 = 136 * v4 + a1 + 96;
    if ( *(_QWORD *)(v11 + 24) >= 8uLL )
      v11 = *(_QWORD *)v11;
    if ( CompareStringW(0x7Fu, 1u, (PCNZWCH)v11, -1, (PCNZWCH)lpString2, -1) == 1 )
      --v4;
    v12 = a1 + 136 * v4;
    v13 = a1 + 136 * i;
    if ( v13 != v12 )
    {
      if ( *(_QWORD *)(v13 + 24) >= 8uLL )
        operator delete(*(void **)v13);
      *(_QWORD *)(v13 + 24) = 7LL;
      *(_QWORD *)(v13 + 16) = 0LL;
      *(_WORD *)v13 = 0;
      std::wstring::_Assign_rv((_QWORD *)v13, (_QWORD *)(a1 + 136 * v4));
    }
    SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(v13 + 32, v12 + 32);
    i = v4;
  }
  if ( v4 == a3 )
  {
    v14 = 136 * a3 + a1 - 136;
    v15 = a1 + 136 * i;
    if ( v15 != v14 )
    {
      if ( *(_QWORD *)(v15 + 24) >= 8uLL )
        operator delete(*(void **)v15);
      *(_QWORD *)(v15 + 24) = 7LL;
      *(_QWORD *)(v15 + 16) = 0LL;
      *(_WORD *)v15 = 0;
      std::wstring::_Assign_rv((_QWORD *)v15, (_QWORD *)(136 * a3 + a1 - 136));
    }
    SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(v15 + 32, v14 + 32);
    i = a3 - 1;
  }
  if ( a2 < i )
  {
    do
    {
      v16 = (i - 1) / 2;
      if ( a4[15] < 8uLL )
        v17 = (const WCHAR *)(a4 + 12);
      else
        v17 = (const WCHAR *)a4[12];
      v18 = a1 + 136 * v16;
      v19 = (const WCHAR *)(v18 + 96);
      if ( *(_QWORD *)(v18 + 120) >= 8uLL )
        v19 = *(const WCHAR **)v19;
      if ( CompareStringW(0x7Fu, 1u, v19, -1, v17, -1) != 1 )
        break;
      v20 = a1 + 136 * i;
      if ( v20 != v18 )
      {
        if ( *(_QWORD *)(v20 + 24) >= 8uLL )
          operator delete(*(void **)v20);
        *(_QWORD *)(v20 + 24) = 7LL;
        *(_QWORD *)(v20 + 16) = 0LL;
        *(_WORD *)v20 = 0;
        std::wstring::_Assign_rv((_QWORD *)v20, (_QWORD *)(a1 + 136 * v16));
      }
      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(v20 + 32, v18 + 32);
      i = v16;
    }
    while ( a2 < v16 );
  }
  v21 = a1 + 136 * i;
  if ( (_QWORD *)v21 != a4 )
  {
    if ( *(_QWORD *)(v21 + 24) >= 8uLL )
      operator delete(*(void **)v21);
    *(_QWORD *)(v21 + 24) = 7LL;
    *(_QWORD *)(v21 + 16) = 0LL;
    *(_WORD *)v21 = 0;
    std::wstring::_Assign_rv((_QWORD *)v21, a4);
  }
  return SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(v21 + 32, (__int64)(a4 + 4));
}
