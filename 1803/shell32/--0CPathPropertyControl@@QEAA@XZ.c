/*
 * XREFs of ??0CPathPropertyControl@@QEAA@XZ @ 0x1802A1C44
 * Callers:
 *     CPathPropertyControl_CreateInstance @ 0x1802A21B0 (CPathPropertyControl_CreateInstance.c)
 * Callees:
 *     ??0CPropertyControlBase@@IEAA@HH@Z @ 0x1800A4F8C (--0CPropertyControlBase@@IEAA@HH@Z.c)
 */

CPathPropertyControl *__fastcall CPathPropertyControl::CPathPropertyControl(CPathPropertyControl *this)
{
  CPathPropertyControl *v1; // rcx

  CPropertyControlBase::CPropertyControlBase(this, 1, 10);
  *((_QWORD *)v1 + 2) = &CPathPropertyControl::`vftable'{for `IAccessible'};
  *(_QWORD *)v1 = &CPathPropertyControl::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)v1 + 3) = &CPathPropertyControl::`vftable'{for `IOleWindow'};
  *((_QWORD *)v1 + 4) = &CPathPropertyControl::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)v1 + 7) = &CStaticPropertyControl::`vftable'{for `IInputObject'};
  *((_QWORD *)v1 + 8) = &CPathPropertyControl::`vftable'{for `IPropertyControl'};
  *((_QWORD *)v1 + 9) = &CPathPropertyControl::`vftable'{for `IDrawPropertyControl'};
  *((_QWORD *)v1 + 41) = 0LL;
  *((_QWORD *)v1 + 42) = 0LL;
  *((_QWORD *)v1 + 43) = 0LL;
  return v1;
}
