/*
 * XREFs of sub_14006C730 @ 0x14006C730
 * Callers:
 *     sub_14006D180 @ 0x14006D180 (sub_14006D180.c)
 *     sub_14006D630 @ 0x14006D630 (sub_14006D630.c)
 * Callees:
 *     sub_140012C00 @ 0x140012C00 (sub_140012C00.c)
 *     sub_1400221D0 @ 0x1400221D0 (sub_1400221D0.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     memset @ 0x14003961A (memset.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_14006C730(__int64 a1, int a2)
{
  LSTATUS v4; // eax
  LSTATUS Value; // eax
  LSTATUS v6; // eax
  BYTE Data[8]; // [rsp+38h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-C8h] BYREF
  char v10[528]; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR SubKey[520]; // [rsp+258h] [rbp+150h] BYREF

  memset(v10, 0, 0x208uLL);
  *(_DWORD *)Data = 0;
  if ( !sub_140012C00(a1, v10) )
  {
    sub_1400221D0(
      (wchar_t *)SubKey,
      520LL,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Parental Controls\\Users\\%s",
      v10);
    v4 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x2001Bu, &hKey);
    if ( v4 )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 4u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x4Au, (__int64)&unk_14008B1C8, v4);
      }
    }
    else
    {
      *(_DWORD *)&Data[4] = 4;
      Value = RegQueryValueExW(hKey, L"LogonExtension", 0LL, 0LL, Data, (LPDWORD)&Data[4]);
      if ( Value
        && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 4u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x4Bu, (__int64)&unk_14008B1C8, Value);
      }
      if ( a2 )
      {
        v6 = RegDeleteValueW(hKey, L"LogonExtension");
        if ( v6 )
        {
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 2u )
          {
            sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x4Cu, (__int64)&unk_14008B1C8, v6);
          }
        }
      }
      RegCloseKey(hKey);
    }
  }
  return *(unsigned int *)Data;
}
