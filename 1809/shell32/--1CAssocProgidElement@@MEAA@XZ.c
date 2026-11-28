/*
 * XREFs of ??1CAssocProgidElement@@MEAA@XZ @ 0x1801FDEF4
 * Callers:
 *     ??_ECAssocExtensionElement@@UEAAPEAXI@Z @ 0x1801FE4D0 (--_ECAssocExtensionElement@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

void __fastcall CAssocProgidElement::~CAssocProgidElement(CAssocProgidElement *this)
{
  *(_QWORD *)this = &CAssocProgidElement::`vftable'{for `IObjectWithQuerySource'};
  *((_QWORD *)this + 1) = &CAssocProgidElement::`vftable'{for `IAssociationElement'};
  *((_QWORD *)this + 4) = &CAssocProgidElement::`vftable'{for `IPersistString2'};
  *((_QWORD *)this + 5) = &CAssocProgidElement::`vftable'{for `IInitializeAssociations'};
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 26);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 25);
  CAssocShellElement::~CAssocShellElement(this);
}
