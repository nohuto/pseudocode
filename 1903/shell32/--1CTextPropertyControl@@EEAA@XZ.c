/*
 * XREFs of ??1CTextPropertyControl@@EEAA@XZ @ 0x1802BE434
 * Callers:
 *     ??_ECTextPropertyControl@@EEAAPEAXI@Z @ 0x1802BE770 (--_ECTextPropertyControl@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z @ 0x1800ACD6C (-SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z.c)
 */

void __fastcall CTextPropertyControl::~CTextPropertyControl(CTextPropertyControl *this)
{
  *((_DWORD *)this + 49) = 1000;
  *(_QWORD *)this = &CTextPropertyControl::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 88) = 1;
  *((_QWORD *)this + 2) = &CTextPropertyControl::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 3) = &CPathPropertyControl::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 4) = &CPathPropertyControl::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 7) = &CTextPropertyControl::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 8) = &CTextPropertyControl::`vftable'{for `IPropertyControl'};
  *((_QWORD *)this + 9) = &CTextPropertyControl::`vftable'{for `IDrawPropertyControl'};
  PropVariantClear((PROPVARIANT *)((char *)this + 328));
  SafeDestroyWindow((HWND *)this + 15);
  CPropertyControlBase::~CPropertyControlBase(this);
}
