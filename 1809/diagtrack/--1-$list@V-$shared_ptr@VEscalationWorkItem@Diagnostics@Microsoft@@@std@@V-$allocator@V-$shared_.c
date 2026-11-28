/*
 * XREFs of ??1?$list@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x18008872C
 * Callers:
 *     _Microsoft::Diagnostics::EscalationEngine::EscalationEngine_::_1_::dtor$5 @ 0x18012C3D0 (_Microsoft--Diagnostics--EscalationEngine--EscalationEngine_--_1_--dtor$5.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::list<std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>>::~list<std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>>(
        __int64 a1)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rcx
  std::_Ref_count_base *v4; // rcx
  _QWORD *v5; // rsi

  v2 = **(_QWORD ***)a1;
  **(_QWORD **)a1 = *(_QWORD *)a1;
  *(_QWORD *)(*(_QWORD *)a1 + 8LL) = *(_QWORD *)a1;
  *(_QWORD *)(a1 + 8) = 0LL;
  v3 = *(_QWORD **)a1;
  if ( v2 != v3 )
  {
    do
    {
      v4 = (std::_Ref_count_base *)v2[3];
      v5 = (_QWORD *)*v2;
      if ( v4 )
        std::_Ref_count_base::_Decref(v4);
      std::_Deallocate<16,0>(v2, (const struct std::nothrow_t *)0x20);
      v3 = *(_QWORD **)a1;
      v2 = v5;
    }
    while ( v5 != *(_QWORD **)a1 );
  }
  std::_Deallocate<16,0>(v3, (const struct std::nothrow_t *)0x20);
}
