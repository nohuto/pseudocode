/*
 * XREFs of sub_1801F3580 @ 0x1801F3580
 * Callers:
 *     sub_1800A8AA0 @ 0x1800A8AA0 (sub_1800A8AA0.c)
 * Callees:
 *     sub_1800A6F0C @ 0x1800A6F0C (sub_1800A6F0C.c)
 *     sub_1801E5714 @ 0x1801E5714 (sub_1801E5714.c)
 */

__int64 __fastcall sub_1801F3580(__int64 a1, int a2, __int64 a3)
{
  unsigned int v4; // esi
  __int16 *v5; // rdi
  __int64 v6; // rbp
  int v7; // r9d
  void *v8; // r10
  char v9; // al
  char *v10; // r10
  char v11; // al
  char v12; // r11
  void *v14; // [rsp+48h] [rbp+20h] BYREF

  v4 = (unsigned int)(a2 - 2) >> 1;
  v5 = (__int16 *)a1;
  v6 = v4;
  v7 = sub_1800A6F0C(a1, 1, v4, &v14);
  if ( v7 < 0 )
    goto LABEL_7;
  v8 = v14;
  *(_DWORD *)a3 = v4;
  *(_QWORD *)(a3 + 8) = v8;
  if ( v4 )
  {
    do
    {
      v9 = sub_1801E5714(*v5, v5[1]);
      *v10 = v9;
      v5 += 2;
      --v6;
    }
    while ( v6 );
  }
  v11 = sub_1801E5714(*v5, v5[1]);
  if ( v12 != v11 )
  {
    CoTaskMemFree(*(LPVOID *)(a3 + 8));
    v7 = -2147024883;
  }
  if ( v7 < 0 )
LABEL_7:
    *(_OWORD *)a3 = 0LL;
  return (unsigned int)v7;
}
