/*
 * XREFs of std::_Adjust_heap_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______int64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801AEB20
 * Callers:
 *     std::_Sort_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______int64__lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801A6EA8 (std--_Sort_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allo.c)
 * Callees:
 *     ??4?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x1801AE018 (--4-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialControllerActions.c)
 */

__int64 __fastcall std::_Adjust_heap_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______int64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 v4; // rdi
  __int64 i; // rbx
  __int64 lpString2; // rcx
  __int64 v11; // r8
  __int64 v12; // rbp
  const WCHAR *v13; // rcx
  __int64 v14; // r14
  const WCHAR *v15; // r8

  v4 = 2 * a2 + 2;
  for ( i = a2; v4 < a3; v4 = 2 * v4 + 2 )
  {
    lpString2 = (v4 << 7) + a1 - 96;
    if ( *(_QWORD *)(lpString2 + 24) >= 8uLL )
      lpString2 = *(_QWORD *)lpString2;
    v11 = (v4 << 7) + a1 + 32;
    if ( *(_QWORD *)(v11 + 24) >= 8uLL )
      v11 = *(_QWORD *)v11;
    if ( CompareStringW(0x7Fu, 1u, (PCNZWCH)v11, -1, (PCNZWCH)lpString2, -1) == 1 )
      --v4;
    std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>::operator=(
      a1 + (i << 7),
      (_QWORD *)(a1 + (v4 << 7)));
    i = v4;
  }
  if ( v4 == a3 )
  {
    std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>::operator=(
      a1 + (i << 7),
      (_QWORD *)((a3 << 7) + a1 - 128));
    i = a3 - 1;
  }
  if ( a2 < i )
  {
    do
    {
      v12 = (i - 1) / 2;
      if ( a4[7] < 8uLL )
        v13 = (const WCHAR *)(a4 + 4);
      else
        v13 = (const WCHAR *)a4[4];
      v14 = a1 + (v12 << 7);
      v15 = (const WCHAR *)(v14 + 32);
      if ( *(_QWORD *)(v14 + 56) >= 8uLL )
        v15 = *(const WCHAR **)v15;
      if ( CompareStringW(0x7Fu, 1u, v15, -1, v13, -1) != 1 )
        break;
      std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>::operator=(
        a1 + (i << 7),
        (_QWORD *)(a1 + (v12 << 7)));
      i = (i - 1) / 2;
    }
    while ( a2 < v12 );
  }
  return std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>::operator=(a1 + (i << 7), a4);
}
