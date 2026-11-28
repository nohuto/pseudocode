/*
 * XREFs of IsDsFreeDomainControllerInfoWWorkerPresent @ 0x18008FA34
 * Callers:
 *     DsBindWithSpnExW @ 0x1800BFD10 (DsBindWithSpnExW.c)
 *     DsCrackNamesW @ 0x1800BFD90 (DsCrackNamesW.c)
 *     DsFreeDomainControllerInfoW @ 0x1800BFE20 (DsFreeDomainControllerInfoW.c)
 *     DsFreeNameResultW @ 0x1800BFE70 (DsFreeNameResultW.c)
 *     DsFreePasswordCredentials @ 0x1800BFED0 (DsFreePasswordCredentials.c)
 *     DsGetDomainControllerInfoW @ 0x1800BFF00 (DsGetDomainControllerInfoW.c)
 *     DsMakePasswordCredentialsW @ 0x1800BFF80 (DsMakePasswordCredentialsW.c)
 *     DsUnBindW @ 0x1800C0060 (DsUnBindW.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180090820 (ApiSetQueryApiSetPresence_0.c)
 */

char IsDsFreeDomainControllerInfoWWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18028BAE8 == 1 )
    return 1;
  if ( dword_18028BAE8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"^`", &v1) < 0 )
    return 0;
  result = v1;
  dword_18028BAE8 = 2 - (v1 != 0);
  return result;
}
