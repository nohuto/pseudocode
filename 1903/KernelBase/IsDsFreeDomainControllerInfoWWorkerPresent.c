/*
 * XREFs of IsDsFreeDomainControllerInfoWWorkerPresent @ 0x18008B33C
 * Callers:
 *     DsBindWithSpnExW @ 0x1800B8140 (DsBindWithSpnExW.c)
 *     DsCrackNamesW @ 0x1800B81C0 (DsCrackNamesW.c)
 *     DsFreeDomainControllerInfoW @ 0x1800B8250 (DsFreeDomainControllerInfoW.c)
 *     DsFreeNameResultW @ 0x1800B82A0 (DsFreeNameResultW.c)
 *     DsFreePasswordCredentials @ 0x1800B8300 (DsFreePasswordCredentials.c)
 *     DsGetDomainControllerInfoW @ 0x1800B8330 (DsGetDomainControllerInfoW.c)
 *     DsMakePasswordCredentialsW @ 0x1800B83B0 (DsMakePasswordCredentialsW.c)
 *     DsUnBindW @ 0x1800B8490 (DsUnBindW.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18008C080 (ApiSetQueryApiSetPresence_0.c)
 */

char IsDsFreeDomainControllerInfoWWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18026BAA8 == 1 )
    return 1;
  if ( dword_18026BAA8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"^`", &v1) < 0 )
    return 0;
  result = v1;
  dword_18026BAA8 = 2 - (v1 != 0);
  return result;
}
