/*
 * XREFs of ?_SetupAppList@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18028CBCC
 * Callers:
 *     ?_CreateDialogRoot@CLockScreenApplicationFlyout@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x18028C2C8 (-_CreateDialogRoot@CLockScreenApplicationFlyout@@AEAAJPEAPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z @ 0x18028BE84 (--$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z.c)
 *     ?_InitializeContentionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement@DirectUI@@@Z @ 0x18028C624 (-_InitializeContentionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement.c)
 *     ?_InitializeDescription@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x18028C98C (-_InitializeDescription@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@_N@Z.c)
 *     ?_InitializeSelectionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement@DirectUI@@@Z @ 0x18028CB0C (-_InitializeSelectionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement@.c)
 *     ?_ShowClearSelectionOption@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18028CD80 (-_ShowClearSelectionOption@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z @ 0x1803EEF74 (-DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANC.c)
 */

__int64 __fastcall CLockScreenApplicationFlyout::_SetupAppList(
        CLockScreenApplicationFlyout *this,
        struct DirectUI::Element *a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  struct CSimpleAppList *v6; // rsi
  struct CSimpleAppList *v7; // r14
  __int64 v8; // rax
  __int64 result; // rax
  unsigned __int16 v10; // ax
  struct DirectUI::Element *v11; // rax
  int v12; // eax
  __int64 v13; // r8
  struct DirectUI::Element *v14; // [rsp+40h] [rbp+18h] BYREF

  v4 = StrToID(L"AppList");
  Descendent = DirectUI::Element::FindDescendent(a2, v4);
  v6 = 0LL;
  v7 = Descendent;
  if ( Descendent )
  {
    v8 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 280LL))(Descendent);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v8 + 80LL))(
           v8,
           CSimpleAppList::Class) )
    {
      v6 = v7;
    }
  }
  result = v6 == 0LL ? 0x80004005 : 0;
  if ( v6 )
  {
    v10 = StrToID(L"AppListEmptyDesc");
    v11 = DirectUI::Element::FindDescendent(a2, v10);
    result = ElementCast<DirectUI::Element>((__int64)v11, (__int64 *)&v14);
    if ( (int)result >= 0 )
    {
      v12 = *((_DWORD *)this + 153);
      if ( v12 == 1 )
      {
        v13 = 10450LL;
      }
      else
      {
        v13 = 10463LL;
        if ( v12 != 16 )
          v13 = 10451LL;
      }
      result = DUI_SetElementStringProperty(
                 v14,
                 DirectUI::Element::ContentProp,
                 (const unsigned __int16 *)v13,
                 (HINSTANCE)&_ImageBase);
      if ( (int)result >= 0 )
      {
        if ( *((_DWORD *)this + 5) == 1 )
        {
          result = CLockScreenApplicationFlyout::_InitializeDescription(this, a2, 0);
          if ( (int)result >= 0 )
          {
            if ( *((_BYTE *)this + 88) )
              result = CLockScreenApplicationFlyout::_ShowClearSelectionOption(this, a2);
            if ( (int)result >= 0 )
              return CLockScreenApplicationFlyout::_InitializeSelectionAppList(this, v6, v14);
          }
        }
        else if ( *((_DWORD *)this + 5) == 2 )
        {
          result = CLockScreenApplicationFlyout::_InitializeDescription(this, a2, 1u);
          if ( (int)result >= 0 )
          {
            if ( *((_BYTE *)this + 88) )
              result = CLockScreenApplicationFlyout::_ShowClearSelectionOption(this, a2);
            if ( (int)result >= 0 )
              return CLockScreenApplicationFlyout::_InitializeContentionAppList(this, v6, v14);
          }
        }
        else
        {
          return 2147549183LL;
        }
      }
    }
  }
  return result;
}
