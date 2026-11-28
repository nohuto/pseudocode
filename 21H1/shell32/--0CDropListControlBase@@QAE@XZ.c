/*
 * XREFs of ??0CDropListControlBase@@QAE@XZ @ 0x69B0CB6D
 * Callers:
 *     ??0CBooleanDropListControl@@QAE@XZ @ 0x69B0CB2F (--0CBooleanDropListControl@@QAE@XZ.c)
 *     ??0CEnumeratedDropListControl@@QAE@XZ @ 0x69B0CBC2 (--0CEnumeratedDropListControl@@QAE@XZ.c)
 * Callees:
 *     ??0CPropertyControlBase@@IAE@HH@Z @ 0x698C8E85 (--0CPropertyControlBase@@IAE@HH@Z.c)
 */

CDropListControlBase *__thiscall CDropListControlBase::CDropListControlBase(CDropListControlBase *this)
{
  CPropertyControlBase::CPropertyControlBase(this, 0, 12);
  *(_DWORD *)this = &CDropListControlBase::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CDropListControlBase::`vftable'{for `IAccessible'};
  *((_DWORD *)this + 3) = &CCalendarControl::`vftable'{for `IOleWindow'};
  *((_DWORD *)this + 4) = &CCalendarControl::`vftable'{for `IEnumVARIANT'};
  *((_DWORD *)this + 7) = &CStaticPropertyControl::`vftable'{for `IInputObject'};
  *((_DWORD *)this + 8) = &CEnumeratedDropListControl::`vftable'{for `IPropertyControl'};
  *((_DWORD *)this + 9) = &CDropListControlBase::`vftable'{for `IDrawPropertyControl'};
  *((_DWORD *)this + 53) = OpenThemeData(0, L"DropListControl");
  return this;
}
