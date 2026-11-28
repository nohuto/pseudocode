/*
 * XREFs of sub_1804B6720 @ 0x1804B6720
 * Callers:
 *     sub_180059B98 @ 0x180059B98 (sub_180059B98.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

bool sub_1804B6720()
{
  HMODULE Library; // rax
  FARPROC WldpCheckRetailConfiguration; // rax
  int v3; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v4[4]; // [rsp+34h] [rbp-24h] BYREF
  _BYTE v5[8]; // [rsp+38h] [rbp-20h] BYREF

  Library = hModule;
  v3 = 1;
  if ( (hModule || (Library = LoadLibraryExW(L"WLDP.DLL", 0LL, 0x800u), (hModule = Library) != 0LL))
    && (WldpCheckRetailConfiguration = GetProcAddress(Library, "WldpCheckRetailConfiguration")) != 0LL )
  {
    ((void (__fastcall *)(__int64, int *, _BYTE *, _BYTE *))WldpCheckRetailConfiguration)(5LL, &v3, v5, v4);
  }
  else
  {
    GetLastError();
  }
  return v3 == 1;
}
