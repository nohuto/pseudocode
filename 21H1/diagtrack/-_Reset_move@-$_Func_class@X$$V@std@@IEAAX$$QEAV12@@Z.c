/*
 * XREFs of ?_Reset_move@?$_Func_class@X$$V@std@@IEAAX$$QEAV12@@Z @ 0x18004CCB4
 * Callers:
 *     ?_Swap@?$_Func_class@XJ@std@@IEAAXAEAV12@@Z @ 0x18004C300 (-_Swap@-$_Func_class@XJ@std@@IEAAXAEAV12@@Z.c)
 *     ??0WorkItem@Diagnostics@Microsoft@@QEAA@AEBVIScenarioDef@12@$$QEAV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@$$QEAV?$function@$$A6AXJ@Z@5@@Z @ 0x18004CDC0 (--0WorkItem@Diagnostics@Microsoft@@QEAA@AEBVIScenarioDef@12@$$QEAV-$vector@V-$shared_ptr@$$CBVIA.c)
 *     ??0?$function@$$A6AXXZ@std@@QEAA@$$QEAV01@@Z @ 0x18010AA80 (--0-$function@$$A6AXXZ@std@@QEAA@$$QEAV01@@Z.c)
 * Callees:
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x18004CC7C (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::_Func_class<void,>::_Reset_move(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdx

  v4 = *(_QWORD *)(a2 + 56);
  if ( v4 )
  {
    if ( v4 == a2 )
    {
      *(_QWORD *)(a1 + 56) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 8LL))(v4, a1);
      std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(a2, v5);
    }
    else
    {
      *(_QWORD *)(a1 + 56) = v4;
      *(_QWORD *)(a2 + 56) = 0LL;
    }
  }
}
