/*
 * XREFs of sub_18000F19C @ 0x18000F19C
 * Callers:
 *     sub_18000E508 @ 0x18000E508 (sub_18000E508.c)
 * Callees:
 *     sub_18000E80C @ 0x18000E80C (sub_18000E80C.c)
 *     sub_18000FFE4 @ 0x18000FFE4 (sub_18000FFE4.c)
 *     sub_180010E24 @ 0x180010E24 (sub_180010E24.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_18006319C @ 0x18006319C (sub_18006319C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011DEE0 @ 0x18011DEE0 (sub_18011DEE0.c)
 *     sub_18056BAD0 @ 0x18056BAD0 (sub_18056BAD0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18000F19C(__int64 a1, __int64 a2, __int64 a3)
{
  signed int v4; // ebx
  signed __int32 v5; // eax
  LSTATUS v6; // eax
  DWORD v7; // esi
  LSTATUS v8; // eax
  bool v9; // zf
  int v10; // edi
  __int64 v11; // rcx
  LPVOID ppv; // [rsp+48h] [rbp-C0h] BYREF
  DWORD cchName[2]; // [rsp+50h] [rbp-B8h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v16[5]; // [rsp+60h] [rbp-A8h] BYREF
  CLSID pclsid; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v18[16]; // [rsp+98h] [rbp-70h] BYREF
  WCHAR Name[264]; // [rsp+A8h] [rbp-60h] BYREF

  v16[4] = -2LL;
  if ( (qword_1806DA480 & 1) != 0 )
    sub_18006319C(a1, &unk_180620E00, a3, 1LL, v18);
  v4 = 0;
  v5 = SHCORE_130(6LL);
  if ( v5 != _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 56), v5, v5) )
  {
    hKey = 0LL;
    v6 = RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\OSSyncStatusProviders",
           0,
           9u,
           &hKey);
    v4 = v6;
    if ( v6 > 0 )
      v4 = (unsigned __int16)v6 | 0x80070000;
    if ( v4 >= 0 )
    {
      memset(v16, 0, 32);
      v7 = 0;
      do
      {
        cchName[0] = 260;
        v8 = RegEnumKeyExW(hKey, v7, Name, cchName, 0LL, 0LL, 0LL, 0LL);
        v4 = v8;
        if ( v8 > 0 )
          v4 = (unsigned __int16)v8 | 0x80070000;
        v9 = v4 == 0;
        if ( v4 >= 0 )
        {
          v10 = CLSIDFromString(Name, &pclsid);
          if ( v10 >= 0 )
          {
            ppv = 0LL;
            sub_18001DEC0(&ppv);
            v10 = CoCreateInstance(&pclsid, 0LL, 1u, &stru_1805F8AF8, &ppv);
            if ( v10 < 0 || (v10 = sub_18000E80C(v11, v16, &pclsid, (int)ppv), v10 < 0) )
            {
              if ( (qword_1806DA480 & 0x80000000LL) != 0 )
                sub_18056BAD0(v11, &unk_180623180, &pclsid, (unsigned int)v10);
            }
            sub_18001DEC0(&ppv);
          }
          ++v7;
          v4 = 0;
          if ( v10 >= 0 )
            v4 = v10;
          v9 = v4 == 0;
        }
      }
      while ( v9 );
      if ( v4 == -2147024637 )
      {
        v4 = sub_18000FFE4(a1, v16);
        if ( v4 >= 0 && !v7 )
          v4 = -2147024637;
      }
      sub_180010E24(v16);
    }
    sub_18011DEE0(&hKey);
  }
  return (unsigned int)v4;
}
