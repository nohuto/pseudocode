/*
 * XREFs of ??0CFilterControl@@QAE@XZ @ 0x69A52A65
 * Callers:
 *     _CFilterControl_CreateInstance@12 @ 0x69A54BC0 (_CFilterControl_CreateInstance@12.c)
 * Callees:
 *     <none>
 */

CFilterControl *__thiscall CFilterControl::CFilterControl(CFilterControl *this)
{
  CFilterControl *result; // eax

  *(_DWORD *)this = &CFilterControl::`vftable'{for `IFilterControl'};
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 24) = 0;
  *((_DWORD *)this + 31) = 0;
  result = this;
  *((_DWORD *)this + 1) = &CFilterControl::`vftable'{for `IListViewPopupCallback'};
  *((_DWORD *)this + 2) = &CFilterControl::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 4) = 1;
  return result;
}
