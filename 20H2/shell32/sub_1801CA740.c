/*
 * XREFs of sub_1801CA740 @ 0x1801CA740
 * Callers:
 *     sub_1801CCD00 @ 0x1801CCD00 (sub_1801CCD00.c)
 *     sub_1801CDC40 @ 0x1801CDC40 (sub_1801CDC40.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801D1A0C @ 0x1801D1A0C (sub_1801D1A0C.c)
 */

__int64 __fastcall sub_1801CA740(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  signed int v5; // ebx
  LSTATUS v6; // eax
  HKEY v7; // rcx
  LSTATUS v8; // eax
  HKEY hkey; // [rsp+30h] [rbp-48h] BYREF
  DWORD pcbData; // [rsp+38h] [rbp-40h] BYREF
  __int64 pvData; // [rsp+40h] [rbp-38h] BYREF
  __int64 v13; // [rsp+48h] [rbp-30h] BYREF

  v5 = sub_1801D1A0C(a1 + 52, &hkey, 0LL);
  if ( v5 >= 0 )
  {
    pcbData = 8;
    v6 = SHGetValueW(hkey, 0LL, L"TotalBytes", 0LL, &pvData, &pcbData);
    v5 = v6;
    if ( v6 > 0 )
      v5 = (unsigned __int16)v6 | 0x80070000;
    if ( v5 >= 0 )
    {
      v7 = hkey;
      *a2 = pvData;
      pcbData = 8;
      v8 = SHGetValueW(v7, 0LL, L"FreeBytes", 0LL, &v13, &pcbData);
      v5 = v8;
      if ( v8 > 0 )
        v5 = (unsigned __int16)v8 | 0x80070000;
      if ( v5 >= 0 )
        *a3 = v13;
    }
    RegCloseKey(hkey);
  }
  return (unsigned int)v5;
}
