/*
 * XREFs of ??0CPropertyControlBase@@IEAA@HH@Z @ 0x180022F14
 * Callers:
 *     ??0CIconListControl@@QEAA@XZ @ 0x180022E60 (--0CIconListControl@@QEAA@XZ.c)
 *     ??0CCalendarControl@@QEAA@XZ @ 0x18019B010 (--0CCalendarControl@@QEAA@XZ.c)
 *     ??0CDropListControlBase@@QEAA@XZ @ 0x1802BD708 (--0CDropListControlBase@@QEAA@XZ.c)
 *     ??0CHyperlinkPropertyControl@@QEAA@XZ @ 0x1802BD800 (--0CHyperlinkPropertyControl@@QEAA@XZ.c)
 *     ??0CTextPropertyControl@@QEAA@H@Z @ 0x1802BD888 (--0CTextPropertyControl@@QEAA@H@Z.c)
 *     ??0CStaticPropertyControl@@QEAA@XZ @ 0x1802E7D94 (--0CStaticPropertyControl@@QEAA@XZ.c)
 *     ??0CMVPEditControl@@QEAA@XZ @ 0x1802FADAC (--0CMVPEditControl@@QEAA@XZ.c)
 *     ??0CPathPropertyControl@@QEAA@XZ @ 0x180303B68 (--0CPathPropertyControl@@QEAA@XZ.c)
 *     ??0CPinPropertyControl@@QEAA@XZ @ 0x18038CB84 (--0CPinPropertyControl@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

CPropertyControlBase *__fastcall CPropertyControlBase::CPropertyControlBase(CPropertyControlBase *this, int a2, int a3)
{
  CPropertyControlBase *result; // rax

  *((_QWORD *)this + 1) = 0LL;
  *((_DWORD *)this + 10) = 0;
  *((_QWORD *)this + 6) = 0LL;
  *((_DWORD *)this + 48) = -1;
  *(_QWORD *)this = &CPropertyControlBase::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CPropertyControlBase::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 3) = &CPropertyControlBase::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 4) = &CPropertyControlBase::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 7) = &CPropertyControlBase::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 8) = &CPropertyControlBase::`vftable'{for `IPropertyControl'};
  *((_QWORD *)this + 9) = &CPropertyControlBase::`vftable'{for `IDrawPropertyControl'};
  result = this;
  *((_DWORD *)this + 38) = a2;
  *((_DWORD *)this + 49) = 1;
  *((_DWORD *)this + 52) = a3;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 40) = 0LL;
  *((_DWORD *)this + 36) = 16;
  return result;
}
