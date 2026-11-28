/*
 * XREFs of ??0CSHAccessibleHWNDBase@@QEAA@XZ @ 0x180017FE4
 * Callers:
 *     ??0CPropertyControlBase@@IEAA@HH@Z @ 0x180017EEC (--0CPropertyControlBase@@IEAA@HH@Z.c)
 *     ??0CRatingsControl@@QEAA@XZ @ 0x1803CB8B4 (--0CRatingsControl@@QEAA@XZ.c)
 * Callees:
 *     ??0CSHAccessibleBase@@QEAA@XZ @ 0x1800BBCD4 (--0CSHAccessibleBase@@QEAA@XZ.c)
 */

CSHAccessibleHWNDBase *__fastcall CSHAccessibleHWNDBase::CSHAccessibleHWNDBase(CSHAccessibleHWNDBase *this)
{
  CSHAccessibleBase::CSHAccessibleBase(this);
  *(_QWORD *)this = &CSHAccessibleHWNDBase::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 1) = &CSHAccessibleHWNDBase::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 2) = &CSHAccessibleHWNDBase::`vftable'{for `IEnumVARIANT'};
  return this;
}
