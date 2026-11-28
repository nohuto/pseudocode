/*
 * XREFs of ??$_Uninit_move@PEAV?$shared_ptr@UUDPTableItem@CHX_MTF_DS@@@std@@PEAV12@V?$allocator@V?$shared_ptr@UUDPTableItem@CHX_MTF_DS@@@std@@@2@V12@@std@@YAPEAV?$shared_ptr@UUDPTableItem@CHX_MTF_DS@@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@UUDPTableItem@CHX_MTF_DS@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18025A228
 * Callers:
 *     ?_Reallocate@?$vector@V?$shared_ptr@UUDPTableItem@CHX_MTF_DS@@@std@@V?$allocator@V?$shared_ptr@UUDPTableItem@CHX_MTF_DS@@@std@@@2@@std@@IEAAX_K@Z @ 0x18025BF00 (-_Reallocate@-$vector@V-$shared_ptr@UUDPTableItem@CHX_MTF_DS@@@std@@V-$allocator@V-$shared_ptr@U.c)
 * Callees:
 *     <none>
 */

std::_Ref_count_base **__fastcall std::_Uninit_move<std::shared_ptr<CHX_MTF_DS::UDPTableItem> *,std::shared_ptr<CHX_MTF_DS::UDPTableItem> *,std::allocator<std::shared_ptr<CHX_MTF_DS::UDPTableItem>>,std::shared_ptr<CHX_MTF_DS::UDPTableItem>>(
        std::_Ref_count_base **a1,
        std::_Ref_count_base **a2,
        std::_Ref_count_base **a3)
{
  std::_Ref_count_base **v3; // r9
  std::_Ref_count_base *v4; // rcx
  std::_Ref_count_base **v6; // rbx
  std::_Ref_count_base **v7; // [rsp+50h] [rbp+18h]
  std::_Ref_count_base **v8; // [rsp+58h] [rbp+20h]

  v7 = a3;
  v3 = a1;
  v8 = a3;
  try
  {
    if ( a1 != a2 )
    {
      do
      {
        *a3 = 0LL;
        a3[1] = 0LL;
        if ( a3 != v3 )
        {
          a3[1] = v3[1];
          v3[1] = 0LL;
          v4 = *a3;
          *a3 = *v3;
          *v3 = v4;
        }
        a3 += 2;
        v7 = a3;
        v3 += 2;
      }
      while ( v3 != a2 );
    }
  }
  catch ( ... )
  {
    if ( v8 != v7 )
    {
      v6 = v8 + 1;
      do
      {
        if ( *v6 )
          std::_Ref_count_base::_Decref(*v6);
        v6 += 2;
      }
      while ( v6 - 1 != v7 );
    }
    throw;
  }
  return a3;
}
