/*
 * XREFs of IsDsFreeDomainControllerInfoWWorkerPresent @ 0x18007BFF0
 * Callers:
 *     DsBindWithSpnExW @ 0x1800A2A40 (DsBindWithSpnExW.c)
 *     DsCrackNamesW @ 0x1800A2AC0 (DsCrackNamesW.c)
 *     DsFreeDomainControllerInfoW @ 0x1800A2B50 (DsFreeDomainControllerInfoW.c)
 *     DsFreeNameResultW @ 0x1800A2BA0 (DsFreeNameResultW.c)
 *     DsFreePasswordCredentials @ 0x1800A2C00 (DsFreePasswordCredentials.c)
 *     DsGetDomainControllerInfoW @ 0x1800A2C30 (DsGetDomainControllerInfoW.c)
 *     DsMakePasswordCredentialsW @ 0x1800A2CB0 (DsMakePasswordCredentialsW.c)
 *     DsUnBindW @ 0x1800A2D90 (DsUnBindW.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18007CB00 (ApiSetQueryApiSetPresence_0.c)
 */

char IsDsFreeDomainControllerInfoWWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18023DD08 == 1 )
    return 1;
  if ( dword_18023DD08 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"^`", &v1) < 0 )
    return 0;
  result = v1;
  dword_18023DD08 = 2 - (v1 != 0);
  return result;
}
