/*
 * XREFs of sub_1801EF99C @ 0x1801EF99C
 * Callers:
 *     sub_1801F04E0 @ 0x1801F04E0 (sub_1801F04E0.c)
 *     sub_1802935BC @ 0x1802935BC (sub_1802935BC.c)
 *     sub_180293D60 @ 0x180293D60 (sub_180293D60.c)
 * Callees:
 *     sub_180069224 @ 0x180069224 (sub_180069224.c)
 *     sub_1800692C8 @ 0x1800692C8 (sub_1800692C8.c)
 *     sub_1801EFB40 @ 0x1801EFB40 (sub_1801EFB40.c)
 */

__int64 __fastcall sub_1801EF99C(__int64 a1, char *a2, __int64 a3, _QWORD *a4)
{
  unsigned int v7; // ebp
  int v8; // eax
  __int64 v9; // rsi
  int v10; // edi
  char *v11; // rbx
  char *v12; // rax
  unsigned int v14; // [rsp+60h] [rbp+18h] BYREF
  LPVOID pv; // [rsp+68h] [rbp+20h] BYREF

  *a4 = 0LL;
  v14 = 0;
  pv = 0LL;
  v7 = 1;
  v8 = sub_1800692C8(a1, (char **)&pv, &v14);
  v9 = v14;
  v10 = v8;
  v11 = (char *)pv;
  if ( v8 >= 0 )
  {
    if ( v14 )
    {
      v7 = v14 + 1;
      v12 = (char *)CoTaskMemRealloc(pv, 8LL * (v14 + 1));
      if ( v12 )
      {
        v11 = v12;
        *(_QWORD *)&v12[8 * v9] = *(_QWORD *)a2;
      }
      else
      {
        v10 = -2147024882;
      }
    }
    if ( v10 >= 0 )
    {
      if ( v11 )
        a2 = v11;
      v10 = sub_1801EFB40(a1, a2, v7, a4);
    }
  }
  if ( v11 )
    sub_180069224(v11, v9);
  return (unsigned int)v10;
}
