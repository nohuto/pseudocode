/*
 * XREFs of ??1CExecuteCommandBase@@MEAA@XZ @ 0x1800F9AE0
 * Callers:
 *     ??1COpenControlPanel@@EEAA@XZ @ 0x1800F9A4C (--1COpenControlPanel@@EEAA@XZ.c)
 *     ??_GCScfFileExecute@@UEAAPEAXI@Z @ 0x180199B90 (--_GCScfFileExecute@@UEAAPEAXI@Z.c)
 *     ??_ECDiscImageMountVerb@@UEAAPEAXI@Z @ 0x1802341F0 (--_ECDiscImageMountVerb@@UEAAPEAXI@Z.c)
 *     ??_GCPlayExecute@@UEAAPEAXI@Z @ 0x180234470 (--_GCPlayExecute@@UEAAPEAXI@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x1800311F0 (Str_SetPtrW.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D6C54 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

void __fastcall CExecuteCommandBase::~CExecuteCommandBase(CExecuteCommandBase *this)
{
  *(_QWORD *)this = &CExecuteCommandBase::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CExecuteCommandBase::`vftable'{for `IExecuteCommand'};
  *((_QWORD *)this + 3) = &CExecuteCommandBase::`vftable'{for `IObjectWithAssociationElement'};
  *((_QWORD *)this + 4) = &CExecuteCommandBase::`vftable'{for `IObjectWithSelection'};
  g_pfn_Str_SetPtrW((LPWSTR *)this + 9, 0LL);
  g_pfn_Str_SetPtrW((LPWSTR *)this + 10, 0LL);
  SafeRelease<IShellItemArray>((__int64 *)this + 13);
  SafeRelease<IShellItemArray>((__int64 *)this + 11);
  SafeRelease<IShellItemArray>((__int64 *)this + 12);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IItemCollection>((__int64 *)this + 1);
}
