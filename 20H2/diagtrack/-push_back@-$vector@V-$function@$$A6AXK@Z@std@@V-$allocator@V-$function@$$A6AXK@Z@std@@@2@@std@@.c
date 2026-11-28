/*
 * XREFs of ?push_back@?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@QEAAX$$QEAV?$function@$$A6AXK@Z@2@@Z @ 0x180188B90
 * Callers:
 *     ??0UserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801856F4 (--0UserManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$construct@V?$function@$$A6AXK@Z@std@@V12@@?$_Default_allocator_traits@V?$allocator@V?$function@$$A6AXK@Z@std@@@std@@@std@@SAXAEAV?$allocator@V?$function@$$A6AXK@Z@std@@@1@QEAV?$function@$$A6AXK@Z@1@$$QEAV31@@Z @ 0x180185320 (--$construct@V-$function@$$A6AXK@Z@std@@V12@@-$_Default_allocator_traits@V-$allocator@V-$functio.c)
 */

void __fastcall std::vector<std::function<void (unsigned long)>>::push_back(__int64 *a1, __int64 a2)
{
  __int64 v4; // rdx

  v4 = a1[1];
  if ( a1[2] == v4 )
  {
    std::vector<std::function<void (unsigned long)>>::_Emplace_reallocate<std::function<void (unsigned long)>>(
      a1,
      v4,
      a2);
  }
  else
  {
    std::_Default_allocator_traits<std::allocator<std::function<void (unsigned long)>>>::construct<std::function<void (unsigned long)>,std::function<void (unsigned long)>>(
      (__int64)a1,
      v4,
      a2);
    a1[1] += 64LL;
  }
}
