/*
 * XREFs of IsDsFreeDomainControllerInfoWWorkerPresent @ 0x180096E94
 * Callers:
 *     DsBindWithSpnExW @ 0x1800E0F30 (DsBindWithSpnExW.c)
 *     DsCrackNamesW @ 0x1800E0FB0 (DsCrackNamesW.c)
 *     DsFreeDomainControllerInfoW @ 0x1800E1040 (DsFreeDomainControllerInfoW.c)
 *     DsFreeNameResultW @ 0x1800E1090 (DsFreeNameResultW.c)
 *     DsFreePasswordCredentials @ 0x1800E10F0 (DsFreePasswordCredentials.c)
 *     DsGetDomainControllerInfoW @ 0x1800E1120 (DsGetDomainControllerInfoW.c)
 *     DsMakePasswordCredentialsW @ 0x1800E11A0 (DsMakePasswordCredentialsW.c)
 *     DsUnBindW @ 0x1800E1280 (DsUnBindW.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180097D80 (ApiSetQueryApiSetPresence_0.c)
 */

char IsDsFreeDomainControllerInfoWWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1802B7B28 == 1 )
    return 1;
  if ( dword_1802B7B28 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"^`", &v1) < 0 )
    return 0;
  result = v1;
  dword_1802B7B28 = 2 - (v1 != 0);
  return result;
}
