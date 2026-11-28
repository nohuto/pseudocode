/*
 * XREFs of SHFusionLoadLibrary @ 0x180111B94
 * Callers:
 *     DelayLoadCC @ 0x180111BFC (DelayLoadCC.c)
 * Callees:
 *     SHActivateContext @ 0x180111A04 (SHActivateContext.c)
 */

HMODULE __fastcall SHFusionLoadLibrary(const wchar_t *lpLibFileName, int a2)
{
  HMODULE Library; // rbx
  unsigned __int64 ulCookie; // [rsp+30h] [rbp+8h] BYREF

  ulCookie = 0LL;
  if ( !SHActivateContext(&ulCookie, a2) )
    return 0LL;
  Library = LoadLibraryExW(L"comctl32.dll", 0LL, 0x4000u);
  if ( ulCookie )
    DeactivateActCtx(0, ulCookie);
  return Library;
}
