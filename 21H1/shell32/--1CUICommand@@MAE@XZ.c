/*
 * XREFs of ??1CUICommand@@MAE@XZ @ 0x698E6B34
 * Callers:
 *     ??_ECUICommand@@MAEPAXI@Z @ 0x698E6B10 (--_ECUICommand@@MAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CUICommand::~CUICommand(CUICommand *this)
{
  *(_DWORD *)this = &CUICommand::`vftable'{for `CWVTASKITEM'};
  *((_DWORD *)this + 1) = &CUICommand::`vftable'{for `IUIElement'};
  *((_DWORD *)this + 4) = &CUICommand::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 6) = &CUICommand::`vftable'{for `IUICommand2'};
  *((_DWORD *)this + 7) = &CUICommand::`vftable'{for `IExplorerCommand'};
  SafeRelease<IUnknown>((char *)this + 32);
  SafeRelease<ICapabilities>((int *)this + 9);
  *((_DWORD *)this + 4) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 20);
  *((_DWORD *)this + 1) = &CUIElement::`vftable'{for `IUIElement'};
  *(_DWORD *)this = &CWVTASKITEM::`vftable';
}
