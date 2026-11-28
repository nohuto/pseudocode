/*
 * XREFs of ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x18006E878
 * Callers:
 *     SHRegQueryUSValueA @ 0x180002DA0 (SHRegQueryUSValueA.c)
 *     SHRegQueryUSValueW @ 0x18004A470 (SHRegQueryUSValueW.c)
 *     SHRegEnumUSKeyW @ 0x18006F4E0 (SHRegEnumUSKeyW.c)
 *     SHRegWriteUSValueW @ 0x180073EB0 (SHRegWriteUSValueW.c)
 *     SHRegEnumUSValueW @ 0x180077720 (SHRegEnumUSValueW.c)
 *     SHRegQueryInfoUSKeyW @ 0x18007A760 (SHRegQueryInfoUSKeyW.c)
 *     ?_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z @ 0x1800C6BEC (-_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z.c)
 *     SHRegEnumUSKeyA @ 0x1800DB800 (SHRegEnumUSKeyA.c)
 *     SHRegEnumUSValueA @ 0x1800DB970 (SHRegEnumUSValueA.c)
 *     SHRegQueryInfoUSKeyA @ 0x1800DBB00 (SHRegQueryInfoUSKeyA.c)
 *     SHRegWriteUSValueA @ 0x1800DBD00 (SHRegWriteUSValueA.c)
 * Callees:
 *     RegCreateKeyExInternalW @ 0x18002B7F0 (RegCreateKeyExInternalW.c)
 *     RegOpenKeyExInternalW @ 0x18002EA10 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x1800300C0 (RegCloseKey.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 */

__int64 __fastcall _PrivUpdateUSKeyComponent(HKEY *a1, HKEY *a2, unsigned __int16 *a3, unsigned int a4, int a5)
{
  unsigned int v8; // ebx
  HKEY v10; // rcx
  unsigned int v11; // eax
  __int64 v12; // [rsp+50h] [rbp-38h] BYREF

  if ( *a1 )
  {
    return 0;
  }
  else
  {
    v10 = *a2;
    if ( *a2 )
    {
      if ( a5 )
        v11 = RegCreateKeyExInternalW((__int64)v10, a3, 0, &word_1801C45B0, 0, a4, 0LL, &v12, 0LL, 0LL);
      else
        v11 = RegOpenKeyExInternalW(v10, a3, 0, a4, &v12, 0LL);
      v8 = v11;
      if ( !v11 )
      {
        *a1 = (HKEY)v12;
        if ( (unsigned __int64)*a2 + 0x7FFFFFFF > 1 )
          RegCloseKey(*a2);
        *a2 = 0LL;
        *a3 = 0;
      }
    }
    else
    {
      return 87;
    }
  }
  return v8;
}
