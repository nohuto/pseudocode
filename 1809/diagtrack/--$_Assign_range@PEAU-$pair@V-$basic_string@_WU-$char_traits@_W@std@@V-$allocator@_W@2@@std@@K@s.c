/*
 * XREFs of ??$_Assign_range@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAXPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@1@0Uforward_iterator_tag@1@@Z @ 0x1801F3B44
 * Callers:
 *     ??4?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1801F51F4 (--4-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@@V-$a.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005F584 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Calculate_growth@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEBA_K_K@Z @ 0x18015DA48 (-_Calculate_growth@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagno.c)
 *     ?_Buy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAA_N_K@Z @ 0x1801C2C80 (-_Buy@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@@V.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::vector<std::pair<std::wstring,unsigned long>>::_Assign_range<std::pair<std::wstring,unsigned long> *>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rbx
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // r8
  __int64 v8; // rsi
  __int64 v9; // rdi
  unsigned __int64 v10; // r9
  unsigned __int64 v11; // r12
  unsigned __int64 v12; // rbp
  int v13; // eax
  __int64 v14; // rdi
  __int64 v15; // rbp
  __int64 v16; // rbp
  __int64 i; // rbx

  v4 = a2;
  v6 = (__int64)((unsigned __int128)((a3 - a2) * (__int128)0x6666666666666667LL) >> 64) >> 4;
  v7 = (v6 >> 63) + v6;
  v8 = a1[1];
  v9 = *a1;
  v10 = (v8 - *a1) / 40;
  v11 = (a1[2] - *a1) / 40;
  if ( v7 <= v11 )
  {
    if ( v7 <= v10 )
    {
      LOBYTE(v13) = 5 * v7;
      v16 = v9 + 40 * v7;
      if ( a2 != a3 )
      {
        do
        {
          std::wstring::operator=((char *)v9, (unsigned __int64 *)v4);
          v13 = *(_DWORD *)(v4 + 32);
          *(_DWORD *)(v9 + 32) = v13;
          v9 += 40LL;
          v4 += 40LL;
        }
        while ( v4 != a3 );
        v8 = a1[1];
      }
      for ( i = v16; i != v8; i += 40LL )
        LOBYTE(v13) = std::wstring::_Tidy_deallocate(i);
      a1[1] = v16;
    }
    else
    {
      LOBYTE(v13) = 5 * v10;
      v15 = a2 + 40 * v10;
      if ( a2 != v15 )
      {
        do
        {
          std::wstring::operator=((char *)v9, (unsigned __int64 *)v4);
          v13 = *(_DWORD *)(v4 + 32);
          *(_DWORD *)(v9 + 32) = v13;
          v9 += 40LL;
          v4 += 40LL;
        }
        while ( v4 != v15 );
        v8 = a1[1];
      }
      while ( v15 != a3 )
      {
        std::wstring::wstring(v8);
        v13 = *(_DWORD *)(v15 + 32);
        *(_DWORD *)(v8 + 32) = v13;
        v8 += 40LL;
        v15 += 40LL;
      }
      a1[1] = v8;
    }
  }
  else
  {
    if ( v7 > 0x666666666666666LL )
      std::_Xlength_error("vector<T> too long");
    v12 = std::vector<Microsoft::Diagnostics::PropertyKey>::_Calculate_growth(a1, v7);
    if ( v9 )
    {
      if ( v9 != v8 )
      {
        do
        {
          std::wstring::_Tidy_deallocate(v9);
          v9 += 40LL;
        }
        while ( v9 != v8 );
        v9 = *a1;
      }
      std::_Deallocate<16,0>((void *)v9, (const struct std::nothrow_t *)(40 * v11));
    }
    LOBYTE(v13) = std::vector<std::pair<std::wstring,unsigned long>>::_Buy(a1, v12);
    v14 = *a1;
    while ( v4 != a3 )
    {
      std::wstring::wstring(v14);
      v13 = *(_DWORD *)(v4 + 32);
      *(_DWORD *)(v14 + 32) = v13;
      v14 += 40LL;
      v4 += 40LL;
    }
    a1[1] = v14;
  }
  return v13;
}
