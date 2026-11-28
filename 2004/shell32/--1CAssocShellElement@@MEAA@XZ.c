/*
 * XREFs of ??1CAssocShellElement@@MEAA@XZ @ 0x1800AE7DC
 * Callers:
 *     ??_ECAssocApplicationElement@@UEAAPEAXI@Z @ 0x18001AFF0 (--_ECAssocApplicationElement@@UEAAPEAXI@Z.c)
 *     ??_GCAssocKindElement@@UEAAPEAXI@Z @ 0x1800AE7A0 (--_GCAssocKindElement@@UEAAPEAXI@Z.c)
 *     _CAssocProgidElement::CAssocProgidElement_::_1_::dtor$0 @ 0x18013B0D2 (_CAssocProgidElement--CAssocProgidElement_--_1_--dtor$0.c)
 *     ??1CAssocProgidElement@@MEAA@XZ @ 0x180223F58 (--1CAssocProgidElement@@MEAA@XZ.c)
 *     ??_ECAssocPerceivedElement@@UEAAPEAXI@Z @ 0x1802245E0 (--_ECAssocPerceivedElement@@UEAAPEAXI@Z.c)
 *     ??_GCAssocSyncRootShellElement@@UEAAPEAXI@Z @ 0x180224620 (--_GCAssocSyncRootShellElement@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CAssocShellElement::~CAssocShellElement(CAssocShellElement *this)
{
  char *v2; // rcx
  HKEY v3; // rcx

  *(_QWORD *)this = &CAssocShellElement::`vftable'{for `IObjectWithQuerySource'};
  *((_QWORD *)this + 1) = &CAssocSystemExtElement::`vftable'{for `IAssociationElement'};
  *((_QWORD *)this + 4) = &CAssocShellElement::`vftable'{for `IPersistString2'};
  *((_QWORD *)this + 5) = &CAssocProgidElement::`vftable'{for `IInitializeAssociations'};
  v2 = (char *)*((_QWORD *)this + 6);
  if ( v2 != (char *)this + 64 )
    CoTaskMemFree(v2);
  v3 = (HKEY)*((_QWORD *)this + 7);
  if ( v3 != HKEY_CLASSES_ROOT )
    RegCloseKey(v3);
  *(_QWORD *)this = &CAssocElement::`vftable'{for `IObjectWithQuerySource'};
  *((_QWORD *)this + 1) = &CAssocElement::`vftable'{for `IAssociationElement'};
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 3);
}
