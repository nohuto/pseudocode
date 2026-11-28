/*
 * XREFs of IsGetEnterpriseActionForCopyPresent @ 0x1800904B0
 * Callers:
 *     BaseCopyStream @ 0x180054738 (BaseCopyStream.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180090E10 (ApiSetQueryApiSetPresence_0.c)
 */

char IsGetEnterpriseActionForCopyPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18028BB30 == 1 )
    return 1;
  if ( dword_18028BB30 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"BD", &v1) < 0 )
    return 0;
  result = v1;
  dword_18028BB30 = 2 - (v1 != 0);
  return result;
}
