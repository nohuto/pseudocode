/*
 * XREFs of BuildExplicitAccessWithNameW @ 0x180083C80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall BuildExplicitAccessWithNameW(
        PEXPLICIT_ACCESS_W pExplicitAccess,
        LPWSTR pTrusteeName,
        DWORD AccessPermissions,
        ACCESS_MODE AccessMode,
        DWORD Inheritance)
{
  *(_QWORD *)&pExplicitAccess->Trustee.TrusteeForm = 1LL;
  pExplicitAccess->Trustee.pMultipleTrustee = 0LL;
  pExplicitAccess->Trustee.MultipleTrusteeOperation = NO_MULTIPLE_TRUSTEE;
  pExplicitAccess->Trustee.ptstrName = pTrusteeName;
  pExplicitAccess->grfInheritance = Inheritance;
  pExplicitAccess->grfAccessPermissions = AccessPermissions;
  pExplicitAccess->grfAccessMode = AccessMode;
}
