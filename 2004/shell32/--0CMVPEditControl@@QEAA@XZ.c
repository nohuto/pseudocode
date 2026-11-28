/*
 * XREFs of ??0CMVPEditControl@@QEAA@XZ @ 0x18032D14C
 * Callers:
 *     CMVPControl_CreateInstance @ 0x1803360B0 (CMVPControl_CreateInstance.c)
 * Callees:
 *     ??0CPropertyControlBase@@IEAA@HH@Z @ 0x180017EEC (--0CPropertyControlBase@@IEAA@HH@Z.c)
 */

// Hidden C++ exception states: #wind=1
CMVPEditControl *__fastcall CMVPEditControl::CMVPEditControl(CMVPEditControl *this)
{
  CPropertyControlBase::CPropertyControlBase(this, 1, 4);
  *(_QWORD *)this = &CMVPEditControl::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CMVPEditControl::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 3) = &CMVPEditControl::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 4) = &CMVPEditControl::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 7) = &CMVPEditControl::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 8) = &CMVPEditControl::`vftable'{for `IPropertyControl'};
  *((_QWORD *)this + 9) = &CMVPEditControl::`vftable'{for `IDrawPropertyControl'};
  *((_QWORD *)this + 41) = &CMVPEditControl::`vftable';
  *((_QWORD *)this + 51) = &CMVPRichEditOleCallback::`vftable';
  *((_QWORD *)this + 52) = this;
  *((_DWORD *)this + 119) = GetSysColor(17);
  *((_QWORD *)this + 46) = 0LL;
  *((_QWORD *)this + 47) = 0LL;
  *((_QWORD *)this + 48) = 0LL;
  *((_QWORD *)this + 49) = 0LL;
  *((_QWORD *)this + 50) = 0LL;
  *((_QWORD *)this + 57) = 0LL;
  *((_QWORD *)this + 58) = 0LL;
  *((_QWORD *)this + 73) = 0LL;
  *((_QWORD *)this + 75) = 0LL;
  *((_QWORD *)this + 78) = 0LL;
  *((_QWORD *)this + 80) = 0LL;
  *((_QWORD *)this + 81) = 0LL;
  *((_QWORD *)this + 82) = 0LL;
  *((_QWORD *)this + 87) = 0LL;
  return this;
}
