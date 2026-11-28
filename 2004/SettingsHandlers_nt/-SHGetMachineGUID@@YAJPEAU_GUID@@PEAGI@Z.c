/*
 * XREFs of ?SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z @ 0x180100DF4
 * Callers:
 *     ?IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z @ 0x180100F74 (-IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800131E8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x18010D130 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 */

__int64 __fastcall SHGetMachineGUID(struct _GUID *a1, unsigned __int16 *a2, const unsigned __int16 *a3)
{
  signed int v4; // ebx
  LSTATUS v5; // eax
  unsigned __int64 v6; // rcx
  DWORD v7; // eax
  unsigned __int16 *v8; // rsi
  LSTATUS ValueW; // eax
  unsigned int pvData; // [rsp+28h] [rbp-A0h]
  DWORD pcbData; // [rsp+40h] [rbp-88h] BYREF
  unsigned __int64 v13; // [rsp+48h] [rbp-80h] BYREF
  HKEY hkey; // [rsp+50h] [rbp-78h] BYREF
  PVOID v15; // [rsp+58h] [rbp-70h] BYREF
  unsigned __int16 v16[40]; // [rsp+60h] [rbp-68h] BYREF

  v4 = StringCchCopyExW(v16, (unsigned __int64)a2, a3, (unsigned __int16 **)&v15, &v13, pvData);
  if ( v4 >= 0 )
  {
    v5 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Cryptography", 0, 0x101u, &hkey);
    v4 = (unsigned __int16)v5 | 0x80070000;
    if ( v5 <= 0 )
      v4 = v5;
    if ( v4 >= 0 )
    {
      v6 = 2LL * (unsigned int)v13;
      v7 = -1;
      if ( v6 <= 0xFFFFFFFF )
        v7 = 2 * v13;
      pcbData = v7;
      v4 = v6 > 0xFFFFFFFF ? 0x80070216 : 0;
      if ( v6 <= 0xFFFFFFFF )
      {
        v8 = (unsigned __int16 *)v15;
        ValueW = RegGetValueW(hkey, 0LL, L"MachineGuid", 2u, 0LL, v15, &pcbData);
        v4 = (unsigned __int16)ValueW | 0x80070000;
        if ( ValueW <= 0 )
          v4 = ValueW;
        if ( v4 >= 0 )
          v4 = StringCchCatW(v8, v13, (char *)L"}");
      }
      RegCloseKey(hkey);
      if ( v4 >= 0 && a1 )
        return (unsigned int)GUIDFromStringW(v16, a1) == 0 ? 0x80004005 : 0;
    }
  }
  return (unsigned int)v4;
}
