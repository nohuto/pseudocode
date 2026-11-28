/*
 * XREFs of GetTokenInformation @ 0x180112DB0
 * Callers:
 *     sub_180561278 @ 0x180561278 (sub_180561278.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall GetTokenInformation(
        HANDLE TokenHandle,
        TOKEN_INFORMATION_CLASS TokenInformationClass,
        LPVOID TokenInformation,
        DWORD TokenInformationLength,
        PDWORD ReturnLength)
{
  return __imp_GetTokenInformation(
           TokenHandle,
           TokenInformationClass,
           TokenInformation,
           TokenInformationLength,
           ReturnLength);
}
