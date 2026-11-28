/*
 * XREFs of _std::vector_std::function_void___cdecl(unsigned_long)__std::allocator_std::function_void___cdecl(unsigned_long)_____::emplace_back_std::function_void___cdecl(unsigned_long)__const_&___ptr64__::_1_::catch$56 @ 0x18007E0AD
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x180154218 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 */

void __fastcall __noreturn std::vector_std::function_void___cdecl_unsigned_long___std::allocator_std::function_void___cdecl_unsigned_long______::emplace_back_std::function_void___cdecl_unsigned_long___const_____ptr64__::_1_::catch_56(
        __int64 a1,
        __int64 a2)
{
  char *v3; // rbx

  v3 = *(char **)(a2 + 128);
  if ( *(_BYTE *)(a2 + 112) )
    std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(&v3[64 * *(_QWORD *)(a2 + 136)]);
  std::_Deallocate(v3, *(_QWORD *)(a2 + 48), 0x40uLL);
  throw;
}
