/*
 * XREFs of ??1?$list@U?$pair@$$CBU_GUID@@V?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800E2A2C
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioStorageState::ScenarioStorageState_::_1_::dtor$17 @ 0x1800E2803 (_Microsoft--Diagnostics--ScenarioStorageState--ScenarioStorageState_--_1_--dtor$17.c)
 * Callees:
 *     ?_Freenode@?$_List_buy@U?$pair@$$CBU_GUID@@V?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@QEAAXPEAU?$_List_node@U?$pair@$$CBU_GUID@@V?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@2@@Z @ 0x1800F04A0 (-_Freenode@-$_List_buy@U-$pair@$$CBU_GUID@@V-$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@.c)
 */

void __fastcall std::list<std::pair<_GUID const,std::unique_ptr<Microsoft::Diagnostics::SelfDiagProfile>>>::~list<std::pair<_GUID const,std::unique_ptr<Microsoft::Diagnostics::SelfDiagProfile>>>(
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
      std::_List_buy<std::pair<_GUID const,std::unique_ptr<Microsoft::Diagnostics::SelfDiagProfile>>>::_Freenode();
      v3 = *a1;
      v2 = v4;
    }
    while ( v4 != *a1 );
  }
  std::_Deallocate(v3, 1uLL, 0x28uLL);
}
