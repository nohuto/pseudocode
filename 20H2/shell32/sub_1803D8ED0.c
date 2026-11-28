/*
 * XREFs of sub_1803D8ED0 @ 0x1803D8ED0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CAB4C @ 0x1800CAB4C (sub_1800CAB4C.c)
 */

__int64 __fastcall sub_1803D8ED0(__int64 a1, const WCHAR *a2)
{
  int v2; // eax
  int v3; // ecx
  unsigned int v4; // edx
  int v6; // [rsp+50h] [rbp+18h] BYREF

  v2 = sub_1800CAB4C(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\InfoBarsDisabled",
         a2,
         0,
         &v6);
  v3 = v6;
  v4 = 0;
  if ( v2 < 0 )
    v3 = 0;
  LOBYTE(v4) = v3 != 0;
  return v4;
}
