/*
 * XREFs of sub_180573204 @ 0x180573204
 * Callers:
 *     sub_1802D2690 @ 0x1802D2690 (sub_1802D2690.c)
 *     sub_180572CA0 @ 0x180572CA0 (sub_180572CA0.c)
 * Callees:
 *     sub_180572EF0 @ 0x180572EF0 (sub_180572EF0.c)
 */

__int64 __fastcall sub_180573204(__int64 a1, _QWORD *a2)
{
  int v3; // ebx
  bool v4; // zf
  HKEY v5; // rcx
  __int64 v7; // [rsp+20h] [rbp-28h]
  HKEY v8; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  v3 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SYSTEM\\CurrentControlSet\\Control\\EAS\\Policies", 0, 0x20019u, &v8);
  if ( (unsigned int)(v3 - 2) <= 1 )
    v3 = 0;
  v4 = v3 == 0;
  if ( v3 > 0 )
  {
    v3 = (unsigned __int16)v3 | 0xC0070000;
    v4 = v3 == 0;
  }
  if ( v4 )
  {
    v5 = 0LL;
    *a2 = v8;
    v3 = 0;
    v8 = 0LL;
  }
  else
  {
    LODWORD(v7) = 42;
    sub_180572EF0(
      1u,
      (__int64)L"(0x%08x) %ws:%u : %ws:%ws\n",
      (unsigned int)v3,
      L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
      v7,
      L"RegOpenKeyEx",
      &pszStart);
    v5 = v8;
  }
  if ( v5 )
    RegCloseKey(v5);
  return (unsigned int)v3;
}
