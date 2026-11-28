/*
 * XREFs of sub_1804DCB0C @ 0x1804DCB0C
 * Callers:
 *     sub_1804DBE54 @ 0x1804DBE54 (sub_1804DBE54.c)
 *     sub_1804DC850 @ 0x1804DC850 (sub_1804DC850.c)
 * Callees:
 *     sub_1804DA780 @ 0x1804DA780 (sub_1804DA780.c)
 *     sub_1804DA810 @ 0x1804DA810 (sub_1804DA810.c)
 *     sub_1804DAE94 @ 0x1804DAE94 (sub_1804DAE94.c)
 *     sub_1804DCA04 @ 0x1804DCA04 (sub_1804DCA04.c)
 *     sub_1804DCBF0 @ 0x1804DCBF0 (sub_1804DCBF0.c)
 */

__int64 __fastcall sub_1804DCB0C(__int64 a1)
{
  int v2; // edi
  __int64 v3; // rdx
  int i; // ebx
  WCHAR *v5; // rsi
  int v6; // eax
  char v8; // [rsp+50h] [rbp+8h] BYREF
  int v9; // [rsp+58h] [rbp+10h] BYREF
  LPVOID pv; // [rsp+60h] [rbp+18h] BYREF
  WCHAR *v11; // [rsp+68h] [rbp+20h] BYREF

  pv = 0LL;
  v2 = -1;
  for ( i = sub_1804DA810(a1 + 32, &v9); i >= 0; ++v2 )
  {
    if ( v2 >= v9 )
      break;
    v5 = 0LL;
    v11 = 0LL;
    if ( v2 >= 0 )
    {
      v6 = sub_1804DA780(a1 + 32, (unsigned int)v2, (char **)&v11);
      v5 = v11;
      i = v6;
    }
    if ( i >= 0 )
    {
      i = sub_1804DAE94(*(_QWORD *)(a1 + 1048), v5, (char **)&pv, &v8);
      if ( i >= 0 )
      {
        if ( v8 )
        {
          sub_1804DCA04(a1, v5, (WCHAR *)pv);
          CoTaskMemFree(pv);
          pv = 0LL;
        }
      }
    }
    CoTaskMemFree(v5);
  }
  LOBYTE(v3) = 1;
  sub_1804DCBF0(a1, v3);
  return (unsigned int)i;
}
