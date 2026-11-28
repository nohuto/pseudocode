/*
 * XREFs of sub_180028980 @ 0x180028980
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180028A98 @ 0x180028A98 (sub_180028A98.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 */

int __fastcall sub_180028980(__int64 a1, __int64 a2, __int64 a3, __int64 a4, HKEY hKey, __int64 a6, int a7)
{
  int result; // eax
  bool v12; // sf
  int v13; // edx
  int v14; // ecx
  __int64 v15; // r9
  PHKEY phkResult; // [rsp+20h] [rbp-28h]
  PHKEY phkResulta; // [rsp+20h] [rbp-28h]
  int v18; // [rsp+28h] [rbp-20h]
  __int64 v19; // [rsp+30h] [rbp-18h] BYREF
  _DWORD v20[4]; // [rsp+38h] [rbp-10h] BYREF

  *(_DWORD *)(a1 + 8) = a7;
  result = RegOpenKeyExW(hKey, 0LL, 0, 9u, (PHKEY)(a1 + 16));
  v12 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v12 = result < 0;
  }
  if ( !v12 )
  {
    CoTaskMemFree(*(LPVOID *)(a1 + 24));
    v15 = -1LL;
    do
      ++v15;
    while ( *(_WORD *)(a6 + 2 * v15) );
    result = sub_180062A10(v14, v13, a6, v15);
    if ( result >= 0 )
    {
      v19 = a3;
      v20[0] = 1;
      sub_18001DEC0((__int64 *)(a1 + 40));
      result = sub_180028A98(a1 + 40, &stru_1805FE190, &v19, v20, phkResult, (int)a1 + 24);
      if ( result >= 0 )
      {
        if ( a2 )
        {
          v20[0] = 1;
          v19 = a2;
          sub_18001DEC0((__int64 *)(a1 + 32));
          result = sub_180028A98(a1 + 32, &iid, &v19, v20, phkResulta, v18);
        }
        if ( result >= 0 )
        {
          if ( a4 )
          {
            v20[0] = 1;
            v19 = a4;
            sub_18001DEC0((__int64 *)(a1 + 48));
            return sub_180028A98(a1 + 48, &stru_1805F5500, &v19, v20, phkResulta, v18);
          }
        }
      }
    }
  }
  return result;
}
