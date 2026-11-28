/*
 * XREFs of ??$_Copy_impl@PEBW4PayloadType@@V?$back_insert_iterator@V?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@@std@@@std@@YA?AV?$back_insert_iterator@V?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@@0@PEBW4PayloadType@@0V10@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18010DA5C
 * Callers:
 *     wil::ResultFromException__lambda_064f97e8dae16417e19c753de55f577c___ @ 0x18010D79C (wil--ResultFromException__lambda_064f97e8dae16417e19c753de55f577c___.c)
 *     wil::ResultFromException__lambda_19442c50d9a569d6546eed60b6f9aec7___ @ 0x18010D830 (wil--ResultFromException__lambda_19442c50d9a569d6546eed60b6f9aec7___.c)
 *     wil::ResultFromException__lambda_d1edba6d776fddf34eddfbd5531f3b5b___ @ 0x18010D96C (wil--ResultFromException__lambda_d1edba6d776fddf34eddfbd5531f3b5b___.c)
 *     ??$VectorFromRange@PEBW4PayloadType@@@LanguageFeaturesRegistrar@@CA?AV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@PEBW4PayloadType@@0@Z @ 0x18016A5D8 (--$VectorFromRange@PEBW4PayloadType@@@LanguageFeaturesRegistrar@@CA-AV-$vector@W4PayloadType@@V-.c)
 * Callees:
 *     ?_Reserve@?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@IEAAX_K@Z @ 0x180113FB0 (-_Reserve@-$vector@W4PayloadType@@V-$allocator@W4PayloadType@@@std@@@std@@IEAAX_K@Z.c)
 */

__int64 **__fastcall std::_Copy_impl<enum PayloadType const *,std::back_insert_iterator<std::vector<enum PayloadType>>>(
        __int64 **a1,
        int *a2,
        int *a3,
        __int64 *a4)
{
  int *v6; // rdi
  int *v8; // rdx
  __int64 v10; // rax
  __int64 v11; // rbp
  int v12; // eax
  __int64 **result; // rax

  v6 = a2;
  if ( a2 != a3 )
  {
    v8 = (int *)a4[1];
    do
    {
      if ( v6 < v8 && *a4 <= (unsigned __int64)v6 )
      {
        v10 = *a4;
        v11 = ((__int64)v6 - *a4) >> 2;
        if ( v8 == (int *)a4[2] )
        {
          std::vector<enum PayloadType>::_Reserve(a4);
          v10 = *a4;
          v8 = (int *)a4[1];
        }
        v12 = *(_DWORD *)(v10 + 4 * v11);
      }
      else
      {
        if ( v8 == (int *)a4[2] )
        {
          std::vector<enum PayloadType>::_Reserve(a4);
          v8 = (int *)a4[1];
        }
        v12 = *v6;
      }
      *v8 = v12;
      ++v6;
      a4[1] += 4LL;
      v8 = (int *)a4[1];
    }
    while ( v6 != a3 );
  }
  result = a1;
  *a1 = a4;
  return result;
}
