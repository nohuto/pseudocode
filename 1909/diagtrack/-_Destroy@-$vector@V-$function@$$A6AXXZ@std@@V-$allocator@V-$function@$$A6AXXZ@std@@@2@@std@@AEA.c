/*
 * XREFs of ?_Destroy@?$vector@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@AEAAXPEAV?$function@$$A6AXXZ@2@0@Z @ 0x180099598
 * Callers:
 *     _std::vector_std::function_void___cdecl(void)__std::allocator_std::function_void___cdecl(void)_____::_Emplace_reallocate_std::function_void___cdecl(void)____::_1_::catch$35 @ 0x180093F91 (_std--vector_std--function_void___cdecl(void)__std--allocator_std--function_void____ea_180093F91.c)
 * Callees:
 *     ??_G?$function@$$A6AXXZ@std@@QEAAPEAXI@Z @ 0x18007EBE4 (--_G-$function@$$A6AXXZ@std@@QEAAPEAXI@Z.c)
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
