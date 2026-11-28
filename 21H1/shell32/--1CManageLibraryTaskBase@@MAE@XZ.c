/*
 * XREFs of ??1CManageLibraryTaskBase@@MAE@XZ @ 0x69CA6FF9
 * Callers:
 *     ??_GCCheckSaveLocationTask@@UAEPAXI@Z @ 0x69CA7050 (--_GCCheckSaveLocationTask@@UAEPAXI@Z.c)
 *     ??_GCManageLibraryTaskBase@@MAEPAXI@Z @ 0x69CA7080 (--_GCManageLibraryTaskBase@@MAEPAXI@Z.c)
 *     ??_ECSaveLocationsTask@@MAEPAXI@Z @ 0x69CA70B0 (--_ECSaveLocationsTask@@MAEPAXI@Z.c)
 * Callees:
 *     ?Release@CEventResult@@QAEKXZ @ 0x6996CCD6 (-Release@CEventResult@@QAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CManageLibraryTaskBase::~CManageLibraryTaskBase(CManageLibraryTaskBase *this)
{
  CEventResult *v2; // ecx

  v2 = (CEventResult *)*((_DWORD *)this + 4);
  *(_DWORD *)this = &CManageLibraryTaskBase::`vftable';
  if ( v2 )
    CEventResult::Release(v2);
  CoTaskMemFree(*((LPVOID *)this + 5));
}
