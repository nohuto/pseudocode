/*
 * XREFs of ??0CPropertyControlBase@@IAE@HH@Z @ 0x698C8E85
 * Callers:
 *     ??0CTextPropertyControl@@QAE@H@Z @ 0x698C8E28 (--0CTextPropertyControl@@QAE@H@Z.c)
 *     ??0CMVPEditControl@@QAE@XZ @ 0x698C8FA0 (--0CMVPEditControl@@QAE@XZ.c)
 *     ??0CIconListControl@@QAE@XZ @ 0x698C933C (--0CIconListControl@@QAE@XZ.c)
 *     ??0CCalendarControl@@QAE@XZ @ 0x69A1FC51 (--0CCalendarControl@@QAE@XZ.c)
 *     ??0CDropListControlBase@@QAE@XZ @ 0x69B0CB6D (--0CDropListControlBase@@QAE@XZ.c)
 *     ??0CHyperlinkPropertyControl@@QAE@XZ @ 0x69B0CC00 (--0CHyperlinkPropertyControl@@QAE@XZ.c)
 *     ??0CStaticPropertyControl@@QAE@XZ @ 0x69B2D71E (--0CStaticPropertyControl@@QAE@XZ.c)
 *     ??0CPathPropertyControl@@QAE@XZ @ 0x69B3F024 (--0CPathPropertyControl@@QAE@XZ.c)
 *     ??0CPinPropertyControl@@QAE@XZ @ 0x69BB114B (--0CPinPropertyControl@@QAE@XZ.c)
 * Callees:
 *     ??0CSHAccessibleBase@@QAE@XZ @ 0x69CB1AE4 (--0CSHAccessibleBase@@QAE@XZ.c)
 */

CPropertyControlBase *__thiscall CPropertyControlBase::CPropertyControlBase(CPropertyControlBase *this, int a2, int a3)
{
  CPropertyControlBase *result; // eax

  *(_DWORD *)this = &CObjectWithSite::`vftable';
  *((_DWORD *)this + 1) = 0;
  CSHAccessibleBase::CSHAccessibleBase((CPropertyControlBase *)((char *)this + 8));
  *((_DWORD *)this + 3) = &CSHAccessibleHWNDBase::`vftable'{for `IOleWindow'};
  *((_DWORD *)this + 4) = &CSHAccessibleHWNDBase::`vftable'{for `IEnumVARIANT'};
  *((_DWORD *)this + 27) = -1;
  *((_DWORD *)this + 22) = a2;
  *((_DWORD *)this + 31) = a3;
  result = this;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 25) = 0;
  *((_DWORD *)this + 26) = 0;
  *((_DWORD *)this + 37) = 0;
  *((_DWORD *)this + 50) = 0;
  *(_DWORD *)this = &CPropertyControlBase::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CPropertyControlBase::`vftable'{for `IAccessible'};
  *((_DWORD *)this + 3) = &CCalendarControl::`vftable'{for `IOleWindow'};
  *((_DWORD *)this + 4) = &CCalendarControl::`vftable'{for `IEnumVARIANT'};
  *((_DWORD *)this + 7) = &CStaticPropertyControl::`vftable'{for `IInputObject'};
  *((_DWORD *)this + 8) = &CPropertyControlBase::`vftable'{for `IPropertyControl'};
  *((_DWORD *)this + 9) = &CTextPropertyControl::`vftable'{for `IDrawPropertyControl'};
  *((_DWORD *)this + 28) = 1;
  *((_DWORD *)this + 20) = 16;
  return result;
}
