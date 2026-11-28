/*
 * XREFs of ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x18006A62C
 * Callers:
 *     SHRegQueryUSValueA @ 0x180003680 (SHRegQueryUSValueA.c)
 *     SHRegQueryUSValueW @ 0x180035C10 (SHRegQueryUSValueW.c)
 *     SHRegEnumUSKeyW @ 0x18006EEE0 (SHRegEnumUSKeyW.c)
 *     SHRegWriteUSValueW @ 0x180073EB0 (SHRegWriteUSValueW.c)
 *     SHRegEnumUSValueW @ 0x180076BA0 (SHRegEnumUSValueW.c)
 *     SHRegQueryInfoUSKeyW @ 0x18007ABB0 (SHRegQueryInfoUSKeyW.c)
 *     ?_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z @ 0x1800BF4FC (-_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z.c)
 *     SHRegEnumUSKeyA @ 0x1800D4B60 (SHRegEnumUSKeyA.c)
 *     SHRegEnumUSValueA @ 0x1800D4CD0 (SHRegEnumUSValueA.c)
 *     SHRegQueryInfoUSKeyA @ 0x1800D4E60 (SHRegQueryInfoUSKeyA.c)
 *     SHRegWriteUSValueA @ 0x1800D5080 (SHRegWriteUSValueA.c)
 * Callees:
 *     RegCreateKeyExInternalW @ 0x18002ED60 (RegCreateKeyExInternalW.c)
 *     RegOpenKeyExInternalW @ 0x180031F60 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180033BB0 (RegCloseKey.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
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
        v11 = RegCreateKeyExInternalW((__int64)v10, a3, 0, &word_1801ADD88, 0, a4, 0LL, &v12, 0LL, 0LL);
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
