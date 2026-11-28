/*
 * XREFs of ?SendPerfSQMNavPaneAction@@YAJPEAVElement@DirectUI@@K@Z @ 0x1800A0370
 * Callers:
 *     ?OnAfterExpand@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z @ 0x18006F6A0 (-OnAfterExpand@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x18038B2C0 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?SendSQMData@CProperTreeModuleInner@@QEAAXK@Z @ 0x18006E6C8 (-SendSQMData@CProperTreeModuleInner@@QEAAXK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SendPerfSQMNavPaneAction(struct DirectUI::Element *a1, int a2)
{
  unsigned int v3; // esi
  DirectUI::Element *Parent; // rdi
  struct DirectUI::IClassInfo *v5; // rbx

  v3 = -2147467259;
  Parent = DirectUI::Element::GetParent(a1);
  if ( Parent )
  {
    do
    {
      v5 = CProperTreeModuleInner::Class;
      if ( (struct DirectUI::IClassInfo *)(*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)Parent + 280LL))(Parent) == v5 )
        break;
      Parent = DirectUI::Element::GetParent(Parent);
    }
    while ( Parent );
    if ( Parent )
    {
      CProperTreeModuleInner::SendSQMData(Parent, a2);
      return 0;
    }
  }
  return v3;
}
