/*
 * XREFs of ?_Destroy@?$vector@V?$function@$$A6AX_N@Z@std@@V?$allocator@V?$function@$$A6AX_N@Z@std@@@2@@std@@AEAAXPEAV?$function@$$A6AX_N@Z@2@0@Z @ 0x18009C5E8
 * Callers:
 *     _std::vector_std::function_void___cdecl(unsigned_long)__std::allocator_std::function_void___cdecl(unsigned_long)_____::_Emplace_reallocate_std::function_void___cdecl(unsigned_long)__const_&___ptr64__::_1_::catch$33 @ 0x180095E69 (_std--vector_std--function_void___cdecl(unsigned_long)__std--allocator_std--functio_ea_180095E69.c)
 *     _std::vector_std::function_void___cdecl(bool)__std::allocator_std::function_void___cdecl(bool)_____::_Emplace_reallocate_std::function_void___cdecl(bool)__const_&___ptr64__::_1_::catch$40 @ 0x1800960FB (_std--vector_std--function_void___cdecl(bool)__std--allocator_std--function_void____ea_1800960FB.c)
 *     _std::vector_std::function_void___cdecl(unsigned_long)__std::allocator_std::function_void___cdecl(unsigned_long)_____::_Emplace_reallocate_std::function_void___cdecl(unsigned_long)____::_1_::catch$35 @ 0x18009699D (_std--vector_std--function_void___cdecl(unsigned_long)__std--allocator_std--functio_ea_18009699D.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x180045314 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 */

__int64 __fastcall std::vector<std::function<void (bool)>>::_Destroy(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  __int64 result; // rax

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      result = std::_Func_class<void,>::_Tidy(v4, a2);
      v4 += 64LL;
    }
    while ( v4 != a3 );
  }
  return result;
}
