/*
 * XREFs of ??0CStaticPropertyControl@@QAE@XZ @ 0x69B2D71E
 * Callers:
 *     _CStaticPropertyControl_CreateInstance@12 @ 0x69B2DCE0 (_CStaticPropertyControl_CreateInstance@12.c)
 * Callees:
 *     ??0CPropertyControlBase@@IAE@HH@Z @ 0x698C8E85 (--0CPropertyControlBase@@IAE@HH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?SetFlags@CStaticPropertyControl@@UAGJHH@Z @ 0x69B2D980 (-SetFlags@CStaticPropertyControl@@UAGJHH@Z.c)
 */

CStaticPropertyControl *__thiscall CStaticPropertyControl::CStaticPropertyControl(CStaticPropertyControl *this)
{
  CPropertyControlBase::CPropertyControlBase(this, 1, 4);
  *((_DWORD *)this + 51) = 0;
  *(_DWORD *)this = &CStaticPropertyControl::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CStaticPropertyControl::`vftable'{for `IAccessible'};
  *((_DWORD *)this + 3) = &CCalendarControl::`vftable'{for `IOleWindow'};
  *((_DWORD *)this + 4) = &CCalendarControl::`vftable'{for `IEnumVARIANT'};
  *((_DWORD *)this + 7) = &CStaticPropertyControl::`vftable'{for `IInputObject'};
  *((_DWORD *)this + 8) = &CStaticPropertyControl::`vftable'{for `IPropertyControl'};
  *((_DWORD *)this + 9) = &CStaticPropertyControl::`vftable'{for `IDrawPropertyControl'};
  CStaticPropertyControl::SetFlags((CStaticPropertyControl *)((char *)this + 32), 2, 2);
  return this;
}
