/*
 * XREFs of sub_1400113D0 @ 0x1400113D0
 * Callers:
 *     sub_14001A350 @ 0x14001A350 (sub_14001A350.c)
 * Callees:
 *     sub_1400118A0 @ 0x1400118A0 (sub_1400118A0.c)
 */

__int64 __fastcall sub_1400113D0(__int64 a1)
{
  unsigned int v1; // esi
  BOOL v3; // edi
  BOOL v4; // ebx
  int v6; // [rsp+40h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+48h] [rbp+10h] BYREF

  hKey = 0LL;
  v1 = 1;
  v6 = 0;
  v3 = 1;
  if ( !(unsigned int)sub_1400118A0(
                        *(_QWORD *)(a1 + 24),
                        L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                        L"HideLogoffScripts",
                        1LL,
                        &v6) )
    v3 = v6 != 0;
  if ( !(unsigned int)sub_1400118A0(
                        *(_QWORD *)(a1 + 24),
                        L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
                        L"HideLogoffScripts",
                        1LL,
                        &v6) )
    v3 = v6 != 0;
  v4 = RegOpenKeyExW(
         *(HKEY *)(*(_QWORD *)(a1 + 24) + 224LL),
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Group Policy\\Scripts\\Logoff",
         0,
         0x20019u,
         &hKey) == 0;
  RegCloseKey(hKey);
  if ( !v4 || v3 )
    return 0;
  return v1;
}
