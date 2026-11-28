/*
 * XREFs of sub_18056AFFC @ 0x18056AFFC
 * Callers:
 *     sub_180567680 @ 0x180567680 (sub_180567680.c)
 *     sub_18056AD9C @ 0x18056AD9C (sub_18056AD9C.c)
 * Callees:
 *     sub_1800C9634 @ 0x1800C9634 (sub_1800C9634.c)
 */

__int64 __fastcall sub_18056AFFC(HKEY a1, __int64 a2)
{
  int v2; // edi
  LSTATUS v3; // eax
  int v4; // ebx
  HKEY hKey; // [rsp+60h] [rbp+8h] BYREF
  __int64 v7; // [rsp+68h] [rbp+10h]

  v7 = a2;
  hKey = a1;
  v2 = a2;
  v3 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Control Panel\\Personalization\\Desktop Slideshow",
         0,
         0LL,
         0,
         2u,
         0LL,
         &hKey,
         0LL);
  v4 = v3;
  if ( v3 > 0 )
    v4 = (unsigned __int16)v3 | 0x80070000;
  if ( v4 >= 0 )
  {
    v4 = sub_1800C9634(hKey, 0LL, L"LastTickLow", v2);
    if ( v4 >= 0 )
      v4 = sub_1800C9634(hKey, 0LL, L"LastTickHigh", SHIDWORD(v7));
    RegCloseKey(hKey);
  }
  return (unsigned int)v4;
}
