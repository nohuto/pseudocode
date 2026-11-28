/*
 * XREFs of ?_ReachedEndElement@CControlPanelTasks@@AEAA_NPEAUIXmlReader@@@Z @ 0x1800D6604
 * Callers:
 *     ?_ReachedCategoryOrEndElement@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x1800D677C (-_ReachedCategoryOrEndElement@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CControlPanelTasks::_ReachedEndElement(CControlPanelTasks *this, struct IXmlReader *a2)
{
  int v2; // eax
  char v3; // cl
  int v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->GetNodeType)(a2, &v5);
  v3 = 0;
  if ( v2 >= 0 )
    return v5 == 15;
  return v3;
}
