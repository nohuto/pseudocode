/*
 * XREFs of ?_CreateSplitButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAVElement@DirectUI@@PEAKPEAPEAV56@@Z @ 0x1800DCB00
 * Callers:
 *     ?_CreateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAVElement@DirectUI@@PEAKPEAPEAV56@@Z @ 0x1800DEC2C (-_CreateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerComma.c)
 * Callees:
 *     ?SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUIServiceProvider@@@Z @ 0x1800DCC48 (-SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUI.c)
 *     ?Create@CSplitButton@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@H@Z @ 0x1800DEC68 (-Create@CSplitButton@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@H@Z.c)
 *     ?_GetCommandElementParser@CCommandModuleInner@@AEAAJIPEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800DEE30 (-_GetCommandElementParser@CCommandModuleInner@@AEAAJIPEAPEAVDUIXmlParser@DirectUI@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall CCommandModuleInner::_CreateSplitButton(
        IUnknown **this,
        struct IShellFolder *a2,
        const struct _ITEMID_CHILD *a3,
        const struct ExplorerCommandItem *a4,
        struct DirectUI::Element *a5,
        unsigned int *a6,
        struct DirectUI::Element **a7)
{
  int v11; // ebx
  int CommandElementParser; // edi
  CSplitButton *v13; // rbx
  IUnknown *v14; // rcx
  IUnknown *v16; // rcx
  struct DirectUI::Element *v17; // [rsp+30h] [rbp-68h] BYREF
  struct DirectUI::DUIXmlParser *v18; // [rsp+38h] [rbp-60h] BYREF
  struct DirectUI::Element *v19; // [rsp+40h] [rbp-58h] BYREF

  *a7 = 0LL;
  v11 = *((_DWORD *)a4 + 4) & 2;
  CommandElementParser = CCommandModuleInner::_GetCommandElementParser(
                           (CCommandModuleInner *)this,
                           44 - (unsigned int)(v11 != 0),
                           &v18);
  if ( CommandElementParser >= 0 )
  {
    CommandElementParser = CSplitButton::Create(a5, 0LL, &v17, v11);
    if ( CommandElementParser >= 0 )
    {
      v13 = v17;
      CommandElementParser = DirectUI::DUIXmlParser::CreateElement(v18, L"CommandElement", v17, 0LL, 0LL, &v19);
      if ( CommandElementParser < 0 )
        goto LABEL_15;
      v14 = v13 ? (IUnknown *)((char *)v13 + 200) : 0LL;
      IUnknown_SetSite(v14, this[27]);
      CommandElementParser = CSplitButton::SetItem(
                               v13,
                               a2,
                               a3,
                               a4,
                               (struct IServiceProvider *)((unsigned __int64)&this[36][2] & -(__int64)(this[36] != 0LL)));
      if ( CommandElementParser < 0 )
      {
        v16 = v13 ? (IUnknown *)((char *)v13 + 200) : 0LL;
        IUnknown_SetSite(v16, 0LL);
      }
      else
      {
        *a7 = v13;
      }
      if ( CommandElementParser < 0 )
LABEL_15:
        DirectUI::Element::Destroy(v13, 1);
    }
  }
  return (unsigned int)CommandElementParser;
}
