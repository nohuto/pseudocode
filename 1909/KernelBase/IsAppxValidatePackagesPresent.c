/*
 * XREFs of IsAppxValidatePackagesPresent @ 0x18008D038
 * Callers:
 *     AppXPreCreationExtension @ 0x18005DD10 (AppXPreCreationExtension.c)
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800608B8 (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18008C960 (ApiSetQueryApiSetPresence_0.c)
 */

char IsAppxValidatePackagesPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18026BB68 == 1 )
    return 1;
  if ( dword_18026BB68 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"bd", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_18026BB68 = 2 - (v1 != 0);
  return result;
}
