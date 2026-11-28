/*
 * XREFs of sub_18008B1CC @ 0x18008B1CC
 * Callers:
 *     sub_18008B32C @ 0x18008B32C (sub_18008B32C.c)
 *     sub_18055AABC @ 0x18055AABC (sub_18055AABC.c)
 * Callees:
 *     sub_18008B370 @ 0x18008B370 (sub_18008B370.c)
 */

HMODULE __fastcall sub_18008B1CC(LPCWSTR lpLibFileName)
{
  HMODULE Library; // rbx
  ULONG_PTR ulCookie; // [rsp+38h] [rbp+10h] BYREF

  ulCookie = 0LL;
  if ( !(unsigned int)sub_18008B370(&ulCookie) )
    return 0LL;
  Library = LoadLibraryExW(lpLibFileName, 0LL, 0x4000u);
  if ( ulCookie )
    DeactivateActCtx(0, ulCookie);
  return Library;
}
