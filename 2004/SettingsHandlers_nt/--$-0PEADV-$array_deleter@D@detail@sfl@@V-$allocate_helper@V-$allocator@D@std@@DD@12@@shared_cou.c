/*
 * XREFs of ??$?0PEADV?$array_deleter@D@detail@sfl@@V?$allocate_helper@V?$allocator@D@std@@DD@12@@shared_count@detail@boost@@QEAA@PEADV?$array_deleter@D@1sfl@@V?$allocate_helper@V?$allocator@D@std@@DD@14@@Z @ 0x1800EA1A8
 * Callers:
 *     ??$allocate_array@DV?$allocator@D@std@@@sfl@@YA?AV?$shared_ptr@D@boost@@AEBV?$allocator@D@std@@_K@Z @ 0x1800E9248 (--$allocate_array@DV-$allocator@D@std@@@sfl@@YA-AV-$shared_ptr@D@boost@@AEBV-$allocator@D@std@@_.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180236298 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18023652C (-_Xbad_alloc@std@@YAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
PVOID *__fastcall boost::detail::shared_count::shared_count(PVOID *a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v8; // r15
  char *v9; // rdx
  __int64 v10; // rax
  _RTL_AVL_TABLE *v11; // rcx
  PVOID *result; // rax

  try
  {
    *a1 = 0LL;
    v8 = *(_QWORD **)(a4 + 16);
    v9 = 0LL;
    if ( *(_QWORD *)(a4 + 8) != -64LL )
    {
      v9 = (char *)operator new(*(_QWORD *)(a4 + 8) + 64LL);
      if ( !v9 )
        std::_Xbad_alloc();
    }
    *v8 = v9 + 64;
    *a1 = v9;
    v10 = *(_QWORD *)(a4 + 8);
    v11 = *(_RTL_AVL_TABLE **)(a4 + 16);
    *((_DWORD *)v9 + 2) = 1;
    *((_DWORD *)v9 + 3) = 1;
    *(_QWORD *)v9 = &boost::detail::sp_counted_impl_pda<char *,sfl::detail::array_deleter<char>,sfl::detail::allocate_helper<std::allocator<char>,char,char>>::`vftable';
    *((_QWORD *)v9 + 2) = a2;
    *(_OWORD *)(v9 + 24) = *(_OWORD *)a3;
    *((_QWORD *)v9 + 6) = v10;
    *((_QWORD *)v9 + 7) = v11;
    if ( *(_QWORD *)(a3 + 8) )
      *(_QWORD *)(a3 + 8) = 0LL;
    result = a1;
  }
  catch ( ... )
  {
    if ( *(_QWORD *)(a3 + 8) )
      *(_QWORD *)(a3 + 8) = 0LL;
    if ( *a1 )
      std::_Wrap_alloc<std::allocator<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>>::deallocate(v11, *a1);
    throw;
  }
  return result;
}
