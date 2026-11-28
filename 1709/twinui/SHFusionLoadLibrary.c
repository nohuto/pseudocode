/*
 * XREFs of SHFusionLoadLibrary @ 0x1800E7394
 * Callers:
 *     DelayLoadCC @ 0x1800E7360 (DelayLoadCC.c)
 * Callees:
 *     SHActivateContext @ 0x1800E73EC (SHActivateContext.c)
 */

HMODULE __fastcall SHFusionLoadLibrary(const wchar_t *lpLibFileName)
{
  HMODULE Library; // rbx
  unsigned __int64 ulCookie; // [rsp+30h] [rbp+8h] BYREF

  ulCookie = 0LL;
  if ( !SHActivateContext(&ulCookie) )
    return 0LL;
  Library = LoadLibraryExW(L"comctl32.dll", 0LL, 0x4000u);
  if ( ulCookie )
    DeactivateActCtx(0, ulCookie);
  return Library;
}
