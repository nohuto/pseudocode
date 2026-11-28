/*
 * XREFs of ?_Destroy@?$vector@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@AEAAXPEAV?$function@$$A6AXXZ@2@0@Z @ 0x18008E5B8
 * Callers:
 *     _std::vector_std::function_void___cdecl(void)__std::allocator_std::function_void___cdecl(void)_____::_Emplace_reallocate_std::function_void___cdecl(void)____::_1_::catch$35 @ 0x180088FA1 (_std--vector_std--function_void___cdecl(void)__std--allocator_std--function_void____ea_180088FA1.c)
 * Callees:
 *     ??_G?$function@$$A6AXXZ@std@@QEAAPEAXI@Z @ 0x180073BA4 (--_G-$function@$$A6AXXZ@std@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall std::vector<std::function<void (void)>>::_Destroy(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  __int64 result; // rax

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      result = std::function<void (void)>::`scalar deleting destructor'(v4, a2);
      v4 += 64LL;
    }
    while ( v4 != a3 );
  }
  return result;
}
