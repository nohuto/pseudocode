/*
 * XREFs of ??$construct@V?$function@$$A6AXK@Z@std@@V12@@?$_Default_allocator_traits@V?$allocator@V?$function@$$A6AXK@Z@std@@@std@@@std@@SAXAEAV?$allocator@V?$function@$$A6AXK@Z@std@@@1@QEAV?$function@$$A6AXK@Z@1@$$QEAV31@@Z @ 0x18007D83C
 * Callers:
 *     ??$emplace_back@V?$function@$$A6AXK@Z@std@@@?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@QEAAAEAV?$function@$$A6AXK@Z@1@$$QEAV21@@Z @ 0x18007E24C (--$emplace_back@V-$function@$$A6AXK@Z@std@@@-$vector@V-$function@$$A6AXK@Z@std@@V-$allocator@V-$.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x180154218 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
_UNKNOWN **__fastcall std::_Default_allocator_traits<std::allocator<std::function<void (unsigned long)>>>::construct<std::function<void (unsigned long)>,std::function<void (unsigned long)>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  _UNKNOWN **result; // rax
  __int64 v5; // rcx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  result = &retaddr;
  *(_QWORD *)(a2 + 56) = 0LL;
  v5 = *(_QWORD *)(a3 + 56);
  if ( v5 )
  {
    if ( v5 == a3 )
    {
      *(_QWORD *)(a2 + 56) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
      return (_UNKNOWN **)std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(a3);
    }
    else
    {
      *(_QWORD *)(a2 + 56) = v5;
      *(_QWORD *)(a3 + 56) = 0LL;
    }
  }
  return result;
}
