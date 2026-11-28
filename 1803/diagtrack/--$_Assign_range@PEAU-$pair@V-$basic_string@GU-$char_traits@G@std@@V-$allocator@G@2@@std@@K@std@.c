/*
 * XREFs of ??$_Assign_range@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@std@@AEAAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@1@0Uforward_iterator_tag@1@@Z @ 0x1801987DC
 * Callers:
 *     ??4?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180199A64 (--4-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@K@std@@V-$allo.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800396D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Calculate_growth@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@std@@AEBA_K_K@Z @ 0x18011A8B8 (-_Calculate_growth@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std.c)
 *     ??$_Uninitialized_copy_al_unchecked@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@PEAU12@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@std@@YAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@0@PEAU10@00AEAV?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x18015D1A4 (--$_Uninitialized_copy_al_unchecked@PEAU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     ?_Buy@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@std@@AEAA_N_K@Z @ 0x18019D1FC (-_Buy@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@K@std@@V-$a.c)
 */

__int64 __fastcall std::vector<std::pair<std::wstring,unsigned long>>::_Assign_range<std::pair<std::wstring,unsigned long> *>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rbp
  __int64 v5; // rbx
  __int64 v6; // rdi
  unsigned __int64 v8; // r9
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // r12
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // r14
  int v15; // eax
  __int64 result; // rax
  __int64 v17; // r14
  __int64 i; // rbx

  v3 = a1[1];
  v5 = *a1;
  v6 = a2;
  v8 = (a3 - a2) / 40;
  v9 = (v3 - *a1) / 40;
  v10 = (a1[2] - *a1) / 40;
  if ( v8 > v10 )
  {
    if ( v8 > 0x666666666666666LL )
      std::_Xlength_error("vector<T> too long");
    v11 = std::vector<std::pair<std::wstring,unsigned long>>::_Calculate_growth(a1, v8);
    if ( v5 )
    {
      if ( v5 != v3 )
      {
        do
        {
          std::wstring::_Tidy_deallocate(v5);
          v5 += 40LL;
        }
        while ( v5 != v3 );
        v5 = *a1;
      }
      std::_Deallocate((char *)v5, v10, 0x28uLL);
    }
    std::vector<std::pair<std::wstring,unsigned long>>::_Buy(a1, v11);
    v12 = *a1;
    v13 = v6;
LABEL_15:
    result = std::_Uninitialized_copy_al_unchecked<std::pair<std::wstring,unsigned long> *,std::pair<std::wstring,unsigned long> *,std::allocator<std::pair<std::wstring,unsigned long>>>(
               v13,
               a3,
               v12);
    a1[1] = result;
    return result;
  }
  if ( v8 > v9 )
  {
    v14 = a2 + 40 * v9;
    if ( a2 != v14 )
    {
      do
      {
        std::wstring::operator=((char *)v5, (unsigned __int64 *)v6);
        v15 = *(_DWORD *)(v6 + 32);
        v6 += 40LL;
        *(_DWORD *)(v5 + 32) = v15;
        v5 += 40LL;
      }
      while ( v6 != v14 );
      v3 = a1[1];
    }
    v12 = v3;
    v13 = v14;
    goto LABEL_15;
  }
  result = 5 * v8;
  v17 = v5 + 40 * v8;
  if ( a2 != a3 )
  {
    do
    {
      std::wstring::operator=((char *)v5, (unsigned __int64 *)v6);
      result = *(unsigned int *)(v6 + 32);
      v6 += 40LL;
      *(_DWORD *)(v5 + 32) = result;
      v5 += 40LL;
    }
    while ( v6 != a3 );
    v3 = a1[1];
  }
  for ( i = v17; i != v3; i += 40LL )
    result = std::wstring::_Tidy_deallocate(i);
  a1[1] = v17;
  return result;
}
