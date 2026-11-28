/*
 * XREFs of ??0CPinPropertyControl@@QEAA@XZ @ 0x1803C0B34
 * Callers:
 *     CPinPropertyControl_CreateInstance @ 0x1803C1240 (CPinPropertyControl_CreateInstance.c)
 * Callees:
 *     ??0CPropertyControlBase@@IEAA@HH@Z @ 0x180017EEC (--0CPropertyControlBase@@IEAA@HH@Z.c)
 */

CPinPropertyControl *__fastcall CPinPropertyControl::CPinPropertyControl(CPinPropertyControl *this)
{
  CPropertyControlBase::CPropertyControlBase(this, 1, 10);
  *(_QWORD *)this = &CPinPropertyControl::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CPinPropertyControl::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 3) = &CPathPropertyControl::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 4) = &CPathPropertyControl::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 7) = &CStaticPropertyControl::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 8) = &CPathPropertyControl::`vftable'{for `IPropertyControl'};
  *((_QWORD *)this + 9) = &CPinPropertyControl::`vftable'{for `IDrawPropertyControl'};
  *((_BYTE *)this + 328) = 0;
  *((_QWORD *)this + 42) = 0LL;
  *((_QWORD *)this + 43) = 0LL;
  return this;
}
