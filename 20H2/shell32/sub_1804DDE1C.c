/*
 * XREFs of sub_1804DDE1C @ 0x1804DDE1C
 * Callers:
 *     sub_1804DF214 @ 0x1804DF214 (sub_1804DF214.c)
 *     sub_1804E2348 @ 0x1804E2348 (sub_1804E2348.c)
 *     sub_1804E2880 @ 0x1804E2880 (sub_1804E2880.c)
 * Callees:
 *     sub_18006E244 @ 0x18006E244 (sub_18006E244.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804DF490 @ 0x1804DF490 (sub_1804DF490.c)
 *     sub_1804DF8C0 @ 0x1804DF8C0 (sub_1804DF8C0.c)
 */

char __fastcall sub_1804DDE1C(__int64 a1, int a2, const WCHAR *a3, int a4, char a5)
{
  char v8; // bl
  int v9; // edx
  int v10; // edx
  WCHAR v12[264]; // [rsp+20h] [rbp-248h] BYREF

  v8 = 0;
  if ( a2 )
  {
    v9 = a2 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        if ( v10 == 1 && (!*(_QWORD *)(a1 + 1480) || *(_WORD *)(a1 + 40) && !*(_BYTE *)(a1 + 584)) )
LABEL_14:
          v8 = 1;
      }
      else
      {
        v8 = *(_QWORD *)(a1 + 1480) != 0LL;
      }
    }
    else
    {
      v8 = sub_1804DF8C0(a1, (unsigned int)a4);
    }
  }
  else if ( *(_QWORD *)(a1 + 1480) && (!*(_WORD *)(a1 + 40) || *(_BYTE *)(a1 + 584)) )
  {
    goto LABEL_14;
  }
  if ( !a5 && v8 && a4 > 1 && (int)sub_1804DF490(a1, v12, 260LL) >= 0 && v12[0] && sub_18006E244(v12, a3) )
    return 0;
  return v8;
}
