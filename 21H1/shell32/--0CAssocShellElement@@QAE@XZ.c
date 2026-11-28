/*
 * XREFs of ??0CAssocShellElement@@QAE@XZ @ 0x6992ADBA
 * Callers:
 *     _AssocCreateElement@12 @ 0x699296C0 (_AssocCreateElement@12.c)
 *     ??0CAssocProgidElement@@QAE@W4PROGID_ELEMENT_OPTIONS@@@Z @ 0x6992AD4D (--0CAssocProgidElement@@QAE@W4PROGID_ELEMENT_OPTIONS@@@Z.c)
 *     ??0CAssocApplicationElement@@QAE@XZ @ 0x69A6D812 (--0CAssocApplicationElement@@QAE@XZ.c)
 *     ??0CAssocSyncRootShellElement@@QAE@XZ @ 0x69A6D84A (--0CAssocSyncRootShellElement@@QAE@XZ.c)
 * Callees:
 *     <none>
 */

CAssocShellElement *__thiscall CAssocShellElement::CAssocShellElement(CAssocShellElement *this)
{
  CAssocShellElement *result; // eax

  *((_DWORD *)this + 2) = 1;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 40) = 0;
  result = this;
  *(_DWORD *)this = &CAssocShellElement::`vftable'{for `IObjectWithQuerySource'};
  *((_DWORD *)this + 1) = &CAssocLocationElement::`vftable'{for `IAssociationElement'};
  *((_DWORD *)this + 4) = &CAssocShellElement::`vftable'{for `IPersistString2'};
  *((_DWORD *)this + 5) = &CAssocProgidElement::`vftable'{for `IInitializeAssociations'};
  *((_DWORD *)this + 7) = 0x80000000;
  return result;
}
