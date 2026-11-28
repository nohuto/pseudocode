/*
 * XREFs of sub_1801D479C @ 0x1801D479C
 * Callers:
 *     sub_1801C8F84 @ 0x1801C8F84 (sub_1801C8F84.c)
 *     sub_1801C96A4 @ 0x1801C96A4 (sub_1801C96A4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801D1A0C @ 0x1801D1A0C (sub_1801D1A0C.c)
 */

int __fastcall sub_1801D479C(__int64 a1, int *a2, _DWORD *a3)
{
  int v5; // ebx
  int v6; // esi
  int result; // eax
  HKEY hkey; // [rsp+30h] [rbp-20h] BYREF
  DWORD pcbData; // [rsp+38h] [rbp-18h] BYREF
  int v10; // [rsp+3Ch] [rbp-14h] BYREF
  int pvData; // [rsp+40h] [rbp-10h] BYREF
  int v12; // [rsp+44h] [rbp-Ch] BYREF

  v5 = 0;
  pvData = 0;
  v6 = 0;
  result = sub_1801D1A0C(a1, &hkey, 0);
  if ( result >= 0 )
  {
    pcbData = 4;
    SHGetValueW(hkey, 0LL, L"Live FS", 0LL, &pvData, &pcbData);
    if ( !pvData )
    {
      v12 = 0;
      pcbData = 4;
      v6 = 1;
      SHGetValueW(hkey, 0LL, L"Blank Disc", 0LL, &v12, &pcbData);
      if ( !v12 )
      {
        v10 = 0;
        pcbData = 4;
        SHGetValueW(hkey, 0LL, L"Imapi Media State", 0LL, &v10, &pcbData);
        if ( (v10 & 0x6008) != 0 || !v10 )
          v6 = 0;
      }
    }
    result = RegCloseKey(hkey);
  }
  if ( a3 )
  {
    LOBYTE(v5) = pvData != 0;
    *a3 = v5;
  }
  *a2 = v6;
  return result;
}
