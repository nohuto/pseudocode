/*
 * XREFs of ??1CTextPropertyControl@@EAE@XZ @ 0x698C89B7
 * Callers:
 *     ??_GCTextPropertyControl@@EAEPAXI@Z @ 0x698C8990 (--_GCTextPropertyControl@@EAEPAXI@Z.c)
 * Callees:
 *     ?SafeDestroyWindow@@YGHPAPAUHWND__@@@Z @ 0x698C8DB5 (-SafeDestroyWindow@@YGHPAPAUHWND__@@@Z.c)
 */

void __thiscall CTextPropertyControl::~CTextPropertyControl(PROPVARIANT *this)
{
  HWND *v2; // [esp+0h] [ebp-4h]

  *(_DWORD *)&this->vt = &CTextPropertyControl::`vftable'{for `CObjectWithSite'};
  this->lVal = (LONG)&CTextPropertyControl::`vftable'{for `IAccessible'};
  this->hVal.HighPart = (LONG)&CCalendarControl::`vftable'{for `IOleWindow'};
  *(_DWORD *)&this[1].vt = &CCalendarControl::`vftable'{for `IEnumVARIANT'};
  this[1].hVal.HighPart = (LONG)&CTextPropertyControl::`vftable'{for `IInputObject'};
  *(_DWORD *)&this[2].vt = &CTextPropertyControl::`vftable'{for `IPropertyControl'};
  this[2].decVal.Hi32 = (ULONG)&CTextPropertyControl::`vftable'{for `IDrawPropertyControl'};
  *(_DWORD *)&this[7].vt = 1000;
  *(_DWORD *)&this[14].vt = 1;
  PropVariantClear(this + 13);
  SafeDestroyWindow(v2);
  CPropertyControlBase::~CPropertyControlBase((CPropertyControlBase *)this);
}
