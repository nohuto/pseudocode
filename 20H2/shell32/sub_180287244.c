/*
 * XREFs of sub_180287244 @ 0x180287244
 * Callers:
 *     sub_180285778 @ 0x180285778 (sub_180285778.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18028552C @ 0x18028552C (sub_18028552C.c)
 *     sub_1802871B4 @ 0x1802871B4 (sub_1802871B4.c)
 */

__int64 __fastcall sub_180287244(const WCHAR *a1)
{
  unsigned int v1; // ebx
  const WCHAR *FileNameW; // rdi
  HKEY hkey; // [rsp+30h] [rbp-28h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-20h]

  if ( !a1 || !*a1 )
    return 1LL;
  v1 = 0;
  FileNameW = PathFindFileNameW(a1);
  if ( (int)sub_18028552C(FileNameW, 0, &hkey) < 0
    || (v1 = SHQueryValueExW(hkey, L"NoOpenWith", 0LL, 0LL, 0LL, 0LL) == 0, RegCloseKey(hkey), !v1) )
  {
    if ( (int)SKAllocValueW(2LL, L"FileAssociation", L"KillList", 0LL) >= 0 )
    {
      v1 = sub_1802871B4(FileNameW, (PCWSTR)hMem);
      LocalFree(hMem);
    }
  }
  return v1;
}
