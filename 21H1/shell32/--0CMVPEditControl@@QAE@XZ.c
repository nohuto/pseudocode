/*
 * XREFs of ??0CMVPEditControl@@QAE@XZ @ 0x698C8FA0
 * Callers:
 *     _CMVPControl_CreateInstance@12 @ 0x698C8730 (_CMVPControl_CreateInstance@12.c)
 * Callees:
 *     ??0CPropertyControlBase@@IAE@HH@Z @ 0x698C8E85 (--0CPropertyControlBase@@IAE@HH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

CMVPEditControl *__thiscall CMVPEditControl::CMVPEditControl(CMVPEditControl *this)
{
  CMVPEditControl *result; // eax

  CPropertyControlBase::CPropertyControlBase(this, 1, 4);
  *(_DWORD *)this = &CMVPEditControl::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CMVPEditControl::`vftable'{for `IAccessible'};
  *((_DWORD *)this + 3) = &CMVPEditControl::`vftable'{for `IOleWindow'};
  *((_DWORD *)this + 4) = &CMVPEditControl::`vftable'{for `IEnumVARIANT'};
  *((_DWORD *)this + 7) = &CMVPEditControl::`vftable'{for `IInputObject'};
  *((_DWORD *)this + 8) = &CMVPEditControl::`vftable'{for `IPropertyControl'};
  *((_DWORD *)this + 9) = &CMVPEditControl::`vftable'{for `IDrawPropertyControl'};
  *((_DWORD *)this + 51) = &CMVPEditControl::`vftable';
  *((_DWORD *)this + 61) = &CMVPRichEditOleCallback::`vftable';
  *((_DWORD *)this + 62) = this;
  *((_DWORD *)this + 71) = GetSysColor(17);
  result = this;
  *((_DWORD *)this + 56) = 0;
  *((_DWORD *)this + 57) = 0;
  *((_DWORD *)this + 58) = 0;
  *((_DWORD *)this + 59) = 0;
  *((_DWORD *)this + 60) = 0;
  *((_DWORD *)this + 68) = 0;
  *((_DWORD *)this + 69) = 0;
  *((_DWORD *)this + 96) = 0;
  *((_DWORD *)this + 99) = 0;
  *((_DWORD *)this + 104) = 0;
  *((_DWORD *)this + 106) = 0;
  *((_DWORD *)this + 107) = 0;
  *((_DWORD *)this + 108) = 0;
  *((_DWORD *)this + 116) = 0;
  return result;
}
