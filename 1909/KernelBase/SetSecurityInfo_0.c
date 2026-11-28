/*
 * XREFs of SetSecurityInfo_0 @ 0x1801035E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall SetSecurityInfo_0(
        HANDLE handle,
        SE_OBJECT_TYPE ObjectType,
        SECURITY_INFORMATION SecurityInfo,
        PSID psidOwner,
        PSID psidGroup,
        PACL pDacl,
        PACL pSacl)
{
  RtlSetLastWin32Error(0x7Fu);
  return 1285;
}
