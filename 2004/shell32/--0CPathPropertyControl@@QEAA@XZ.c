/*
 * XREFs of ??0CPathPropertyControl@@QEAA@XZ @ 0x18033614C
 * Callers:
 *     CPathPropertyControl_CreateInstance @ 0x180336730 (CPathPropertyControl_CreateInstance.c)
 * Callees:
 *     ??0CPropertyControlBase@@IEAA@HH@Z @ 0x180017EEC (--0CPropertyControlBase@@IEAA@HH@Z.c)
 */

CPathPropertyControl *__fastcall CPathPropertyControl::CPathPropertyControl(CPathPropertyControl *this)
{
  CPropertyControlBase::CPropertyControlBase(this, 1, 10);
  *(_QWORD *)this = &CPathPropertyControl::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CPathPropertyControl::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 3) = &CPathPropertyControl::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 4) = &CPathPropertyControl::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 7) = &CStaticPropertyControl::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 8) = &CPathPropertyControl::`vftable'{for `IPropertyControl'};
  *((_QWORD *)this + 9) = &CPathPropertyControl::`vftable'{for `IDrawPropertyControl'};
  *((_QWORD *)this + 41) = 0LL;
  *((_QWORD *)this + 42) = 0LL;
  *((_QWORD *)this + 43) = 0LL;
  return this;
}
