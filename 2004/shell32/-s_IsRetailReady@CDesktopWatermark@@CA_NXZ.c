/*
 * XREFs of ?s_IsRetailReady@CDesktopWatermark@@CA_NXZ @ 0x1804B5D40
 * Callers:
 *     ?s_WantWatermark@CDesktopWatermark@@SA_NXZ @ 0x180071AD8 (-s_WantWatermark@CDesktopWatermark@@SA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

bool CDesktopWatermark::s_IsRetailReady(void)
{
  HMODULE Library; // rax
  FARPROC ProcAddress; // rax
  int v3; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v4[4]; // [rsp+34h] [rbp-24h] BYREF
  _BYTE v5[8]; // [rsp+38h] [rbp-20h] BYREF

  Library = hModule;
  v3 = 1;
  if ( (hModule || (Library = LoadLibraryExW(L"WLDP.DLL", 0LL, 0x800u), (hModule = Library) != 0LL))
    && (ProcAddress = GetProcAddress(Library, "WldpCheckRetailConfiguration")) != 0LL )
  {
    ((void (__fastcall *)(__int64, int *, _BYTE *, _BYTE *))ProcAddress)(5LL, &v3, v5, v4);
  }
  else
  {
    GetLastError();
  }
  return v3 == 1;
}
