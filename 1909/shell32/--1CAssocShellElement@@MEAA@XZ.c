/*
 * XREFs of ??1CAssocShellElement@@MEAA@XZ @ 0x1800B1FD8
 * Callers:
 *     ??_ECAssocApplicationElement@@UEAAPEAXI@Z @ 0x18000CCF0 (--_ECAssocApplicationElement@@UEAAPEAXI@Z.c)
 *     ??_GCAssocKindElement@@UEAAPEAXI@Z @ 0x180053BD0 (--_GCAssocKindElement@@UEAAPEAXI@Z.c)
 *     ??_ECAssocProgidElement@@MEAAPEAXI@Z @ 0x1800AF900 (--_ECAssocProgidElement@@MEAAPEAXI@Z.c)
 *     ??1CAssocProgidElement@@MEAA@XZ @ 0x1802009E0 (--1CAssocProgidElement@@MEAA@XZ.c)
 *     ??_ECAssocPerceivedElement@@UEAAPEAXI@Z @ 0x180200F60 (--_ECAssocPerceivedElement@@UEAAPEAXI@Z.c)
 *     ??_GCAssocSyncRootShellElement@@UEAAPEAXI@Z @ 0x180200FA0 (--_GCAssocSyncRootShellElement@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAssocShellElement::~CAssocShellElement(CAssocShellElement *this)
{
  char *v2; // rax
  char *v3; // rcx
  HKEY v4; // rcx
  __int64 v5; // rcx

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
  v5 = *((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
}
