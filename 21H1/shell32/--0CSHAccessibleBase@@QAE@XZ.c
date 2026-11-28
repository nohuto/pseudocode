/*
 * XREFs of ??0CSHAccessibleBase@@QAE@XZ @ 0x69CB1AE4
 * Callers:
 *     ??0CPropertyControlBase@@IAE@HH@Z @ 0x698C8E85 (--0CPropertyControlBase@@IAE@HH@Z.c)
 *     ??0CRatingsControl@@QAE@XZ @ 0x69BB9AA1 (--0CRatingsControl@@QAE@XZ.c)
 * Callees:
 *     ??0IDispatch@@QAE@XZ @ 0x69A1D4EC (--0IDispatch@@QAE@XZ.c)
 */

CSHAccessibleBase *__thiscall CSHAccessibleBase::CSHAccessibleBase(CSHAccessibleBase *this)
{
  CSHAccessibleBase *result; // eax

  IDispatch::IDispatch((IDispatch *)this);
  IDispatch::IDispatch((IDispatch *)this + 1);
  IDispatch::IDispatch((IDispatch *)this + 2);
  *((_DWORD *)this + 3) = 0;
  result = this;
  *((_DWORD *)this + 4) = 0;
  *(_DWORD *)this = &CSHAccessibleBase::`vftable'{for `IAccessible'};
  *((_DWORD *)this + 1) = &CSHAccessibleHWNDBase::`vftable'{for `IOleWindow'};
  *((_DWORD *)this + 2) = &CSHAccessibleHWNDBase::`vftable'{for `IEnumVARIANT'};
  return result;
}
