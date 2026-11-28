/*
 * XREFs of SHFusionLoadLibrary @ 0x1800CAB2C
 * Callers:
 *     DelayLoadCC @ 0x1800CAC8C (DelayLoadCC.c)
 *     FilterSpecFromMultiSz @ 0x18055A03C (FilterSpecFromMultiSz.c)
 * Callees:
 *     SHActivateContext @ 0x1800CACD0 (SHActivateContext.c)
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
