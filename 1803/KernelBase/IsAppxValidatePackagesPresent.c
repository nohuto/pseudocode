/*
 * XREFs of IsAppxValidatePackagesPresent @ 0x18007D0B0
 * Callers:
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800439A0 (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     AppXPreCreationExtension @ 0x180043BE0 (AppXPreCreationExtension.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18007CB00 (ApiSetQueryApiSetPresence_0.c)
 */

char IsAppxValidatePackagesPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18023DDB0 == 1 )
    return 1;
  if ( dword_18023DDB0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"bd", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_18023DDB0 = 2 - (v1 != 0);
  return result;
}
