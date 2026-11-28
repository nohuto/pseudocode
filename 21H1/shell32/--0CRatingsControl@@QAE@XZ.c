/*
 * XREFs of ??0CRatingsControl@@QAE@XZ @ 0x69BB9AA1
 * Callers:
 *     _CRatingsControl_CreateInstance@12 @ 0x69BBB770 (_CRatingsControl_CreateInstance@12.c)
 * Callees:
 *     ??0CSHAccessibleBase@@QAE@XZ @ 0x69CB1AE4 (--0CSHAccessibleBase@@QAE@XZ.c)
 */

CRatingsControl *__thiscall CRatingsControl::CRatingsControl(CRatingsControl *this)
{
  CRatingsControl *result; // eax

  CSHAccessibleBase::CSHAccessibleBase(this);
  *(_DWORD *)this = &CRatingsControl::`vftable'{for `IAccessible'};
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 1) = &CRatingsControl::`vftable'{for `IOleWindow'};
  *((_DWORD *)this + 2) = &CRatingsControl::`vftable'{for `IEnumVARIANT'};
  *((_DWORD *)this + 5) = &CRatingsControl::`vftable'{for `IObjectWithSite'};
  *((_DWORD *)this + 6) = &CRatingsControl::`vftable'{for `IPropertyControl'};
  *((_DWORD *)this + 7) = &CRatingsControl::`vftable'{for `IDrawPropertyControl'};
  *((_DWORD *)this + 8) = &CRatingsControl::`vftable'{for `IInputObject'};
  *((_DWORD *)this + 9) = 1;
  qmemcpy((char *)this + 52, &PKEY_Rating, 0x14u);
  *((_DWORD *)this + 38) = 0;
  result = this;
  *((_DWORD *)this + 37) = 16;
  return result;
}
