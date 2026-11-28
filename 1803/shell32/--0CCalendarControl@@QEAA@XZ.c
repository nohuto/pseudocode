/*
 * XREFs of ??0CCalendarControl@@QEAA@XZ @ 0x180157CBC
 * Callers:
 *     CCalendarControl_CreateInstance @ 0x18015C350 (CCalendarControl_CreateInstance.c)
 * Callees:
 *     ??0CPropertyControlBase@@IEAA@HH@Z @ 0x1800A4F8C (--0CPropertyControlBase@@IEAA@HH@Z.c)
 *     InitCommonControlsEx @ 0x1800DDDD4 (InitCommonControlsEx.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

CCalendarControl *__fastcall CCalendarControl::CCalendarControl(CCalendarControl *this)
{
  INITCOMMONCONTROLSEX picce; // [rsp+20h] [rbp-18h] BYREF

  CPropertyControlBase::CPropertyControlBase(this, 1, 12);
  picce.dwSize = 8;
  *((_QWORD *)this + 2) = &CCalendarControl::`vftable'{for `IAccessible'};
  *(_QWORD *)this = &CCalendarControl::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 3) = &CPathPropertyControl::`vftable'{for `IOleWindow'};
  picce.dwICC = 256;
  *((_QWORD *)this + 4) = &CPathPropertyControl::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 7) = &CCalendarControl::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 8) = &CCalendarControl::`vftable'{for `IPropertyControl'};
  *((_QWORD *)this + 9) = &CCalendarControl::`vftable'{for `IDrawPropertyControl'};
  InitCommonControlsEx(&picce);
  return this;
}
