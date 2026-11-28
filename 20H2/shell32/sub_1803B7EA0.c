/*
 * XREFs of sub_1803B7EA0 @ 0x1803B7EA0
 * Callers:
 *     sub_1803B8500 @ 0x1803B8500 (sub_1803B8500.c)
 * Callees:
 *     sub_180068D9C @ 0x180068D9C (sub_180068D9C.c)
 *     sub_18007B840 @ 0x18007B840 (sub_18007B840.c)
 *     sub_1800B0A1C @ 0x1800B0A1C (sub_1800B0A1C.c)
 *     sub_1800E0B08 @ 0x1800E0B08 (sub_1800E0B08.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_1803B7EA0(__int64 a1, _QWORD *a2)
{
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  int v10; // eax
  int v11; // ebx
  LSTATUS v12; // eax
  int v13; // ecx
  HKEY hKey; // [rsp+38h] [rbp-D0h] BYREF
  int v16; // [rsp+40h] [rbp-C8h] BYREF
  _OWORD SubKey[9]; // [rsp+48h] [rbp-C0h] BYREF
  int v18; // [rsp+D8h] [rbp-30h]
  wchar_t v19; // [rsp+DCh] [rbp-2Ch]
  _BYTE v20[370]; // [rsp+DEh] [rbp-2Ah] BYREF
  _WORD v21[264]; // [rsp+258h] [rbp+150h] BYREF
  _WORD v22[264]; // [rsp+468h] [rbp+360h] BYREF
  _WORD v23[512]; // [rsp+678h] [rbp+570h] BYREF

  *a2 = 0LL;
  v4 = *(_OWORD *)L"\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanel\\NameSpace\\";
  SubKey[0] = *(_OWORD *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanel\\NameSpace\\";
  v5 = *(_OWORD *)L"ft\\Windows\\CurrentVersion\\Explorer\\ControlPanel\\NameSpace\\";
  SubKey[1] = v4;
  v6 = *(_OWORD *)L"ws\\CurrentVersion\\Explorer\\ControlPanel\\NameSpace\\";
  SubKey[2] = v5;
  v7 = *(_OWORD *)L"ntVersion\\Explorer\\ControlPanel\\NameSpace\\";
  SubKey[3] = v6;
  v8 = *(_OWORD *)L"n\\Explorer\\ControlPanel\\NameSpace\\";
  SubKey[4] = v7;
  v9 = *(_OWORD *)L"er\\ControlPanel\\NameSpace\\";
  SubKey[5] = v8;
  SubKey[6] = v9;
  SubKey[7] = *(_OWORD *)L"olPanel\\NameSpace\\";
  v10 = *(_DWORD *)L"e\\";
  SubKey[8] = *(_OWORD *)L"NameSpace\\";
  v18 = v10;
  v19 = aSoftwareMicros_161[74];
  memset(v20, 0, sizeof(v20));
  v11 = sub_18007B840(SubKey, 260LL, a1);
  if ( v11 >= 0 )
  {
    v11 = -2147467259;
    if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, (LPCWSTR)SubKey, 0, 0x20019u, &hKey) )
    {
      v16 = 0;
      if ( sub_1800B0A1C(hKey, 0LL, L"Module", 2u, v22, 0x104u) >= 0 )
      {
        v12 = sub_180068D9C(hKey, 0LL, L"IconIndex", &v16);
        v13 = v16;
        if ( v12 < 0 )
          v13 = 0;
        v16 = v13;
        if ( sub_1800B0A1C(hKey, 0LL, L"Name", 2u, v21, 0x104u) < 0 )
          v21[0] = 0;
        if ( sub_1800B0A1C(hKey, 0LL, L"Info", 2u, v23, 0x200u) < 0 )
          v23[0] = 0;
        v11 = sub_1800E0B08((__int64)v22, -v16, (__int64)v21, (__int64)v23, 0, (__int64)a2);
      }
      RegCloseKey(hKey);
    }
  }
  return (unsigned int)v11;
}
