/*
 * XREFs of IsDsFreeDomainControllerInfoWWorkerPresent @ 0x18008BC1C
 * Callers:
 *     DsBindWithSpnExW @ 0x1800B7C20 (DsBindWithSpnExW.c)
 *     DsCrackNamesW @ 0x1800B7CA0 (DsCrackNamesW.c)
 *     DsFreeDomainControllerInfoW @ 0x1800B7D30 (DsFreeDomainControllerInfoW.c)
 *     DsFreeNameResultW @ 0x1800B7D80 (DsFreeNameResultW.c)
 *     DsFreePasswordCredentials @ 0x1800B7DE0 (DsFreePasswordCredentials.c)
 *     DsGetDomainControllerInfoW @ 0x1800B7E10 (DsGetDomainControllerInfoW.c)
 *     DsMakePasswordCredentialsW @ 0x1800B7E90 (DsMakePasswordCredentialsW.c)
 *     DsUnBindW @ 0x1800B7F70 (DsUnBindW.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18008C960 (ApiSetQueryApiSetPresence_0.c)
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
