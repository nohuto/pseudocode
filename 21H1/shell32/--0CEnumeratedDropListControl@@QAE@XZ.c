/*
 * XREFs of ??0CEnumeratedDropListControl@@QAE@XZ @ 0x69B0CBC2
 * Callers:
 *     _CDropListControl_CreateInstance@12 @ 0x69B10670 (_CDropListControl_CreateInstance@12.c)
 * Callees:
 *     ??0CDropListControlBase@@QAE@XZ @ 0x69B0CB6D (--0CDropListControlBase@@QAE@XZ.c)
 */

CEnumeratedDropListControl *__thiscall CEnumeratedDropListControl::CEnumeratedDropListControl(
        CEnumeratedDropListControl *this)
{
  CEnumeratedDropListControl *result; // eax

  CDropListControlBase::CDropListControlBase(this);
  *(_DWORD *)this = &CEnumeratedDropListControl::`vftable'{for `CObjectWithSite'};
  result = this;
  *((_DWORD *)this + 2) = &CEnumeratedDropListControl::`vftable'{for `IAccessible'};
  *((_DWORD *)this + 3) = &CCalendarControl::`vftable'{for `IOleWindow'};
  *((_DWORD *)this + 4) = &CCalendarControl::`vftable'{for `IEnumVARIANT'};
  *((_DWORD *)this + 7) = &CStaticPropertyControl::`vftable'{for `IInputObject'};
  *((_DWORD *)this + 8) = &CEnumeratedDropListControl::`vftable'{for `IPropertyControl'};
  *((_DWORD *)this + 9) = &CDropListControlBase::`vftable'{for `IDrawPropertyControl'};
  return result;
}
