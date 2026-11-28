/*
 * XREFs of sub_140072444 @ 0x140072444
 * Callers:
 *     sub_140023990 @ 0x140023990 (sub_140023990.c)
 * Callees:
 *     sub_140011A60 @ 0x140011A60 (sub_140011A60.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_14005DAF0 @ 0x14005DAF0 (sub_14005DAF0.c)
 *     sub_14006D824 @ 0x14006D824 (sub_14006D824.c)
 */

__int64 __fastcall sub_140072444(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  __int64 v6; // rcx
  int v7; // edi
  int v8; // r14d
  int v9; // esi
  int v10; // ecx
  DWORD lpcbData; // [rsp+28h] [rbp-48h]
  BYTE v13[8]; // [rsp+40h] [rbp-30h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-28h] BYREF
  HKEY phkResult; // [rsp+50h] [rbp-20h] BYREF
  __int64 v16; // [rsp+58h] [rbp-18h] BYREF

  v4 = 0;
  v16 = 0LL;
  v6 = *(_QWORD *)(a1 + 24);
  v7 = 0;
  hKey = 0LL;
  v8 = 0;
  phkResult = 0LL;
  v9 = 0;
  if ( v6 )
  {
    if ( !(unsigned int)sub_14006D824(v6, a2, a3, a4, (LPBYTE)&v16, lpcbData) )
    {
      v10 = (unsigned __int16)v16 - 48;
      if ( (unsigned __int16)v16 == 48 )
        v10 = WORD1(v16);
      if ( !v10 )
        v7 = 1;
    }
    if ( !RegOpenKeyExW(
            *(HKEY *)(*(_QWORD *)(a1 + 24) + 224LL),
            L"Software\\Policies\\Microsoft\\Windows\\Control Panel\\Desktop",
            0,
            0x20019u,
            &hKey) )
    {
      LOBYTE(v8) = RegQueryValueExW(hKey, L"SCRNSAVE.EXE", 0LL, 0LL, 0LL, 0LL) == 0;
      RegCloseKey(hKey);
    }
    if ( !RegOpenKeyExW(*(HKEY *)(*(_QWORD *)(a1 + 24) + 224LL), L"Control Panel\\Desktop", 0, 0x20019u, &phkResult) )
    {
      LOBYTE(v9) = RegQueryValueExW(phkResult, L"SCRNSAVE.EXE", 0LL, 0LL, 0LL, 0LL) == 0;
      RegCloseKey(phkResult);
    }
  }
  *(_DWORD *)v13 = 0;
  if ( !(unsigned int)sub_140011A60(
                        v6,
                        (const WCHAR *)L"Software\\Policies\\Microsoft\\Windows\\Personalization",
                        (const WCHAR *)L"NoLockScreenSlideshow",
                        0,
                        v13)
    && *(_DWORD *)v13 == 1
    || !v7 && (v8 || v9) )
  {
    v4 = 1;
  }
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_14005DAF0(*((_QWORD *)off_1400A5178 + 2), 0x50u, (__int64)&unk_14008B430, v4);
  }
  return v4;
}
