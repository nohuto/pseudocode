/*
 * XREFs of SHFusionLoadLibrary @ 0x1800A6FAC
 * Callers:
 *     DelayLoadCC @ 0x1800A70E4 (DelayLoadCC.c)
 *     FilterSpecFromMultiSz @ 0x1804B434C (FilterSpecFromMultiSz.c)
 * Callees:
 *     SHActivateContext @ 0x1800A7120 (SHActivateContext.c)
 */

HMODULE __fastcall SHFusionLoadLibrary(LPCWSTR lpLibFileName)
{
  HMODULE Library; // rbx
  ULONG_PTR ulCookie; // [rsp+38h] [rbp+10h] BYREF

  ulCookie = 0LL;
  if ( !(unsigned int)SHActivateContext(&ulCookie) )
    return 0LL;
  Library = LoadLibraryExW(lpLibFileName, 0LL, 0x4000u);
  if ( ulCookie )
    DeactivateActCtx(0, ulCookie);
  return Library;
}
