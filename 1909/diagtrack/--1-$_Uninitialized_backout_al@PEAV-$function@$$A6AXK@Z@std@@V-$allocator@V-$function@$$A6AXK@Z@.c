/*
 * XREFs of ??1?$_Uninitialized_backout_al@PEAV?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@QEAA@XZ @ 0x18008E8A0
 * Callers:
 *     _std::vector_std::function_void___cdecl(unsigned_long)__std::allocator_std::function_void___cdecl(unsigned_long)_____::_Emplace_reallocate_std::function_void___cdecl(unsigned_long)__const_&__::_1_::dtor$17 @ 0x18008C7F0 (_std--vector_std--function_void___cdecl(unsigned_long)__std--allocator_std--function_void___cdec.c)
 *     _std::vector_std::function_void___cdecl(unsigned_long)__std::allocator_std::function_void___cdecl(unsigned_long)_____::_Emplace_reallocate_std::function_void___cdecl(unsigned_long)__const_&__::_1_::dtor$22 @ 0x18008C7FC (_std--vector_std--function_void___cdecl(unsigned_long)__std--allocator_std--functio_ea_18008C7FC.c)
 *     _std::vector_std::function_void___cdecl(unsigned_long)__std::allocator_std::function_void___cdecl(unsigned_long)_____::_Emplace_reallocate_std::function_void___cdecl(unsigned_long)__const_&__::_1_::dtor$28 @ 0x18008C814 (_std--vector_std--function_void___cdecl(unsigned_long)__std--allocator_std--functio_ea_18008C814.c)
 *     _std::vector_std::function_void___cdecl(bool)__std::allocator_std::function_void___cdecl(bool)_____::_Emplace_reallocate_std::function_void___cdecl(bool)__const_&__::_1_::dtor$24 @ 0x18008CA90 (_std--vector_std--function_void___cdecl(bool)__std--allocator_std--function_void___cdecl(bool)__.c)
 *     _std::vector_std::function_void___cdecl(bool)__std::allocator_std::function_void___cdecl(bool)_____::_Emplace_reallocate_std::function_void___cdecl(bool)__const_&__::_1_::dtor$29 @ 0x18008CA9C (_std--vector_std--function_void___cdecl(bool)__std--allocator_std--function_void____ea_18008CA9C.c)
 *     _std::vector_std::function_void___cdecl(bool)__std::allocator_std::function_void___cdecl(bool)_____::_Emplace_reallocate_std::function_void___cdecl(bool)__const_&__::_1_::dtor$35 @ 0x18008CAB4 (_std--vector_std--function_void___cdecl(bool)__std--allocator_std--function_void____ea_18008CAB4.c)
 *     _std::vector_std::function_void___cdecl(unsigned_long)__std::allocator_std::function_void___cdecl(unsigned_long)_____::_Emplace_reallocate_std::function_void___cdecl(unsigned_long)____::_1_::dtor$19 @ 0x18008D340 (_std--vector_std--function_void___cdecl(unsigned_long)__std--allocator_std--functio_ea_18008D340.c)
 *     _std::vector_std::function_void___cdecl(unsigned_long)__std::allocator_std::function_void___cdecl(unsigned_long)_____::_Emplace_reallocate_std::function_void___cdecl(unsigned_long)____::_1_::dtor$24 @ 0x18008D34C (_std--vector_std--function_void___cdecl(unsigned_long)__std--allocator_std--functio_ea_18008D34C.c)
 *     _std::vector_std::function_void___cdecl(unsigned_long)__std::allocator_std::function_void___cdecl(unsigned_long)_____::_Emplace_reallocate_std::function_void___cdecl(unsigned_long)____::_1_::dtor$30 @ 0x18008D364 (_std--vector_std--function_void___cdecl(unsigned_long)__std--allocator_std--functio_ea_18008D364.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x180056E44 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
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
