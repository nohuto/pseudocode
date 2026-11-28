/*
 * XREFs of ??0CAssocApplicationElement@@QAE@XZ @ 0x69A6D812
 * Callers:
 *     _AssocCreateElement@12 @ 0x699296C0 (_AssocCreateElement@12.c)
 * Callees:
 *     ??0CAssocShellElement@@QAE@XZ @ 0x6992ADBA (--0CAssocShellElement@@QAE@XZ.c)
 */

CAssocApplicationElement *__thiscall CAssocApplicationElement::CAssocApplicationElement(CAssocApplicationElement *this)
{
  int v1; // ecx

  CAssocShellElement::CAssocShellElement(this);
  *(_DWORD *)v1 = &CAssocApplicationElement::`vftable'{for `IObjectWithQuerySource'};
  *(_WORD *)(v1 + 164) = 0;
  *(_DWORD *)(v1 + 4) = &CAssocApplicationElement::`vftable'{for `IAssociationElement'};
  *(_DWORD *)(v1 + 16) = &CAssocApplicationElement::`vftable'{for `IPersistString2'};
  *(_DWORD *)(v1 + 20) = &CAssocApplicationElement::`vftable'{for `IInitializeAssociations'};
  *(_DWORD *)(v1 + 168) = 0;
  *(_DWORD *)(v1 + 172) = 0;
  return (CAssocApplicationElement *)v1;
}
