/*
 * XREFs of ??1?$list@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x180139168
 * Callers:
 *     _Microsoft::Diagnostics::EscalationEngine::EscalationEngine_::_1_::dtor$5 @ 0x1802C1703 (_Microsoft--Diagnostics--EscalationEngine--EscalationEngine_--_1_--dtor$5.c)
 * Callees:
 *     ??$_Freenode@V?$allocator@U?$_List_node@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_List_node@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x180139280 (--$_Freenode@V-$allocator@U-$_List_node@V-$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@.c)
 */

void __fastcall std::list<std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>>::~list<std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>>(
        char **a1)
{
  char *v1; // rdx
  _QWORD *v3; // rdx
  _QWORD *v4; // rbx

  v1 = *a1;
  **((_QWORD **)*a1 + 1) = 0LL;
  v3 = *(_QWORD **)v1;
  if ( v3 )
  {
    do
    {
      v4 = (_QWORD *)*v3;
      std::_List_node<std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>,void *>::_Freenode<std::allocator<std::_List_node<std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>,void *>>>();
      v3 = v4;
    }
    while ( v4 );
  }
  std::_Deallocate<16,0>(*a1, (const struct std::nothrow_t *)0x20);
}
