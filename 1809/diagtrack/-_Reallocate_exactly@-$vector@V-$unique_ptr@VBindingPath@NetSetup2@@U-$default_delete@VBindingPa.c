/*
 * XREFs of ?_Reallocate_exactly@?$vector@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@V?$allocator@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@@2@@std@@AEAAX_K@Z @ 0x180221A88
 * Callers:
 *     ??$GetAllObjectsInner@VBindingPath@NetSetup2@@@TransactionBase@details@NetSetup2@@AEBA?AV?$vector@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@V?$allocator@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@@2@@std@@W4_NETSETUP_OBJECT_TYPE@@PEBU_NETSETUPPROPCOMPKEY@@KPEBU_NETSETUPPROP_FILTER_EXPRESSION@@K@Z @ 0x180220DB8 (--$GetAllObjectsInner@VBindingPath@NetSetup2@@@TransactionBase@details@NetSetup2@@AEBA-AV-$vecto.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::vector<std::unique_ptr<NetSetup2::BindingPath>>::_Reallocate_exactly(
        char **a1,
        unsigned __int64 a2)
{
  __int64 v4; // rdi
  size_t v5; // rcx
  char *v6; // rax
  __int64 v7; // r11
  char *v8; // rcx
  __int64 v9; // r10
  unsigned __int64 v10; // rdx
  signed __int64 v11; // r9
  __int64 v12; // rax

  v4 = (a1[1] - *a1) >> 3;
  v5 = 8 * a2;
  if ( a2 > 0x1FFFFFFFFFFFFFFFLL )
    v5 = -1LL;
  v6 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v5);
  v7 = (__int64)v6;
  v8 = *a1;
  v9 = 0LL;
  v10 = (unsigned __int64)(a1[1] - *a1 + 7) >> 3;
  if ( *a1 > a1[1] )
    v10 = 0LL;
  if ( v10 )
  {
    v11 = v6 - v8;
    do
    {
      v12 = *(_QWORD *)v8;
      *(_QWORD *)v8 = 0LL;
      *(_QWORD *)&v8[v11] = v12;
      v8 += 8;
      ++v9;
    }
    while ( v9 != v10 );
  }
  return std::vector<std::unique_ptr<NetSetup2::BindingPath>>::_Change_array((__int64)a1, v7, v4, a2);
}
