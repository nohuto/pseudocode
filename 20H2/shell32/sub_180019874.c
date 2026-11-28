/*
 * XREFs of sub_180019874 @ 0x180019874
 * Callers:
 *     sub_180019790 @ 0x180019790 (sub_180019790.c)
 * Callees:
 *     sub_1800198FC @ 0x1800198FC (sub_1800198FC.c)
 *     sub_1800199C4 @ 0x1800199C4 (sub_1800199C4.c)
 *     sub_18003F938 @ 0x18003F938 (sub_18003F938.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180019874(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rdx
  int v7; // ebx
  HKEY hKey; // [rsp+20h] [rbp-28h] BYREF

  v7 = sub_1800199C4();
  if ( v7 < 0 )
  {
    v7 = sub_18003F938(a3, v6, &hKey);
    if ( v7 >= 0 )
    {
      v7 = sub_1800198FC(a1, a2, hKey);
      RegCloseKey(hKey);
    }
  }
  return (unsigned int)v7;
}
