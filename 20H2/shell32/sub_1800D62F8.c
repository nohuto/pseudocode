/*
 * XREFs of sub_1800D62F8 @ 0x1800D62F8
 * Callers:
 *     sub_1800D5DBC @ 0x1800D5DBC (sub_1800D5DBC.c)
 * Callees:
 *     SHChangeNotifyRegister @ 0x180049C30 (SHChangeNotifyRegister.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

ULONG __fastcall sub_1800D62F8(__int64 a1)
{
  ULONG result; // eax
  HWND v3; // rcx
  SHChangeNotifyEntry pshcne; // [rsp+30h] [rbp-28h] BYREF

  result = 0;
  v3 = *(HWND *)(a1 + 120);
  if ( v3 && *(_QWORD *)(a1 + 56) && !*(_QWORD *)(a1 + 72) && !*(_DWORD *)(a1 + 128) )
  {
    pshcne.fRecursive = 0;
    pshcne.pidl = *(LPCITEMIDLIST *)(a1 + 40);
    result = SHChangeNotifyRegister(v3, 32771, (*(_DWORD *)(a1 + 64) & 0x40) != 0 ? 137247 : 137240, 0x401u, 1, &pshcne);
    *(_DWORD *)(a1 + 128) = result;
  }
  return result;
}
