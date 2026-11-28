/*
 * XREFs of ??$emplace_back@AEBU_NETSETUPPROPERTY@@@?$vector@VProperty@NetSetup2@@V?$allocator@VProperty@NetSetup2@@@std@@@std@@QEAAAEAVProperty@NetSetup2@@AEBU_NETSETUPPROPERTY@@@Z @ 0x1801C21FC
 * Callers:
 *     ??$SetPropertyToValue@$0BB@_N@ActiveObject@NetSetup2@@IEAAXAEBU_NETSETUPPROPKEY@@AEB_N@Z @ 0x180144838 (--$SetPropertyToValue@$0BB@_N@ActiveObject@NetSetup2@@IEAAXAEBU_NETSETUPPROPKEY@@AEB_N@Z.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ??$_Uninitialized_copy_al_unchecked@PEAVProperty@NetSetup2@@PEAV12@V?$allocator@VProperty@NetSetup2@@@std@@@std@@YAPEAVProperty@NetSetup2@@PEAV12@00AEAV?$allocator@VProperty@NetSetup2@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x1801C2050 (--$_Uninitialized_copy_al_unchecked@PEAVProperty@NetSetup2@@PEAV12@V-$allocator@VProperty@NetSet.c)
 *     ??$construct@VProperty@NetSetup2@@AEBU_NETSETUPPROPERTY@@@?$_Default_allocator_traits@V?$allocator@VProperty@NetSetup2@@@std@@@std@@SAXAEAV?$allocator@VProperty@NetSetup2@@@1@QEAVProperty@NetSetup2@@AEBU_NETSETUPPROPERTY@@@Z @ 0x1801C2184 (--$construct@VProperty@NetSetup2@@AEBU_NETSETUPPROPERTY@@@-$_Default_allocator_traits@V-$allocat.c)
 *     ?_Change_array@?$vector@VProperty@NetSetup2@@V?$allocator@VProperty@NetSetup2@@@std@@@std@@AEAAXQEAVProperty@NetSetup2@@_K1@Z @ 0x1801C278C (-_Change_array@-$vector@VProperty@NetSetup2@@V-$allocator@VProperty@NetSetup2@@@std@@@std@@AEAAX.c)
 */

__int64 __fastcall std::vector<NetSetup2::Property>::emplace_back<_NETSETUPPROPERTY const &>(__int64 *a1, __int64 a2)
{
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // rsi
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rdi
  char *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r14
  char *v14; // [rsp+80h] [rbp+18h]

  v4 = a1[2];
  v5 = a1[1];
  if ( v4 == v5 )
  {
    v6 = (v5 - *a1) / 48;
    if ( v6 == 0x555555555555555LL )
      std::_Xlength_error("vector<T> too long");
    v7 = (v4 - *a1) / 48;
    v8 = v7 >> 1;
    if ( v7 <= 0x555555555555555LL - (v7 >> 1) )
    {
      v9 = v8 + v7;
      if ( v8 + v7 < v6 + 1 )
        v9 = v6 + 1;
    }
    else
    {
      v9 = v6 + 1;
    }
    v10 = (char *)std::_Allocate<std::_Default_allocate_traits<1>>(v9, 0x30uLL);
    v12 = (__int64)v10;
    v14 = v10;
    try
    {
      std::_Default_allocator_traits<std::allocator<NetSetup2::Property>>::construct<NetSetup2::Property,_NETSETUPPROPERTY const &>(
        v11,
        (__int64)&v10[48 * v6],
        a2);
      std::_Uninitialized_copy_al_unchecked<NetSetup2::Property *,NetSetup2::Property *,std::allocator<NetSetup2::Property>>(
        *a1,
        a1[1],
        v12);
    }
    catch ( ... )
    {
      std::vector<unsigned char>::_Tidy((__int64)&v14[48 * v6 + 24]);
      std::_Deallocate(v14, v9, 0x30uLL);
      throw;
    }
    std::vector<NetSetup2::Property>::_Change_array(a1, v12, v6 + 1, v9);
  }
  else
  {
    std::_Default_allocator_traits<std::allocator<NetSetup2::Property>>::construct<NetSetup2::Property,_NETSETUPPROPERTY const &>(
      v5,
      v5,
      a2);
    a1[1] += 48LL;
  }
  return a1[1] - 48;
}
