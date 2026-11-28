/*
 * XREFs of ??0CAutoComplete@@QAE@XZ @ 0x698C0A78
 * Callers:
 *     _CAutoComplete_CreateInstance@12 @ 0x698C09E0 (_CAutoComplete_CreateInstance@12.c)
 * Callees:
 *     ?SHCoInitialize@@YGJXZ @ 0x69913601 (-SHCoInitialize@@YGJXZ.c)
 *     ??0CDelegateAccessibleImpl@@QAE@XZ @ 0x69CBE4A7 (--0CDelegateAccessibleImpl@@QAE@XZ.c)
 */

CAutoComplete *__thiscall CAutoComplete::CAutoComplete(CAutoComplete *this)
{
  CAutoComplete *result; // eax

  CDelegateAccessibleImpl::CDelegateAccessibleImpl((CAutoComplete *)((char *)this + 20));
  *(_DWORD *)this = &CAutoComplete::`vftable'{for `IAutoComplete2'};
  *((_DWORD *)this + 1) = &CAutoComplete::`vftable'{for `IAutoCompletePriv'};
  *((_DWORD *)this + 2) = &CAutoComplete::`vftable'{for `IAutoCompleteDropDown'};
  *((_DWORD *)this + 3) = &CAutoComplete::`vftable'{for `IEnumString'};
  *((_DWORD *)this + 4) = &CAutoComplete::`vftable'{for `IShellService'};
  *((_DWORD *)this + 5) = &CAutoComplete::`vftable'{for `CDelegateAccessibleImpl'};
  *((_DWORD *)this + 7) = &CAutoComplete::`vftable'{for `ITipAutoCompleteProvider'};
  *((_DWORD *)this + 8) = 1;
  *((_DWORD *)this + 311) = 0;
  *((_DWORD *)this + 312) = 0;
  *((_BYTE *)this + 1253) = 0;
  *((_DWORD *)this + 318) = 0;
  *((_DWORD *)this + 319) = 0;
  *((_DWORD *)this + 320) = 0;
  *((_DWORD *)this + 321) = 0;
  *((_DWORD *)this + 322) = 0;
  *((_DWORD *)this + 323) = 0;
  *((_DWORD *)this + 324) = 0;
  *((_DWORD *)this + 310) = SHCoInitialize();
  result = this;
  *((_DWORD *)this + 274) = 0;
  *((_DWORD *)this + 280) = 0;
  *((_DWORD *)this + 285) = 0;
  *((_DWORD *)this + 301) = 0;
  *((_DWORD *)this + 302) = 0;
  *((_DWORD *)this + 273) = 0;
  *((_DWORD *)this + 290) = 0x80000000;
  return result;
}
