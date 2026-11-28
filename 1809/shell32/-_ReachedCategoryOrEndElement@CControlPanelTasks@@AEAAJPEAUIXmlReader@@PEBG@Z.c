/*
 * XREFs of ?_ReachedCategoryOrEndElement@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x1800D677C
 * Callers:
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x1800D7580 (-_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 * Callees:
 *     ?_ReachedEndElement@CControlPanelTasks@@AEAA_NPEAUIXmlReader@@@Z @ 0x1800D6604 (-_ReachedEndElement@CControlPanelTasks@@AEAA_NPEAUIXmlReader@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelTasks::_ReachedCategoryOrEndElement(
        CControlPanelTasks *this,
        struct IXmlReader *a2,
        const unsigned __int16 *a3)
{
  unsigned int v5; // ebx
  CControlPanelTasks *v6; // rcx
  LPCWCH lpString1; // [rsp+30h] [rbp-28h] BYREF

  v5 = -2147467259;
  if ( ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(a2, &lpString1, 0LL) >= 0 )
  {
    if ( CompareStringOrdinal(lpString1, -1, L"category", -1, 1) == 2 )
    {
      return 0;
    }
    else if ( CControlPanelTasks::_ReachedEndElement(v6, a2) && CompareStringOrdinal(lpString1, -1, a3, -1, 1) == 2 )
    {
      return 1;
    }
  }
  return v5;
}
