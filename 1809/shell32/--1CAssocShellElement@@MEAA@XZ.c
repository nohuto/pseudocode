/*
 * XREFs of ??1CAssocShellElement@@MEAA@XZ @ 0x1800C1308
 * Callers:
 *     ??_ECAssocApplicationElement@@UEAAPEAXI@Z @ 0x180015900 (--_ECAssocApplicationElement@@UEAAPEAXI@Z.c)
 *     ??_GCAssocKindElement@@UEAAPEAXI@Z @ 0x1800C12D0 (--_GCAssocKindElement@@UEAAPEAXI@Z.c)
 *     ??1CAssocProgidElement@@MEAA@XZ @ 0x1801FDEF4 (--1CAssocProgidElement@@MEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CAssocShellElement::~CAssocShellElement(CAssocShellElement *this)
{
  char *v2; // rax
  char *v3; // rcx
  HKEY v4; // rcx

  *(_QWORD *)this = &CAssocShellElement::`vftable'{for `IObjectWithQuerySource'};
  *((_QWORD *)this + 1) = &CAssocSystemExtElement::`vftable'{for `IAssociationElement'};
  *((_QWORD *)this + 4) = &CAssocShellElement::`vftable'{for `IPersistString2'};
  *((_QWORD *)this + 5) = &CAssocProgidElement::`vftable'{for `IInitializeAssociations'};
  v2 = (char *)this + 64;
  v3 = (char *)*((_QWORD *)this + 6);
  if ( v3 != v2 )
    CoTaskMemFree(v3);
  v4 = (HKEY)*((_QWORD *)this + 7);
  if ( v4 != HKEY_CLASSES_ROOT )
    RegCloseKey(v4);
  *(_QWORD *)this = &CAssocElement::`vftable'{for `IObjectWithQuerySource'};
  *((_QWORD *)this + 1) = &CAssocElement::`vftable'{for `IAssociationElement'};
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 3);
}
