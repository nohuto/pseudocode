/*
 * XREFs of sub_1C0041DC0 @ 0x1C0041DC0
 * Callers:
 *     sub_1C00019B0 @ 0x1C00019B0 (sub_1C00019B0.c)
 *     sub_1C00177D0 @ 0x1C00177D0 (sub_1C00177D0.c)
 *     sub_1C003E180 @ 0x1C003E180 (sub_1C003E180.c)
 *     sub_1C003F8D0 @ 0x1C003F8D0 (sub_1C003F8D0.c)
 *     sub_1C0040900 @ 0x1C0040900 (sub_1C0040900.c)
 *     sub_1C0041820 @ 0x1C0041820 (sub_1C0041820.c)
 *     sub_1C0060390 @ 0x1C0060390 (sub_1C0060390.c)
 *     sub_1C00603B0 @ 0x1C00603B0 (sub_1C00603B0.c)
 *     sub_1C0060590 @ 0x1C0060590 (sub_1C0060590.c)
 *     sub_1C0061020 @ 0x1C0061020 (sub_1C0061020.c)
 *     sub_1C0061090 @ 0x1C0061090 (sub_1C0061090.c)
 * Callees:
 *     sub_1C0005CB8 @ 0x1C0005CB8 (sub_1C0005CB8.c)
 *     sub_1C0005D80 @ 0x1C0005D80 (sub_1C0005D80.c)
 *     sub_1C0025958 @ 0x1C0025958 (sub_1C0025958.c)
 */

__int64 __fastcall sub_1C0041DC0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rsi
  __int64 v5; // rbp
  __int64 v6; // r8
  __int64 v7; // rdx
  unsigned int v8; // edi
  int v10; // r9d
  int v11; // [rsp+20h] [rbp-38h]

  v4 = (int)a2;
  if ( a1 && *(_DWORD *)a1 == 1114202960 )
    v5 = *(_QWORD *)(a1 + 864);
  else
    LODWORD(v5) = imp_WppRecorderLogGetDefault(off_1C0034008, a2, a3);
  if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
  {
    LOBYTE(a2) = 4;
    sub_1C0005D80(v5, a2, 2, 10, (__int64)&unk_1C0029BB0, a1, v4);
  }
  v6 = *(int *)(a1 + 4);
  v7 = v6 + 6 * v4;
  v8 = dword_1C002B040[v7];
  if ( (v8 & 0x80000000) == 0 )
    *(_DWORD *)(a1 + 8) = (unsigned __int8)v4;
  if ( v8 == -1073741271 )
  {
    if ( off_1C0034000 == (_UNKNOWN *)&off_1C0034000 )
      return v8;
    v10 = 11;
  }
  else
  {
    if ( v8 != -1073741808 )
      goto LABEL_10;
    if ( off_1C0034000 == (_UNKNOWN *)&off_1C0034000 )
      return v8;
    v10 = 12;
  }
  sub_1C0025958(v5, v7, v6, v10, v11, v4, v6);
LABEL_10:
  if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
  {
    LOBYTE(v7) = 4;
    sub_1C0005CB8(v5, v7, 2, 13, (__int64)&unk_1C0029BB0, v8);
  }
  return v8;
}
