/*
 * XREFs of ??0CIconListControl@@QAE@XZ @ 0x698C933C
 * Callers:
 *     _CIconListControl_CreateInstance@12 @ 0x698C92D0 (_CIconListControl_CreateInstance@12.c)
 * Callees:
 *     ??0CPropertyControlBase@@IAE@HH@Z @ 0x698C8E85 (--0CPropertyControlBase@@IAE@HH@Z.c)
 */

CIconListControl *__thiscall CIconListControl::CIconListControl(CIconListControl *this)
{
  CIconListControl *result; // eax

  CPropertyControlBase::CPropertyControlBase(this, 1, 14);
  *(_DWORD *)this = &CIconListControl::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 53) = 0;
  *((_DWORD *)this + 54) = 0;
  *((_DWORD *)this + 55) = 0;
  *((_DWORD *)this + 56) = 0;
  *((_BYTE *)this + 230) = 0;
  *((_DWORD *)this + 61) = 0;
  *((_DWORD *)this + 62) = 0;
  *((_DWORD *)this + 63) = 0;
  *((_DWORD *)this + 64) = 0;
  *((_WORD *)this + 130) = 0;
  result = this;
  *((_DWORD *)this + 2) = &CIconListControl::`vftable'{for `IAccessible'};
  *((_DWORD *)this + 3) = &CIconListControl::`vftable'{for `IOleWindow'};
  *((_DWORD *)this + 4) = &CIconListControl::`vftable'{for `IEnumVARIANT'};
  *((_DWORD *)this + 7) = &CIconListControl::`vftable'{for `IInputObject'};
  *((_DWORD *)this + 8) = &CIconListControl::`vftable'{for `IPropertyControl'};
  *((_DWORD *)this + 9) = &CIconListControl::`vftable'{for `IDrawPropertyControl'};
  *((_DWORD *)this + 51) = &CIconListControl::`vftable';
  return result;
}
