/*
 * XREFs of sub_18056ACE0 @ 0x18056ACE0
 * Callers:
 *     sub_180567C04 @ 0x180567C04 (sub_180567C04.c)
 * Callees:
 *     sub_180068D9C @ 0x180068D9C (sub_180068D9C.c)
 */

__int64 __fastcall sub_18056ACE0(HKEY a1, _QWORD *a2)
{
  LSTATUS v3; // eax
  int v4; // ebx
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF

  hKey = a1;
  v3 = RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Personalization\\Desktop Slideshow", 0, 1u, &hKey);
  v4 = v3;
  if ( v3 > 0 )
    v4 = (unsigned __int16)v3 | 0x80070000;
  if ( v4 >= 0 )
  {
    v4 = sub_180068D9C(hKey, 0LL, L"LastTickLow", &v7);
    if ( v4 >= 0 )
    {
      v4 = sub_180068D9C(hKey, 0LL, L"LastTickHigh", (char *)&v7 + 4);
      if ( v4 >= 0 )
        *a2 = v7;
    }
    RegCloseKey(hKey);
  }
  return (unsigned int)v4;
}
