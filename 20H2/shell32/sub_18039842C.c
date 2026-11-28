/*
 * XREFs of sub_18039842C @ 0x18039842C
 * Callers:
 *     sub_1803948D0 @ 0x1803948D0 (sub_1803948D0.c)
 *     sub_180398B78 @ 0x180398B78 (sub_180398B78.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_1801D9DD0 @ 0x1801D9DD0 (sub_1801D9DD0.c)
 *     sub_180394E68 @ 0x180394E68 (sub_180394E68.c)
 *     sub_18039A058 @ 0x18039A058 (sub_18039A058.c)
 */

__int64 __fastcall sub_18039842C(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        void (__fastcall *a4)(__int64, HKEY, WCHAR *, __int64),
        __int64 a5)
{
  int v7; // eax
  signed int v8; // ebx
  LSTATUS v9; // eax
  LSTATUS v10; // eax
  DWORD i; // edi
  wchar_t *SubStr; // [rsp+60h] [rbp-A0h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-98h] BYREF
  DWORD cValues; // [rsp+70h] [rbp-90h] BYREF
  DWORD cchValueName[3]; // [rsp+74h] [rbp-8Ch] BYREF
  WCHAR ValueName[512]; // [rsp+80h] [rbp-80h] BYREF

  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 1) != 0 )
    sub_18039A058(*((_QWORD *)off_1806D3008 + 12), 95LL, &unk_180638AE0, a1);
  v7 = sub_180394E68(a1, (char **)&SubStr);
  v8 = v7;
  if ( v7 < 0 )
  {
    if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
      sub_1801D9B68(*((_QWORD *)off_1806D3008 + 12), 0x62u, (__int64)&unk_180638AE0, v7);
  }
  else
  {
    v9 = RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\HomeGroup\\PublishedMessageOfflineCache",
           0,
           0x10003u,
           &hKey);
    v8 = v9;
    if ( v9 > 0 )
      v8 = (unsigned __int16)v9 | 0x80070000;
    if ( v8 < 0 )
    {
      if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
        sub_1801D9DD0(
          *((_QWORD *)off_1806D3008 + 12),
          0x61u,
          (__int64)&unk_180638AE0,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\HomeGroup\\PublishedMessageOfflineCache");
    }
    else
    {
      v10 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &cValues, 0LL, 0LL, 0LL, 0LL);
      v8 = v10;
      if ( v10 > 0 )
        v8 = (unsigned __int16)v10 | 0x80070000;
      if ( v8 < 0 )
      {
        if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
          sub_1801D9DD0(
            *((_QWORD *)off_1806D3008 + 12),
            0x60u,
            (__int64)&unk_180638AE0,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\HomeGroup\\PublishedMessageOfflineCache");
      }
      else
      {
        for ( i = cValues; i; --i )
        {
          cchValueName[0] = 512;
          if ( !RegEnumValueW(hKey, i - 1, ValueName, cchValueName, 0LL, 0LL, 0LL, 0LL)
            && wcsstr(ValueName, SubStr) == ValueName )
          {
            a4(a1, hKey, ValueName, a5);
          }
        }
      }
      RegCloseKey(hKey);
    }
    CoTaskMemFree(SubStr);
  }
  return (unsigned int)v8;
}
