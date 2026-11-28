/*
 * XREFs of ?GetRuntimeClassName@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18014C4B0
 * Callers:
 *     ?GetRuntimeClassName@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WJI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800CEB30 (-GetRuntimeClassName@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WJI@EA.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::GetRuntimeClassName(
        Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Internal.Shell.AssignedAccess.AssignedAccessControllerProxy", 0x43u, a2);
}
