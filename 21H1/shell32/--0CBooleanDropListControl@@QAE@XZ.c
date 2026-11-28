/*
 * XREFs of ??0CBooleanDropListControl@@QAE@XZ @ 0x69B0CB2F
 * Callers:
 *     _CBooleanPropertyControl_CreateInstance@12 @ 0x69B104F0 (_CBooleanPropertyControl_CreateInstance@12.c)
 * Callees:
 *     ??0CDropListControlBase@@QAE@XZ @ 0x69B0CB6D (--0CDropListControlBase@@QAE@XZ.c)
 */

CBooleanDropListControl *__thiscall CBooleanDropListControl::CBooleanDropListControl(CBooleanDropListControl *this)
{
  CBooleanDropListControl *result; // eax

  CDropListControlBase::CDropListControlBase(this);
  *(_DWORD *)this = &CBooleanDropListControl::`vftable'{for `CObjectWithSite'};
  result = this;
  *((_DWORD *)this + 2) = &CBooleanDropListControl::`vftable'{for `IAccessible'};
  *((_DWORD *)this + 3) = &CPathPropertyControl::`vftable'{for `IOleWindow'};
  *((_DWORD *)this + 4) = &CPathPropertyControl::`vftable'{for `IEnumVARIANT'};
  *((_DWORD *)this + 7) = &CPinPropertyControl::`vftable'{for `IInputObject'};
  *((_DWORD *)this + 8) = &CBooleanDropListControl::`vftable'{for `IPropertyControl'};
  *((_DWORD *)this + 9) = &CBooleanDropListControl::`vftable'{for `IDrawPropertyControl'};
  return result;
}
