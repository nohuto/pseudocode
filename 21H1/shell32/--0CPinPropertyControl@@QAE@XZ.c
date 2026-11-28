/*
 * XREFs of ??0CPinPropertyControl@@QAE@XZ @ 0x69BB114B
 * Callers:
 *     _CPinPropertyControl_CreateInstance@12 @ 0x69BB1720 (_CPinPropertyControl_CreateInstance@12.c)
 * Callees:
 *     ??0CPropertyControlBase@@IAE@HH@Z @ 0x698C8E85 (--0CPropertyControlBase@@IAE@HH@Z.c)
 */

CPinPropertyControl *__thiscall CPinPropertyControl::CPinPropertyControl(CPinPropertyControl *this)
{
  CPinPropertyControl *result; // eax

  CPropertyControlBase::CPropertyControlBase(this, 1, 10);
  *(_DWORD *)this = &CPinPropertyControl::`vftable'{for `CObjectWithSite'};
  *((_BYTE *)this + 204) = 0;
  *((_DWORD *)this + 52) = 0;
  *((_DWORD *)this + 53) = 0;
  result = this;
  *((_DWORD *)this + 2) = &CPinPropertyControl::`vftable'{for `IAccessible'};
  *((_DWORD *)this + 3) = &CPathPropertyControl::`vftable'{for `IOleWindow'};
  *((_DWORD *)this + 4) = &CPathPropertyControl::`vftable'{for `IEnumVARIANT'};
  *((_DWORD *)this + 7) = &CPinPropertyControl::`vftable'{for `IInputObject'};
  *((_DWORD *)this + 8) = &CPathPropertyControl::`vftable'{for `IPropertyControl'};
  *((_DWORD *)this + 9) = &CPinPropertyControl::`vftable'{for `IDrawPropertyControl'};
  return result;
}
