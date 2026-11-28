/*
 * XREFs of sub_140012260 @ 0x140012260
 * Callers:
 *     sub_140016D80 @ 0x140016D80 (sub_140016D80.c)
 *     sub_140064150 @ 0x140064150 (sub_140064150.c)
 * Callees:
 *     sub_1400118A0 @ 0x1400118A0 (sub_1400118A0.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055CC4 @ 0x140055CC4 (sub_140055CC4.c)
 *     sub_14006CF18 @ 0x14006CF18 (sub_14006CF18.c)
 */

__int64 __fastcall sub_140012260(__int64 a1, int a2)
{
  _QWORD *v3; // rcx
  HKEY hKey; // [rsp+30h] [rbp-10h] BYREF
  int Data; // [rsp+68h] [rbp+28h] BYREF
  DWORD cbData; // [rsp+70h] [rbp+30h] BYREF
  DWORD Type; // [rsp+78h] [rbp+38h] BYREF

  Data = 0;
  if ( a2 == -1 )
  {
    if ( !RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
            0,
            0x20019u,
            &hKey) )
    {
      cbData = 4;
      RegQueryValueExW(hKey, L"ReportControllerMissing", 0LL, &Type, (LPBYTE)&Data, &cbData);
      RegCloseKey(hKey);
    }
    sub_1400118A0(
      a1,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      L"ReportControllerMissing",
      Data,
      (BYTE *)&Data);
  }
  else
  {
    Data = a2;
  }
  v3 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055CC4(
      *((_QWORD *)off_1400A5178 + 2),
      106LL,
      &unk_14008B1C8,
      (*(_DWORD *)(*(_QWORD *)(a1 + 232) + 152LL) >> 2) & 1,
      (*(_DWORD *)(*(_QWORD *)(a1 + 232) + 152LL) >> 14) & 1);
    v3 = off_1400A5178;
  }
  if ( !Data )
    return 0LL;
  if ( v3 != &off_1400A5178 && (*((_BYTE *)v3 + 28) & 0x20) != 0 && *((_BYTE *)v3 + 25) >= 4u )
    sub_140055C04(v3[2], 107LL, &unk_14008B1C8);
  return sub_14006CF18(a1);
}
