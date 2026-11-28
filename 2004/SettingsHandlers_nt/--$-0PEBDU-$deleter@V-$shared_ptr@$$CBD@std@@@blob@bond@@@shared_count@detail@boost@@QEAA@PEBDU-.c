/*
 * XREFs of ??$?0PEBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@shared_count@detail@boost@@QEAA@PEBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@Z @ 0x180055528
 * Callers:
 *     ?buffer_to_blob@cloud_store@wil@@CA?AVblob@bond@@AEBV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@@Z @ 0x18004F828 (-buffer_to_blob@cloud_store@wil@@CA-AVblob@bond@@AEBV-$com_ptr_t@UIBuffer@Streams@Storage@Window.c)
 * Callees:
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x180033684 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180236298 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall boost::detail::shared_count::shared_count(_QWORD *a1, __int64 a2, __int64 *a3)
{
  _DWORD *v6; // rax
  _DWORD *v7; // rbx
  volatile signed __int32 *v8; // rbx

  try
  {
    *a1 = 0LL;
    v6 = operator new(0x28uLL);
    v7 = v6;
    if ( v6 )
    {
      v6[2] = 1;
      v6[3] = 1;
      *(_QWORD *)v6 = &boost::detail::sp_counted_impl_pd<char const *,bond::blob::deleter<std::shared_ptr<char const>>>::`vftable';
      *((_QWORD *)v6 + 2) = a2;
      std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
        (_QWORD *)v6 + 3,
        a3);
    }
  }
  catch ( ... )
  {
    bond::blob::deleter<std::shared_ptr<char const>>::operator()(a3);
    throw;
  }
  *a1 = v7;
  v8 = (volatile signed __int32 *)a3[1];
  if ( v8 )
  {
    if ( _InterlockedExchangeAdd(v8 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
      if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
    }
  }
  return a1;
}
