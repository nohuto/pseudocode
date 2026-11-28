/*
 * XREFs of ??0CTextPropertyControl@@QAE@H@Z @ 0x698C8E28
 * Callers:
 *     _CSingleLineTextControl_CreateInstance@12 @ 0x698C8850 (_CSingleLineTextControl_CreateInstance@12.c)
 *     _CMultiLineTextControl_CreateInstance@12 @ 0x698F7650 (_CMultiLineTextControl_CreateInstance@12.c)
 * Callees:
 *     ??0CPropertyControlBase@@IAE@HH@Z @ 0x698C8E85 (--0CPropertyControlBase@@IAE@HH@Z.c)
 */

CTextPropertyControl *__thiscall CTextPropertyControl::CTextPropertyControl(CTextPropertyControl *this, int a2)
{
  CTextPropertyControl *result; // eax

  CPropertyControlBase::CPropertyControlBase(this, 1, 12);
  *((_DWORD *)this + 57) = a2;
  *((_DWORD *)this + 58) = a2;
  *((_DWORD *)this + 59) = a2;
  result = this;
  *(_DWORD *)this = &CTextPropertyControl::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CTextPropertyControl::`vftable'{for `IAccessible'};
  *((_DWORD *)this + 3) = &CCalendarControl::`vftable'{for `IOleWindow'};
  *((_DWORD *)this + 4) = &CCalendarControl::`vftable'{for `IEnumVARIANT'};
  *((_DWORD *)this + 7) = &CTextPropertyControl::`vftable'{for `IInputObject'};
  *((_DWORD *)this + 8) = &CTextPropertyControl::`vftable'{for `IPropertyControl'};
  *((_DWORD *)this + 9) = &CTextPropertyControl::`vftable'{for `IDrawPropertyControl'};
  return result;
}
