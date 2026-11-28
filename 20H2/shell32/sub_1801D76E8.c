/*
 * XREFs of sub_1801D76E8 @ 0x1801D76E8
 * Callers:
 *     sub_1801D87C8 @ 0x1801D87C8 (sub_1801D87C8.c)
 * Callees:
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     sub_1800D6C4C @ 0x1800D6C4C (sub_1800D6C4C.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801D0118 @ 0x1801D0118 (sub_1801D0118.c)
 *     sub_1801D1A0C @ 0x1801D1A0C (sub_1801D1A0C.c)
 *     sub_1801D1F58 @ 0x1801D1F58 (sub_1801D1F58.c)
 *     sub_1801D2254 @ 0x1801D2254 (sub_1801D2254.c)
 *     sub_1801D2D30 @ 0x1801D2D30 (sub_1801D2D30.c)
 *     sub_1801D7D60 @ 0x1801D7D60 (sub_1801D7D60.c)
 *     sub_1801D9B3C @ 0x1801D9B3C (sub_1801D9B3C.c)
 *     sub_1801D9DD0 @ 0x1801D9DD0 (sub_1801D9DD0.c)
 *     sub_1801D9EF4 @ 0x1801D9EF4 (sub_1801D9EF4.c)
 *     sub_1801D9FA8 @ 0x1801D9FA8 (sub_1801D9FA8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1801D76E8(const WCHAR *a1, BYTE *lpData, int a3, int a4)
{
  int v8; // r15d
  int v9; // eax
  int v10; // r14d
  HKEY v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rax
  LPCVOID dwItem1; // [rsp+40h] [rbp-C0h] BYREF
  BYTE v16[4]; // [rsp+48h] [rbp-B8h] BYREF
  BYTE v17[4]; // [rsp+4Ch] [rbp-B4h] BYREF
  __int64 v18; // [rsp+50h] [rbp-B0h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-A8h] BYREF
  BYTE v20[8]; // [rsp+60h] [rbp-A0h] BYREF
  BYTE Data[8]; // [rsp+68h] [rbp-98h] BYREF
  BYTE v22[16]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR v23[264]; // [rsp+80h] [rbp-80h] BYREF

  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
    sub_1801D9FA8(*((_QWORD *)off_1806D3008 + 2), (_DWORD)lpData, a3, (_DWORD)a1, (__int64)lpData, a3);
  *(_DWORD *)v17 = 0;
  *(_DWORD *)v16 = 0;
  LODWORD(v18) = 0;
  v8 = sub_1801D1A0C((__int64)a1, &hKey, 1);
  if ( v8 >= 0 )
  {
    v9 = sub_1801D1F58((__int64)a1, (HKEY *)Data, v22, v16, (int *)v20, v23);
    v10 = *(_DWORD *)v16;
    v11 = hKey;
    if ( v9 < 0 )
    {
      if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
        sub_1801D9B3C(*((_QWORD *)off_1806D3008 + 2), 72LL, &unk_180625B38);
    }
    else
    {
      LODWORD(v18) = 1;
      if ( *(_QWORD *)Data && !*(_DWORD *)v16 )
      {
        RegSetValueExW(hKey, L"TotalBytes", 0, 3u, Data, 8u);
        if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
          sub_1801D9DD0(
            *((_QWORD *)off_1806D3008 + 2),
            68,
            (unsigned int)&unk_180625B38,
            (unsigned int)L"TotalBytes",
            Data[0]);
        RegSetValueExW(v11, L"FreeBytes", 0, 3u, v22, 8u);
        if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
          sub_1801D9DD0(
            *((_QWORD *)off_1806D3008 + 2),
            69,
            (unsigned int)&unk_180625B38,
            (unsigned int)L"FreeBytes",
            v22[0]);
      }
      RegSetValueExW(v11, L"Blank Disc", 0, 4u, v17, 4u);
      if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
        sub_1801D9DD0(
          *((_QWORD *)off_1806D3008 + 2),
          70,
          (unsigned int)&unk_180625B38,
          (unsigned int)L"Blank Disc",
          v17[0]);
      *(_DWORD *)v16 = *(_DWORD *)v20;
      RegSetValueExW(v11, L"Can Close", 0, 4u, v16, 4u);
      if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
        sub_1801D9DD0(
          *((_QWORD *)off_1806D3008 + 2),
          71,
          (unsigned int)&unk_180625B38,
          (unsigned int)L"Can Close",
          v16[0]);
    }
    if ( a4 )
    {
      hKey = 0LL;
      v8 = sub_1800D6C4C((LPVOID *)&hKey);
      if ( v8 >= 0 )
      {
        *(_QWORD *)v20 = 0LL;
        v8 = sub_1801D2254((__int64)hKey, a1, (__int64 *)v20);
        if ( !v8 )
          sub_1801D7D60(v11, (__int64)&v18, (__int64)v17);
        sub_1800E2310((__int64 *)v20);
      }
      sub_1800E2310((__int64 *)&hKey);
    }
    if ( (_DWORD)v18 )
    {
      *(_DWORD *)v16 = v10;
      RegSetValueExW(v11, L"Live FS", 0, 4u, v16, 4u);
      if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
        sub_1801D9DD0(
          *((_QWORD *)off_1806D3008 + 2),
          73,
          (unsigned int)&unk_180625B38,
          (unsigned int)L"Live FS",
          v16[0]);
      if ( *(_DWORD *)v17 )
      {
        if ( lpData )
        {
          v12 = -1LL;
          do
            ++v12;
          while ( *(_WORD *)&lpData[2 * v12] );
          RegSetValueExW(v11, L"Disc Label", 0, 1u, lpData, 2 * v12 + 2);
          if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
            sub_1801D9EF4(
              *((_QWORD *)off_1806D3008 + 2),
              74,
              (unsigned int)&unk_180625B38,
              (unsigned int)L"Disc Label",
              (__int64)lpData);
          LODWORD(hKey) = a3;
          RegSetValueExW(v11, L"Mastered", 0, 4u, (const BYTE *)&hKey, 4u);
          if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
            sub_1801D9DD0(
              *((_QWORD *)off_1806D3008 + 2),
              75,
              (unsigned int)&unk_180625B38,
              (unsigned int)L"Mastered",
              (char)hKey);
        }
      }
      else if ( !v10 )
      {
        v13 = -1LL;
        do
          ++v13;
        while ( v23[v13] );
        RegSetValueExW(v11, L"Disc Label", 0, 1u, (const BYTE *)v23, 2 * v13 + 2);
        if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
          sub_1801D9EF4(
            *((_QWORD *)off_1806D3008 + 2),
            76,
            (unsigned int)&unk_180625B38,
            (unsigned int)L"Disc Label",
            (__int64)v23);
      }
      *(_DWORD *)v20 = 1;
      RegSetValueExW(v11, L"Set", 0, 4u, v20, 4u);
      if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
        sub_1801D9DD0(*((_QWORD *)off_1806D3008 + 2), 77, (unsigned int)&unk_180625B38, (unsigned int)L"Set", v20[0]);
    }
    RegCloseKey(v11);
  }
  if ( (int)sub_1801D2D30((__int64)a1, &dwItem1) >= 0 )
  {
    SHChangeNotify(0x2000, 0, dwItem1, 0LL);
    CoTaskMemFree((LPVOID)dwItem1);
  }
  if ( !(_DWORD)v18 )
    sub_1801D0118((__int64)a1);
  return (unsigned int)v8;
}
