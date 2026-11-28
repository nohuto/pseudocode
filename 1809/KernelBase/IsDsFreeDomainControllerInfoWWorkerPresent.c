/*
 * XREFs of IsDsFreeDomainControllerInfoWWorkerPresent @ 0x18008A57C
 * Callers:
 *     DsBindWithSpnExW @ 0x1800B9A40 (DsBindWithSpnExW.c)
 *     DsCrackNamesW @ 0x1800B9AC0 (DsCrackNamesW.c)
 *     DsFreeDomainControllerInfoW @ 0x1800B9B50 (DsFreeDomainControllerInfoW.c)
 *     DsFreeNameResultW @ 0x1800B9BA0 (DsFreeNameResultW.c)
 *     DsFreePasswordCredentials @ 0x1800B9C00 (DsFreePasswordCredentials.c)
 *     DsGetDomainControllerInfoW @ 0x1800B9C30 (DsGetDomainControllerInfoW.c)
 *     DsMakePasswordCredentialsW @ 0x1800B9CB0 (DsMakePasswordCredentialsW.c)
 *     DsUnBindW @ 0x1800B9D90 (DsUnBindW.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18008B1C0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsDsFreeDomainControllerInfoWWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180266D28 == 1 )
    return 1;
  if ( dword_180266D28 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"^`", &v1) < 0 )
    return 0;
  result = v1;
  dword_180266D28 = 2 - (v1 != 0);
  return result;
}
