/*
 * XREFs of ??0CCalendarControl@@QAE@XZ @ 0x69A1FC51
 * Callers:
 *     _CCalendarControl_CreateInstance@12 @ 0x69A23AA0 (_CCalendarControl_CreateInstance@12.c)
 * Callees:
 *     ??0CPropertyControlBase@@IAE@HH@Z @ 0x698C8E85 (--0CPropertyControlBase@@IAE@HH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _InitCommonControlsEx@4 @ 0x69CEE5EA (_InitCommonControlsEx@4.c)
 */

CCalendarControl *__thiscall CCalendarControl::CCalendarControl(CCalendarControl *this)
{
  INITCOMMONCONTROLSEX picce; // [esp+14h] [ebp-18h] BYREF
  int v4; // [esp+28h] [ebp-4h]

  CPropertyControlBase::CPropertyControlBase(this, 1, 12);
  v4 = 0;
  *(_DWORD *)this = &CCalendarControl::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CCalendarControl::`vftable'{for `IAccessible'};
  *((_DWORD *)this + 3) = &CCalendarControl::`vftable'{for `IOleWindow'};
  *((_DWORD *)this + 4) = &CCalendarControl::`vftable'{for `IEnumVARIANT'};
  *((_DWORD *)this + 7) = &CCalendarControl::`vftable'{for `IInputObject'};
  *((_DWORD *)this + 8) = &CCalendarControl::`vftable'{for `IPropertyControl'};
  *((_DWORD *)this + 9) = &CCalendarControl::`vftable'{for `IDrawPropertyControl'};
  picce.dwSize = 8;
  picce.dwICC = 256;
  InitCommonControlsEx(&picce);
  return this;
}
