/*
 * XREFs of ?GetCallerPackageFullName@MsaWindowManagerImpl@@MEAAJPEAPEAG@Z @ 0x1802DADE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall MsaWindowManagerImpl::GetCallerPackageFullName(MsaWindowManagerImpl *this, wchar_t **ppszFullName)
{
  return CallerIdentity::GetCallingProcessPackageFullName(ppszFullName);
}
