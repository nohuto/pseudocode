/*
 * XREFs of sub_18034AA40 @ 0x18034AA40
 * Callers:
 *     <none>
 * Callees:
 *     sub_18007B840 @ 0x18007B840 (sub_18007B840.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_180214080 @ 0x180214080 (sub_180214080.c)
 */

__int64 __fastcall sub_18034AA40(__int64 a1)
{
  __int128 v2; // xmm1
  __int128 v3; // xmm0
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  int v10; // eax
  int v11; // ebx
  LSTATUS v12; // eax
  const BYTE *v13; // rcx
  __int64 v14; // rdi
  __int64 v15; // rax
  LSTATUS v16; // eax
  const BYTE *v17; // rcx
  __int64 v18; // rax
  LSTATUS v19; // eax
  const BYTE *v20; // rcx
  LSTATUS v21; // eax
  HKEY hKey; // [rsp+50h] [rbp-248h] BYREF
  _OWORD SubKey[10]; // [rsp+60h] [rbp-238h] BYREF
  int v25; // [rsp+100h] [rbp-198h]
  _BYTE v26[356]; // [rsp+104h] [rbp-194h] BYREF

  v2 = *(_OWORD *)L"\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\";
  SubKey[0] = *(_OWORD *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\";
  v3 = *(_OWORD *)L"ft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\";
  SubKey[1] = v2;
  v4 = *(_OWORD *)L"ws\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\";
  SubKey[2] = v3;
  v5 = *(_OWORD *)L"ntVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\";
  SubKey[3] = v4;
  v6 = *(_OWORD *)L"n\\Explorer\\AutoplayHandlers\\KnownDevices\\";
  SubKey[4] = v5;
  v7 = *(_OWORD *)L"er\\AutoplayHandlers\\KnownDevices\\";
  SubKey[5] = v6;
  v8 = *(_OWORD *)L"ers\\KnownDevices\\";
  SubKey[6] = v7;
  SubKey[7] = *(_OWORD *)L"layHandlers\\KnownDevices\\";
  v9 = *(_OWORD *)L"nDevices\\";
  v10 = *(_DWORD *)L"\\";
  SubKey[8] = v8;
  SubKey[9] = v9;
  v25 = v10;
  memset(v26, 0, sizeof(v26));
  v11 = sub_18007B840(SubKey, 260LL, *(_QWORD *)(a1 + 16));
  if ( v11 >= 0 )
  {
    v12 = RegCreateKeyExW(HKEY_CURRENT_USER, (LPCWSTR)SubKey, 0, 0LL, 0, 0x20006u, 0LL, &hKey, 0LL);
    v11 = v12;
    if ( v12 > 0 )
      v11 = (unsigned __int16)v12 | 0x80070000;
    if ( v11 >= 0 )
    {
      v11 = sub_180214080(hKey, L"KnownInterfaces", (const WCHAR *)(a1 + 48), (BYTE *)&pszStart);
      if ( v11 >= 0 )
      {
        v13 = *(const BYTE **)(a1 + 584);
        v14 = -1LL;
        v15 = -1LL;
        do
          ++v15;
        while ( *(_WORD *)&v13[2 * v15] );
        v16 = RegSetValueExW(hKey, L"ContainerID", 0, 1u, v13, 2 * v15 + 2);
        v11 = v16;
        if ( v16 > 0 )
          v11 = (unsigned __int16)v16 | 0x80070000;
        if ( v11 >= 0 )
        {
          v17 = *(const BYTE **)(a1 + 24);
          v18 = -1LL;
          do
            ++v18;
          while ( *(_WORD *)&v17[2 * v18] );
          v19 = RegSetValueExW(hKey, L"Label", 0, 1u, v17, 2 * v18 + 2);
          v11 = v19;
          if ( v19 > 0 )
            v11 = (unsigned __int16)v19 | 0x80070000;
          if ( v11 >= 0 )
          {
            v20 = *(const BYTE **)(a1 + 32);
            do
              ++v14;
            while ( *(_WORD *)&v20[2 * v14] );
            v21 = RegSetValueExW(hKey, L"Icon", 0, 2u, v20, 2 * v14 + 2);
            v11 = v21;
            if ( v21 > 0 )
              v11 = (unsigned __int16)v21 | 0x80070000;
          }
        }
      }
      RegCloseKey(hKey);
    }
  }
  return (unsigned int)v11;
}
