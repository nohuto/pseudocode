/*
 * XREFs of ??0?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x1801F4418
 * Callers:
 *     ?GetCompletionEscalationActions@AgentEscalationScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x1801F92B0 (-GetCompletionEscalationActions@AgentEscalationScenarioDef@Diagnostics@Microsoft@@UEBA-AV-$vecto.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@0@0AEAV?$allocator@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18004C0CC (--$_Destroy_range@V-$allocator@V-$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@s.c)
 *     ?allocate@?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@2@_K@Z @ 0x18004C7BC (-allocate@-$allocator@V-$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAV-.c)
 */

__int64 *__fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 v4; // rsi
  unsigned __int64 v5; // rsi
  __int64 v6; // rax
  _QWORD *v7; // rbx
  _QWORD *v8; // rdx
  _QWORD *i; // rcx
  __int64 v10; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4 = a2[1];
  if ( *a2 != v4 )
  {
    v5 = (v4 - *a2) >> 4;
    v6 = std::allocator<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::allocate((__int64)a1, v5);
    *a1 = v6;
    v7 = (_QWORD *)v6;
    a1[1] = v6;
    a1[2] = v6 + 16 * v5;
    v8 = (_QWORD *)a2[1];
    for ( i = (_QWORD *)*a2; i != v8; i += 2 )
    {
      *v7 = 0LL;
      v7[1] = 0LL;
      v10 = i[1];
      if ( v10 )
        _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
      *v7 = *i;
      v7[1] = i[1];
      v7 += 2;
    }
    std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo const>>>(
      (__int64)v7,
      (__int64)v7);
    a1[1] = (__int64)v7;
  }
  return a1;
}
