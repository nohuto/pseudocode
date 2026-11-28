/*
 * XREFs of ??0CPathPropertyControl@@QAE@XZ @ 0x69B3F024
 * Callers:
 *     _CPathPropertyControl_CreateInstance@12 @ 0x69B3F4D0 (_CPathPropertyControl_CreateInstance@12.c)
 * Callees:
 *     ??0CPropertyControlBase@@IAE@HH@Z @ 0x698C8E85 (--0CPropertyControlBase@@IAE@HH@Z.c)
 */

CPathPropertyControl *__thiscall CPathPropertyControl::CPathPropertyControl(CPathPropertyControl *this)
{
  CPathPropertyControl *result; // eax

  CPropertyControlBase::CPropertyControlBase(this, 1, 10);
  *(_DWORD *)this = &CPathPropertyControl::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 51) = 0;
  *((_DWORD *)this + 52) = 0;
  *((_DWORD *)this + 53) = 0;
  result = this;
  *((_DWORD *)this + 2) = &CPathPropertyControl::`vftable'{for `IAccessible'};
  *((_DWORD *)this + 3) = &CPathPropertyControl::`vftable'{for `IOleWindow'};
  *((_DWORD *)this + 4) = &CPathPropertyControl::`vftable'{for `IEnumVARIANT'};
  *((_DWORD *)this + 7) = &CPinPropertyControl::`vftable'{for `IInputObject'};
  *((_DWORD *)this + 8) = &CPathPropertyControl::`vftable'{for `IPropertyControl'};
  *((_DWORD *)this + 9) = &CPathPropertyControl::`vftable'{for `IDrawPropertyControl'};
  return result;
}
