/*
 * XREFs of ??0CRatingsControl@@QEAA@XZ @ 0x1803CB8B4
 * Callers:
 *     CRatingsControl_CreateInstance @ 0x1803CDF80 (CRatingsControl_CreateInstance.c)
 * Callees:
 *     ??0CSHAccessibleHWNDBase@@QEAA@XZ @ 0x180017FE4 (--0CSHAccessibleHWNDBase@@QEAA@XZ.c)
 */

CRatingsControl *__fastcall CRatingsControl::CRatingsControl(CRatingsControl *this)
{
  CRatingsControl *result; // rax

  CSHAccessibleHWNDBase::CSHAccessibleHWNDBase(this);
  *((_DWORD *)this + 18) = 1;
  *((_QWORD *)this + 10) = 0LL;
  *(_QWORD *)this = &CRatingsControl::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 1) = &CRatingsControl::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 2) = &CRatingsControl::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 5) = &CRatingsControl::`vftable'{for `IObjectWithSite'};
  *((_QWORD *)this + 6) = &CRatingsControl::`vftable'{for `IPropertyControl'};
  *((_QWORD *)this + 7) = &CRatingsControl::`vftable'{for `IDrawPropertyControl'};
  *((_QWORD *)this + 8) = &CRatingsControl::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *(PROPERTYKEY *)((char *)this + 104) = PKEY_Rating;
  result = this;
  *((_QWORD *)this + 29) = 16LL;
  return result;
}
