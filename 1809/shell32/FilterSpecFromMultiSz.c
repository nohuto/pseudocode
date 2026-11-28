/*
 * XREFs of FilterSpecFromMultiSz @ 0x18052E1BC
 * Callers:
 *     ?_GetFileNameFromBrowsePszOnly@@YAJPEAUHWND__@@PEAGIPEBG222H@Z @ 0x18023F8D8 (-_GetFileNameFromBrowsePszOnly@@YAJPEAUHWND__@@PEAGIPEBG222H@Z.c)
 * Callees:
 *     SHFusionLoadLibrary @ 0x18008A1EC (SHFusionLoadLibrary.c)
 *     SHActivateContext @ 0x18008A390 (SHActivateContext.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall FilterSpecFromMultiSz(__int64 a1, __int64 a2, __int64 a3)
{
  HMODULE ProcAddress; // rax
  unsigned int v7; // ebx
  ULONG_PTR ulCookie; // [rsp+48h] [rbp+20h] BYREF

  ulCookie = 0LL;
  ProcAddress = g_hinstCD;
  v7 = -2147467259;
  if ( g_hinstCD
    || (ProcAddress = SHFusionLoadLibrary(L"comdlg32.dll"), (g_hinstCD = ProcAddress) != 0LL)
    || (ProcAddress = LoadLibraryExW(L"comdlg32.dll", 0LL, 0x4000u), (g_hinstCD = ProcAddress) != 0LL) )
  {
    ProcAddress = (HMODULE)GetProcAddress(ProcAddress, (LPCSTR)0x65);
  }
  qword_18067E698 = (__int64)ProcAddress;
  if ( ProcAddress )
  {
    SHActivateContext(&ulCookie);
    v7 = ((__int64 (__fastcall *)(__int64, __int64, __int64))qword_18067E698)(a1, a2, a3);
    if ( ulCookie )
      DeactivateActCtx(0, ulCookie);
  }
  return v7;
}
