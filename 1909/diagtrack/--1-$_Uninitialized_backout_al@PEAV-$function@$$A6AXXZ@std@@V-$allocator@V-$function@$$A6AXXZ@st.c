/*
 * XREFs of ??1?$_Uninitialized_backout_al@PEAV?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@QEAA@XZ @ 0x18009542C
 * Callers:
 *     _std::vector_std::function_void___cdecl(void)__std::allocator_std::function_void___cdecl(void)_____::_Emplace_reallocate_std::function_void___cdecl(void)____::_1_::dtor$24 @ 0x180093F6D (_std--vector_std--function_void___cdecl(void)__std--allocator_std--function_void___cdecl(void)__.c)
 *     _std::vector_std::function_void___cdecl(void)__std::allocator_std::function_void___cdecl(void)_____::_Emplace_reallocate_std::function_void___cdecl(void)____::_1_::dtor$28 @ 0x180093F79 (_std--vector_std--function_void___cdecl(void)__std--allocator_std--function_void____ea_180093F79.c)
 *     _std::vector_std::function_void___cdecl(void)__std::allocator_std::function_void___cdecl(void)_____::_Emplace_reallocate_std::function_void___cdecl(void)____::_1_::dtor$32 @ 0x180093F85 (_std--vector_std--function_void___cdecl(void)__std--allocator_std--function_void____ea_180093F85.c)
 * Callees:
 *     ??_G?$function@$$A6AXXZ@std@@QEAAPEAXI@Z @ 0x18007EBE4 (--_G-$function@$$A6AXXZ@std@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall std::_Uninitialized_backout_al<std::function<void (void)> *,std::allocator<std::function<void (void)>>>::~_Uninitialized_backout_al<std::function<void (void)> *,std::allocator<std::function<void (void)>>>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v2; // rdi
  __int64 i; // rbx
  __int64 result; // rax

  v2 = a1[1];
  for ( i = *a1; i != v2; i += 64LL )
    result = std::function<void (void)>::`scalar deleting destructor'(i, a2);
  return result;
}
