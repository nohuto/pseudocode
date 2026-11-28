/*
 * XREFs of ??$_Uninit_copy@PEAUFieldDef@bond@@PEAU12@V?$allocator@UFieldDef@bond@@@std@@@std@@YAPEAUFieldDef@bond@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UFieldDef@bond@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180218074
 * Callers:
 *     ??4?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180217A18 (--4-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180014ED8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18004434C (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??0?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@AEBV01@@Z @ 0x180217C18 (--0-$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@AEBV01@@Z.c)
 *     ??0?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAA@AEBV01@AEBV?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@1@@Z @ 0x18021821C (--0-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@U-$.c)
 */

// Hidden C++ exception states: #wind=6
bond::TypeDef **__fastcall std::_Uninit_copy<bond::FieldDef *,bond::FieldDef *,std::allocator<bond::FieldDef>>(
        __int64 a1,
        __int64 a2,
        bond::TypeDef **a3)
{
  bond::TypeDef **v3; // rbx
  bond::TypeDef **result; // rax
  bond::TypeDef **v7; // rbx
  bond::TypeDef *v8; // rdi
  bond::TypeDef *v9; // rdi
  bond::TypeDef **v10; // [rsp+90h] [rbp+18h]

  v10 = a3;
  v3 = a3;
  try
  {
    while ( a1 != a2 )
    {
      v3[3] = (bond::TypeDef *)15;
      v3[2] = 0LL;
      *(_BYTE *)v3 = 0;
      std::string::assign((void **)v3, (void **)a1, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      v3[7] = (bond::TypeDef *)15;
      v3[6] = 0LL;
      *((_BYTE *)v3 + 32) = 0;
      std::string::assign((void **)v3 + 4, (void **)(a1 + 32), 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>(
        v3 + 8,
        a1 + 64);
      *((_DWORD *)v3 + 20) = *(_DWORD *)(a1 + 80);
      v3[11] = *(bond::TypeDef **)(a1 + 88);
      v3[12] = *(bond::TypeDef **)(a1 + 96);
      v3[13] = *(bond::TypeDef **)(a1 + 104);
      v3[17] = (bond::TypeDef *)15;
      v3[16] = 0LL;
      *((_BYTE *)v3 + 112) = 0;
      std::string::assign((void **)v3 + 14, (void **)(a1 + 112), 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      v3[21] = (bond::TypeDef *)7;
      v3[20] = 0LL;
      *((_WORD *)v3 + 72) = 0;
      std::wstring::assign((void **)v3 + 18, (void **)(a1 + 144), 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      *((_BYTE *)v3 + 176) = *(_BYTE *)(a1 + 176);
      *((_WORD *)v3 + 92) = *(_WORD *)(a1 + 184);
      *((_DWORD *)v3 + 48) = *(_DWORD *)(a1 + 192);
      *((_WORD *)v3 + 98) = *(_WORD *)(a1 + 196);
      bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::nullable<bond::TypeDef,bond::detail::no_allocator,0>(
        (__int64)(v3 + 25),
        a1 + 200);
      bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::nullable<bond::TypeDef,bond::detail::no_allocator,0>(
        (__int64)(v3 + 27),
        a1 + 216);
      *((_BYTE *)v3 + 232) = *(_BYTE *)(a1 + 232);
      v3 += 30;
      v10 = v3;
      a1 += 240LL;
    }
    result = v3;
  }
  catch ( ... )
  {
    if ( a3 != v10 )
    {
      v7 = a3 + 26;
      do
      {
        v8 = v7[2];
        if ( v8 )
        {
          bond::TypeDef::~TypeDef(v7[2]);
          operator delete(v8);
          v7[2] = 0LL;
        }
        v9 = *v7;
        if ( *v7 )
        {
          bond::TypeDef::~TypeDef(*v7);
          operator delete(v9);
          *v7 = 0LL;
        }
        bond::Metadata::~Metadata((void **)v7 - 26);
        v7 += 30;
      }
      while ( v7 - 26 != v10 );
    }
    throw;
  }
  return result;
}
