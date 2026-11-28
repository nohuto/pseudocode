/*
 * XREFs of ??1?$list@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1800716AC
 * Callers:
 *     _Microsoft::Diagnostics::EscalationEngine::EscalationEngine_::_1_::dtor$5 @ 0x1800FF3A9 (_Microsoft--Diagnostics--EscalationEngine--EscalationEngine_--_1_--dtor$5.c)
 * Callees:
 *     ?_Freenode@?$_List_buy@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXPEAU?$_List_node@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x18007AFC4 (-_Freenode@-$_List_buy@V-$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@V-$allocat.c)
 */

void __fastcall std::list<std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>>::~list<std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>>(
        char **a1)
{
  char *v2; // rdx
  char *v3; // rcx
  char *v4; // rbx

  v2 = *(char **)*a1;
  *(_QWORD *)*a1 = *a1;
  *((_QWORD *)*a1 + 1) = *a1;
  a1[1] = 0LL;
  v3 = *a1;
  if ( v2 != v3 )
  {
    do
    {
      v4 = *(char **)v2;
      std::_List_buy<std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>>::_Freenode();
      v3 = *a1;
      v2 = v4;
    }
    while ( v4 != *a1 );
  }
  std::_Deallocate(v3, 1uLL, 0x20uLL);
}
