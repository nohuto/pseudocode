/*
 * XREFs of ??0CProperTreeHost@@QAE@XZ @ 0x698ED31B
 * Callers:
 *     ??$CreateAndInit@VCProperTreeHost@@HH@DirectUI@@YGJHHPAVElement@0@PAKPAPAV10@@Z @ 0x698ED2BE (--$CreateAndInit@VCProperTreeHost@@HH@DirectUI@@YGJHHPAVElement@0@PAKPAPAV10@@Z.c)
 * Callees:
 *     <none>
 */

CProperTreeHost *__thiscall CProperTreeHost::CProperTreeHost(CProperTreeHost *this)
{
  DirectUI::HWNDHost::HWNDHost(this);
  *(_DWORD *)this = &CProperTreeHost::`vftable'{for `DirectUI::HWNDHost'};
  *((_DWORD *)this + 52) = &CProperTreeHost::`vftable'{for `IObjectWithSite'};
  *((_DWORD *)this + 53) = &CProperTreeHost::`vftable'{for `INameSpaceTreeAccessible2'};
  *((_DWORD *)this + 54) = &CProperTreeHost::`vftable'{for `INameSpaceTreeControlEvents'};
  *((_DWORD *)this + 55) = &CProperTreeHost::`vftable'{for `INameSpaceTreeControlCustomDraw'};
  *((_DWORD *)this + 56) = &CProperTreeHost::`vftable'{for `INameSpaceTreeOrderCallback'};
  *((_DWORD *)this + 57) = &CProperTreeHost::`vftable'{for `INameSpaceTreeControlDropHandler'};
  *((_DWORD *)this + 58) = &CProperTreeHost::`vftable'{for `INameSpaceTreeCallbackPriv'};
  *((_DWORD *)this + 59) = &CProperTreeHost::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 60) = &CProperTreeHost::`vftable'{for `IUpdateNavPaneSettings'};
  *((_DWORD *)this + 61) = &CProperTreeHost::`vftable'{for `IDispatch'};
  *((_DWORD *)this + 75) = 0;
  *((_DWORD *)this + 76) = 0;
  *((_DWORD *)this + 77) = 0;
  *((_DWORD *)this + 78) = 0;
  *((_DWORD *)this + 79) = 0;
  *((_DWORD *)this + 80) = 0;
  *((_BYTE *)this + 324) = 0;
  *((_DWORD *)this + 85) = 0;
  *((_DWORD *)this + 88) = 0;
  *((_DWORD *)this + 89) = 0;
  *((_DWORD *)this + 90) = 0;
  *((_DWORD *)this + 91) = 0;
  return this;
}
