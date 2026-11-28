/*
 * XREFs of ?_Reallocate@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IEAAX_K@Z @ 0x1800525CC
 * Callers:
 *     ??0?$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ @ 0x180051F6C (--0-$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ.c)
 *     ?push_back@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QEAAX$$QEAD@Z @ 0x180052470 (-push_back@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QEAAX$.c)
 * Callees:
 *     ??$_Uninit_move@PEADPEADV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@D@std@@YAPEADPEAD00AEAU?$_Wrap_alloc@V?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800554E0 (--$_Uninit_move@PEADPEADV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@D@std@@YA.c)
 *     ??2@YAPEAX_K@Z @ 0x180236298 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
char *__fastcall std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Reallocate(
        __int64 a1,
        size_t a2)
{
  __int64 v4; // rcx
  unsigned __int64 v5; // rax
  size_t v6; // rax
  char *v7; // r14
  volatile signed __int32 *v8; // rdi
  __int64 v9; // r12
  volatile signed __int32 *v10; // rdi
  unsigned __int64 v11; // rcx
  char *result; // rax
  __int64 untyped_deleter; // rax

  v4 = *(_QWORD *)(a1 + 40);
  v5 = *(_QWORD *)(v4 + 1040);
  if ( v5 < a2 )
  {
    v7 = (char *)operator new(a2);
  }
  else
  {
    v6 = v5 - a2;
    *(_QWORD *)(v4 + 1040) = v6;
    v7 = (char *)(v6 + v4);
  }
  v8 = *(volatile signed __int32 **)(a1 + 32);
  if ( v8 )
    _InterlockedIncrement(v8 + 2);
  try
  {
    std::_Uninit_move<char *,char *,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>,char>();
    if ( v8 )
    {
      if ( _InterlockedExchangeAdd(v8 + 2, 0xFFFFFFFF) == 1 )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
        if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      }
    }
  }
  catch ( ... )
  {
    untyped_deleter = boost::detail::sp_counted_impl_pd<char const *,bond::blob::deleter<std::shared_ptr<char const>>>::get_untyped_deleter(a1);
    std::_Wrap_alloc<sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::deallocate(untyped_deleter, v7);
    throw;
  }
  v9 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1;
  if ( *(_QWORD *)a1 )
  {
    v10 = *(volatile signed __int32 **)(a1 + 32);
    if ( v10 )
    {
      _InterlockedIncrement(v10 + 2);
      if ( _InterlockedExchangeAdd(v10 + 2, 0xFFFFFFFF) == 1 )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
        if ( _InterlockedExchangeAdd(v10 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
      }
    }
    v11 = *(_QWORD *)(a1 + 40);
    if ( *(_QWORD *)a1 >= v11 + 1040 || *(_QWORD *)a1 < v11 )
      operator delete(*(void **)a1);
  }
  *(_QWORD *)(a1 + 16) = &v7[a2];
  result = &v7[v9];
  *(_QWORD *)(a1 + 8) = &v7[v9];
  *(_QWORD *)a1 = v7;
  return result;
}
