/*
 * XREFs of ?SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z @ 0x1801CC918
 * Callers:
 *     ?IsLibraryLocationOwnedByAnotherMachine@@YAHPEAUILocationDescription@@@Z @ 0x1801C83D4 (-IsLibraryLocationOwnedByAnotherMachine@@YAHPEAUILocationDescription@@@Z.c)
 *     ?TagLocationWithMachineGUID@@YAJW4TLWMGFLAGS@@PEAUILocationDescription@@@Z @ 0x1802304F4 (-TagLocationWithMachineGUID@@YAJW4TLWMGFLAGS@@PEAUILocationDescription@@@Z.c)
 * Callees:
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x18006A1A0 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18008D510 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall SHGetMachineGUID(struct _GUID *a1, unsigned __int16 *a2)
{
  signed int v3; // ebx
  LSTATUS v4; // eax
  unsigned __int64 v5; // rcx
  DWORD v6; // eax
  unsigned __int16 *v7; // rsi
  LSTATUS ValueW; // eax
  unsigned __int64 v10; // [rsp+40h] [rbp-88h] BYREF
  PVOID pvData; // [rsp+48h] [rbp-80h] BYREF
  HKEY hkey; // [rsp+50h] [rbp-78h] BYREF
  DWORD pcbData; // [rsp+58h] [rbp-70h] BYREF
  wchar_t v14[40]; // [rsp+60h] [rbp-68h] BYREF

  v3 = StringCchCopyExW(v14, 0x27uLL, L"{", (unsigned __int16 **)&pvData, &v10, 0);
  if ( v3 >= 0 )
  {
    v4 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Cryptography", 0, 0x101u, &hkey);
    v3 = v4;
    if ( v4 > 0 )
      v3 = (unsigned __int16)v4 | 0x80070000;
    if ( v3 >= 0 )
    {
      v5 = 2LL * (unsigned int)v10;
      v6 = -1;
      if ( v5 <= 0xFFFFFFFF )
        v6 = 2 * v10;
      pcbData = v6;
      v3 = v5 > 0xFFFFFFFF ? 0x80070216 : 0;
      if ( v5 <= 0xFFFFFFFF )
      {
        v7 = (unsigned __int16 *)pvData;
        ValueW = RegGetValueW(hkey, 0LL, L"MachineGuid", 2u, 0LL, pvData, &pcbData);
        v3 = ValueW;
        if ( ValueW > 0 )
          v3 = (unsigned __int16)ValueW | 0x80070000;
        if ( v3 >= 0 )
          v3 = StringCchCatW(v7, v10, (char *)L"}");
      }
      RegCloseKey(hkey);
      if ( v3 >= 0 && a1 )
        return (unsigned int)GUIDFromStringW(v14, a1) == 0 ? 0x80004005 : 0;
    }
  }
  return (unsigned int)v3;
}
