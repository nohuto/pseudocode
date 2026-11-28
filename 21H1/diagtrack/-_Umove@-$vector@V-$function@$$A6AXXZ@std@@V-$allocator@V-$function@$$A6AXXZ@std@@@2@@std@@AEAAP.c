/*
 * XREFs of ?_Umove@?$vector@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@AEAAPEAV?$function@$$A6AXXZ@2@PEAV32@00@Z @ 0x18010AB10
 * Callers:
 *     ??$_Emplace_reallocate@V?$function@$$A6AXXZ@std@@@?$vector@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@QEAAPEAV?$function@$$A6AXXZ@1@QEAV21@$$QEAV21@@Z @ 0x18010A904 (--$_Emplace_reallocate@V-$function@$$A6AXXZ@std@@@-$vector@V-$function@$$A6AXXZ@std@@V-$allocato.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$function@$$A6AXK@Z@std@@@std@@@std@@YAXPEAV?$function@$$A6AXK@Z@0@0AEAV?$allocator@V?$function@$$A6AXK@Z@std@@@0@@Z @ 0x18010A79C (--$_Destroy_range@V-$allocator@V-$function@$$A6AXK@Z@std@@@std@@@std@@YAXPEAV-$function@$$A6AXK@.c)
 *     ??0?$function@$$A6AXXZ@std@@QEAA@$$QEAV01@@Z @ 0x18010AA80 (--0-$function@$$A6AXXZ@std@@QEAA@$$QEAV01@@Z.c)
 */

__int64 __fastcall std::vector<std::function<void (void)>>::_Umove(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 i; // rdi

  for ( i = a2; i != a3; i += 64LL )
  {
    std::function<void (void)>::function<void (void)>(a4, i);
    a4 += 64LL;
  }
  std::_Destroy_range<std::allocator<std::function<void (unsigned long)>>>(a4, a4);
  return a4;
}
