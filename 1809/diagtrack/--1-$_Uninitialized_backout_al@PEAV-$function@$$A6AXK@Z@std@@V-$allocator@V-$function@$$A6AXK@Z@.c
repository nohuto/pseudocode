/*
 * XREFs of ??1?$_Uninitialized_backout_al@PEAV?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@QEAA@XZ @ 0x180097E70
 * Callers:
 *     _std::vector_std::function_void___cdecl(unsigned_long)__std::allocator_std::function_void___cdecl(unsigned_long)_____::_Emplace_reallocate_std::function_void___cdecl(unsigned_long)__const_&___ptr64__::_1_::dtor$17 @ 0x180095E2D (_std--vector_std--function_void___cdecl(unsigned_long)__std--allocator_std--function_void___cdec.c)
 *     _std::vector_std::function_void___cdecl(unsigned_long)__std::allocator_std::function_void___cdecl(unsigned_long)_____::_Emplace_reallocate_std::function_void___cdecl(unsigned_long)__const_&___ptr64__::_1_::dtor$22 @ 0x180095E39 (_std--vector_std--function_void___cdecl(unsigned_long)__std--allocator_std--functio_ea_180095E39.c)
 *     _std::vector_std::function_void___cdecl(unsigned_long)__std::allocator_std::function_void___cdecl(unsigned_long)_____::_Emplace_reallocate_std::function_void___cdecl(unsigned_long)__const_&___ptr64__::_1_::dtor$28 @ 0x180095E51 (_std--vector_std--function_void___cdecl(unsigned_long)__std--allocator_std--functio_ea_180095E51.c)
 *     _std::vector_std::function_void___cdecl(bool)__std::allocator_std::function_void___cdecl(bool)_____::_Emplace_reallocate_std::function_void___cdecl(bool)__const_&___ptr64__::_1_::dtor$24 @ 0x1800960BF (_std--vector_std--function_void___cdecl(bool)__std--allocator_std--function_void___cdecl(bool)__.c)
 *     _std::vector_std::function_void___cdecl(bool)__std::allocator_std::function_void___cdecl(bool)_____::_Emplace_reallocate_std::function_void___cdecl(bool)__const_&___ptr64__::_1_::dtor$29 @ 0x1800960CB (_std--vector_std--function_void___cdecl(bool)__std--allocator_std--function_void____ea_1800960CB.c)
 *     _std::vector_std::function_void___cdecl(bool)__std::allocator_std::function_void___cdecl(bool)_____::_Emplace_reallocate_std::function_void___cdecl(bool)__const_&___ptr64__::_1_::dtor$35 @ 0x1800960E3 (_std--vector_std--function_void___cdecl(bool)__std--allocator_std--function_void____ea_1800960E3.c)
 *     _std::vector_std::function_void___cdecl(unsigned_long)__std::allocator_std::function_void___cdecl(unsigned_long)_____::_Emplace_reallocate_std::function_void___cdecl(unsigned_long)____::_1_::dtor$19 @ 0x180096961 (_std--vector_std--function_void___cdecl(unsigned_long)__std--allocator_std--functio_ea_180096961.c)
 *     _std::vector_std::function_void___cdecl(unsigned_long)__std::allocator_std::function_void___cdecl(unsigned_long)_____::_Emplace_reallocate_std::function_void___cdecl(unsigned_long)____::_1_::dtor$24 @ 0x18009696D (_std--vector_std--function_void___cdecl(unsigned_long)__std--allocator_std--functio_ea_18009696D.c)
 *     _std::vector_std::function_void___cdecl(unsigned_long)__std::allocator_std::function_void___cdecl(unsigned_long)_____::_Emplace_reallocate_std::function_void___cdecl(unsigned_long)____::_1_::dtor$30 @ 0x180096985 (_std--vector_std--function_void___cdecl(unsigned_long)__std--allocator_std--functio_ea_180096985.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x180045314 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 */

__int64 __fastcall std::_Uninitialized_backout_al<std::function<void (unsigned long)> *,std::allocator<std::function<void (unsigned long)>>>::~_Uninitialized_backout_al<std::function<void (unsigned long)> *,std::allocator<std::function<void (unsigned long)>>>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v2; // rdi
  __int64 i; // rbx
  __int64 result; // rax

  v2 = a1[1];
  for ( i = *a1; i != v2; i += 64LL )
    result = std::_Func_class<void,>::_Tidy(i, a2);
  return result;
}
