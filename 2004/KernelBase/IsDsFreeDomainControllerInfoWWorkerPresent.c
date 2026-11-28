/*
 * XREFs of IsDsFreeDomainControllerInfoWWorkerPresent @ 0x180090024
 * Callers:
 *     DsBindWithSpnExW @ 0x1800BFD30 (DsBindWithSpnExW.c)
 *     DsCrackNamesW @ 0x1800BFDB0 (DsCrackNamesW.c)
 *     DsFreeDomainControllerInfoW @ 0x1800BFE40 (DsFreeDomainControllerInfoW.c)
 *     DsFreeNameResultW @ 0x1800BFE90 (DsFreeNameResultW.c)
 *     DsFreePasswordCredentials @ 0x1800BFEF0 (DsFreePasswordCredentials.c)
 *     DsGetDomainControllerInfoW @ 0x1800BFF20 (DsGetDomainControllerInfoW.c)
 *     DsMakePasswordCredentialsW @ 0x1800BFFA0 (DsMakePasswordCredentialsW.c)
 *     DsUnBindW @ 0x1800C0080 (DsUnBindW.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180090E10 (ApiSetQueryApiSetPresence_0.c)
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
