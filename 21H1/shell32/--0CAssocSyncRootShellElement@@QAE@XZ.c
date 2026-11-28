/*
 * XREFs of ??0CAssocSyncRootShellElement@@QAE@XZ @ 0x69A6D84A
 * Callers:
 *     _AssocCreateElement@12 @ 0x699296C0 (_AssocCreateElement@12.c)
 * Callees:
 *     ??0CAssocShellElement@@QAE@XZ @ 0x6992ADBA (--0CAssocShellElement@@QAE@XZ.c)
 */

CAssocSyncRootShellElement *__thiscall CAssocSyncRootShellElement::CAssocSyncRootShellElement(
        CAssocSyncRootShellElement *this)
{
  CAssocSyncRootShellElement *v1; // ecx
  CAssocSyncRootShellElement *result; // eax

  CAssocShellElement::CAssocShellElement(this);
  *((_DWORD *)v1 + 42) = 0;
  result = v1;
  *((_DWORD *)v1 + 43) = 0;
  *(_DWORD *)v1 = &CAssocSyncRootShellElement::`vftable'{for `IObjectWithQuerySource'};
  *((_DWORD *)v1 + 1) = &CAssocSyncRootShellElement::`vftable'{for `IAssociationElement'};
  *((_DWORD *)v1 + 4) = &CAssocSyncRootShellElement::`vftable'{for `IPersistString2'};
  *((_DWORD *)v1 + 5) = &CAssocSyncRootShellElement::`vftable'{for `IInitializeAssociations'};
  *((_DWORD *)v1 + 41) = &CAssocSyncRootShellElement::`vftable';
  return result;
}
