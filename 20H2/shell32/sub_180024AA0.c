/*
 * XREFs of sub_180024AA0 @ 0x180024AA0
 * Callers:
 *     sub_18005B5F0 @ 0x18005B5F0 (sub_18005B5F0.c)
 * Callees:
 *     sub_18006C4BC @ 0x18006C4BC (sub_18006C4BC.c)
 *     sub_1805689E0 @ 0x1805689E0 (sub_1805689E0.c)
 */

void __fastcall sub_180024AA0(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  char v3; // di
  int v5; // edx
  int v6; // edx
  __int64 v7; // rdx
  int v8; // edx
  int v9; // edx
  int v10; // eax
  char v11; // r8

  v3 = *(_BYTE *)(a1 + 56);
  LOBYTE(a3) = v3;
  if ( a2 > 8 )
    goto LABEL_10;
  v5 = a2 - 1;
  if ( !v5 )
  {
    LOBYTE(a3) = v3 & 0xFE;
    goto LABEL_9;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
LABEL_15:
    LOBYTE(a3) = a3 | 1;
LABEL_9:
    *(_BYTE *)(a1 + 56) = a3;
    goto LABEL_10;
  }
  v7 = (unsigned int)(v6 - 1);
  if ( (_DWORD)v7 )
  {
    v8 = v7 - 1;
    if ( v8 )
    {
      v9 = v8 - 3;
      if ( v9 )
      {
        if ( v9 != 1 )
          goto LABEL_10;
        LOBYTE(a3) = v3 & 0xFD;
      }
      else
      {
        LOBYTE(a3) = v3 | 2;
      }
      goto LABEL_9;
    }
    LOBYTE(a3) = v3 & 0xF7;
    goto LABEL_15;
  }
  *(_BYTE *)(a1 + 56) = v3 & 0xFE;
  v10 = sub_1805689E0(a1, v7, a3);
  v11 = *(_BYTE *)(a1 + 56);
  if ( v10 )
    LOBYTE(a3) = v11 & 0xF7;
  else
    LOBYTE(a3) = v11 | 8;
  *(_BYTE *)(a1 + 56) = a3;
LABEL_10:
  if ( v3 != (_BYTE)a3 )
    sub_18006C4BC(a1, 0LL);
}
