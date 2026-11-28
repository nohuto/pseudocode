/*
 * XREFs of ??1?$_Uninitialized_backout_al@PEAV?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@QEAA@XZ @ 0x18009E6C4
 * Callers:
 *     _std::vector_std::function_void___cdecl(void)__std::allocator_std::function_void___cdecl(void)_____::_Emplace_reallocate_std::function_void___cdecl(void)____::_1_::dtor$24 @ 0x18009D510 (_std--vector_std--function_void___cdecl(void)__std--allocator_std--function_void___cdecl(void)__.c)
 *     _std::vector_std::function_void___cdecl(void)__std::allocator_std::function_void___cdecl(void)_____::_Emplace_reallocate_std::function_void___cdecl(void)____::_1_::dtor$28 @ 0x18009D51C (_std--vector_std--function_void___cdecl(void)__std--allocator_std--function_void____ea_18009D51C.c)
 *     _std::vector_std::function_void___cdecl(void)__std::allocator_std::function_void___cdecl(void)_____::_Emplace_reallocate_std::function_void___cdecl(void)____::_1_::dtor$32 @ 0x18009D528 (_std--vector_std--function_void___cdecl(void)__std--allocator_std--function_void____ea_18009D528.c)
 * Callees:
 *     ??_G?$function@$$A6AXXZ@std@@QEAAPEAXI@Z @ 0x1800418E0 (--_G-$function@$$A6AXXZ@std@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall std::_Uninitialized_backout_al<std::function<void (void)> *,std::allocator<std::function<void (void)>>>::~_Uninitialized_backout_al<std::function<void (void)> *,std::allocator<std::function<void (void)>>>(
        __int64 *a1)
{
  __int64 v1; // rdi
  __int64 i; // rbx
  __int64 result; // rax

  v1 = a1[1];
  for ( i = *a1; i != v1; i += 64LL )
    result = std::function<void (void)>::`scalar deleting destructor'(i);
  return result;
}
