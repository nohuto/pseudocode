/*
 * XREFs of ?GetWindow@CShellFolderViewOC@@UEAAJPEAPEAUHWND__@@@Z @ 0x1804343E0
 * Callers:
 *     ?GetWindow@CShellFolderViewOC@@W7EAAJPEAPEAUHWND__@@@Z @ 0x1800F7CF0 (-GetWindow@CShellFolderViewOC@@W7EAAJPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CShellFolderViewOC::GetWindow(__int64 this, _QWORD *a2)
{
  return ATL::IOleInPlaceActiveObjectImpl<CShellFolderViewOC>::GetWindow(this, a2);
}
