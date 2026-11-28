/*
 * XREFs of sub_1C0002CFC @ 0x1C0002CFC
 * Callers:
 *     sub_1C0001E40 @ 0x1C0001E40 (sub_1C0001E40.c)
 *     sub_1C0002CE0 @ 0x1C0002CE0 (sub_1C0002CE0.c)
 *     sub_1C001B1B8 @ 0x1C001B1B8 (sub_1C001B1B8.c)
 * Callees:
 *     sub_1C000A580 @ 0x1C000A580 (sub_1C000A580.c)
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 */

char __fastcall sub_1C0002CFC(__int64 a1, char *a2, bool *a3, _BYTE *a4)
{
  char v4; // di
  int v5; // eax
  char v6; // bl
  bool v7; // bp
  __int64 v11; // r8
  __int64 v12; // r10
  __int64 v14; // [rsp+40h] [rbp+8h] BYREF

  v14 = 0LL;
  v4 = 0;
  v5 = *(_DWORD *)(a1 + 1424);
  v6 = 0;
  v7 = 0;
  if ( (v5 & 0x20000000) == 0 && *(_BYTE *)(a1 + 51) )
  {
    v4 = 1;
    LOBYTE(v5) = sub_1C000A580();
    if ( (_BYTE)v5 )
    {
      v6 = (*(_DWORD *)(v12 + 1400) & 0x1000LL) != 0;
    }
    else
    {
      LOBYTE(v5) = sub_1C000AB60(v12, &v14, v11, 8LL);
      if ( (_BYTE)v14 == 1 )
      {
        LOBYTE(v5) = BYTE5(v14) & 1;
        v6 = BYTE5(v14) & 1;
        v7 = (v14 & 0x800000000000LL) != 0;
      }
    }
  }
  if ( a2 )
    *a2 = v4;
  if ( a3 )
    *a3 = v7;
  if ( a4 )
    *a4 = v6;
  return v5;
}
