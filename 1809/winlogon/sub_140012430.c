/*
 * XREFs of sub_140012430 @ 0x140012430
 * Callers:
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 * Callees:
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140052FA0 @ 0x140052FA0 (sub_140052FA0.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140064DB0 @ 0x140064DB0 (sub_140064DB0.c)
 *     sub_14006FCE4 @ 0x14006FCE4 (sub_14006FCE4.c)
 */

LSTATUS sub_140012430()
{
  LSTATUS result; // eax
  _QWORD *v1; // rcx
  int v2; // edx
  const WCHAR *v3; // r9
  HKEY hKey; // [rsp+30h] [rbp-48h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v6[32]; // [rsp+40h] [rbp-38h] BYREF

  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 5u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 56LL, &unk_140093628);
  }
  result = RegOpenKeyExW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
             0,
             0x20006u,
             &hKey);
  if ( !result )
  {
    if ( QueryPerformanceCounter(&PerformanceCount) )
    {
      result = RegSetValueExW(hKey, L"LastLogOffEndTimePerfCounter", 0, 0xBu, (const BYTE *)&PerformanceCount, 8u);
      if ( result )
      {
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          result = sub_14006FCE4(
                     *((_QWORD *)off_1400A5178 + 2),
                     59,
                     (unsigned int)&unk_140093628,
                     (unsigned int)L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                     (__int64)L"LastLogOffEndTimePerfCounter",
                     result);
        }
      }
      else if ( (unsigned int)dword_1400A5738 > 5 && (qword_1400A5748 & 0x400000000000LL) != 0 )
      {
        result = 0;
        if ( (qword_1400A5750 & 0x400000000000LL) == qword_1400A5750 )
          result = sub_140052FA0(&dword_1400A5738, &unk_14009096D, 0LL, 0LL, 2, v6, (_DWORD)hKey);
      }
      goto LABEL_8;
    }
    result = GetLastError();
    v1 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_BYTE *)off_1400A5178 + 28) & 1) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
LABEL_8:
      if ( hKey )
        return RegCloseKey(hKey);
      return result;
    }
    v2 = 58;
    v3 = L"LastLogOffEndTimePerfCounter";
LABEL_17:
    result = sub_140064DB0(v1[2], v2, (unsigned int)&unk_140093628, (_DWORD)v3, result);
    goto LABEL_8;
  }
  hKey = 0LL;
  v1 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    v2 = 57;
    v3 = L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon";
    goto LABEL_17;
  }
  return result;
}
