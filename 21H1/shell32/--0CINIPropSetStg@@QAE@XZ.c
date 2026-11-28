/*
 * XREFs of ??0CINIPropSetStg@@QAE@XZ @ 0x69BAA92E
 * Callers:
 *     _CINIPropSetStg_CreateInstanceEx@20 @ 0x69BAC1EB (_CINIPropSetStg_CreateInstanceEx@20.c)
 * Callees:
 *     <none>
 */

CINIPropSetStg *__thiscall CINIPropSetStg::CINIPropSetStg(CINIPropSetStg *this)
{
  CINIPropSetStg *result; // eax

  *(_DWORD *)this = &CINIPropSetStg::`vftable'{for `IPersistFile'};
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  result = this;
  *((_DWORD *)this + 1) = &CINIPropSetStg::`vftable'{for `IInitializeWithFile'};
  *((_DWORD *)this + 2) = &CINIPropSetStg::`vftable'{for `IPropertySetStorage'};
  *((_DWORD *)this + 3) = &CINIPropSetStg::`vftable'{for `IPersistPropertyBag'};
  *((_DWORD *)this + 4) = 1;
  return result;
}
