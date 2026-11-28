/*
 * XREFs of ?Notify@CControlPanelCategoryModuleInner@@UEAAJPEBG@Z @ 0x1800DB4A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1800E208C (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1800E38C8 (-_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     McTemplateU0 @ 0x180102DDC (McTemplateU0.c)
 */

__int64 __fastcall CControlPanelCategoryModuleInner::Notify(
        CControlPanelCategoryModuleInner *this,
        const unsigned __int16 *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx

  if ( !StrCmpICW(a2, L"SearchText")
    && *((_BYTE *)this + 161)
    && (int)CControlPanelCategoryModuleInner::_GetSearchQuery((CControlPanelCategoryModuleInner *)((char *)this - 224)) >= 0 )
  {
    if ( *((_QWORD *)this + 17) )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x400) != 0 )
        McTemplateU0(v4, &Shell32_ControlPanel_Search_Start);
    }
    else if ( !*((_BYTE *)this + 160) )
    {
      return 0LL;
    }
    CControlPanelCategoryModuleInner::_AddElements((CControlPanelCategoryModuleInner *)((char *)this - 224));
    if ( *((_QWORD *)this + 17) && (Microsoft_Windows_Shell_CoreEnableBits & 0x400) != 0 )
      McTemplateU0(v5, &Shell32_ControlPanel_Search_Stop);
  }
  return 0LL;
}
