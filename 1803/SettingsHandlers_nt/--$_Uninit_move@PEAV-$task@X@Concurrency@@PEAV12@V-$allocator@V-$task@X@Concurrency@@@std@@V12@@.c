/*
 * XREFs of ??$_Uninit_move@PEAV?$task@X@Concurrency@@PEAV12@V?$allocator@V?$task@X@Concurrency@@@std@@V12@@std@@YAPEAV?$task@X@Concurrency@@PEAV12@00AEAU?$_Wrap_alloc@V?$allocator@V?$task@X@Concurrency@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180153190
 * Callers:
 *     ?_Reallocate@?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@IEAAX_K@Z @ 0x18015CD78 (-_Reallocate@-$vector@V-$task@X@Concurrency@@V-$allocator@V-$task@X@Concurrency@@@std@@@std@@IEA.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Uninit_move<Concurrency::task<void> *,Concurrency::task<void> *,std::allocator<Concurrency::task<void>>,Concurrency::task<void>>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *v3; // r9
  __int64 v4; // rcx
  __int64 i; // rbx
  _QWORD *v7; // [rsp+50h] [rbp+18h]
  _QWORD *v8; // [rsp+58h] [rbp+20h]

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
    for ( i = (__int64)v8; (_QWORD *)i != v7; i += 16LL )
      Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::~task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>(i);
    throw;
  }
  return a3;
}
