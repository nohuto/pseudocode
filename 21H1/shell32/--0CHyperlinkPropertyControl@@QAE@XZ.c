/*
 * XREFs of ??0CHyperlinkPropertyControl@@QAE@XZ @ 0x69B0CC00
 * Callers:
 *     _CHyperlinkPropertyControl_CreateInstance@12 @ 0x69B106F0 (_CHyperlinkPropertyControl_CreateInstance@12.c)
 * Callees:
 *     ??0CPropertyControlBase@@IAE@HH@Z @ 0x698C8E85 (--0CPropertyControlBase@@IAE@HH@Z.c)
 */

CHyperlinkPropertyControl *__thiscall CHyperlinkPropertyControl::CHyperlinkPropertyControl(
        CHyperlinkPropertyControl *this)
{
  CHyperlinkPropertyControl *result; // eax

  CPropertyControlBase::CPropertyControlBase(this, 0, 14);
  *((_DWORD *)this + 53) = 0;
  result = this;
  *((_DWORD *)this + 56) = 0;
  *(_DWORD *)this = &CHyperlinkPropertyControl::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CHyperlinkPropertyControl::`vftable'{for `IAccessible'};
  *((_DWORD *)this + 3) = &CHyperlinkPropertyControl::`vftable'{for `IOleWindow'};
  *((_DWORD *)this + 4) = &CHyperlinkPropertyControl::`vftable'{for `IEnumVARIANT'};
  *((_DWORD *)this + 7) = &CHyperlinkPropertyControl::`vftable'{for `IInputObject'};
  *((_DWORD *)this + 8) = &CHyperlinkPropertyControl::`vftable'{for `IPropertyControl'};
  *((_DWORD *)this + 9) = &CHyperlinkPropertyControl::`vftable'{for `IDrawPropertyControl'};
  *((_DWORD *)this + 51) = &CHyperlinkPropertyControl::`vftable';
  return result;
}
