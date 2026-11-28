/*
 * XREFs of sub_1803644F4 @ 0x1803644F4
 * Callers:
 *     sub_180363A48 @ 0x180363A48 (sub_180363A48.c)
 *     sub_180366670 @ 0x180366670 (sub_180366670.c)
 * Callees:
 *     sub_1800E3744 @ 0x1800E3744 (sub_1800E3744.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 */

__int64 __fastcall sub_1803644F4(__int64 a1, unsigned __int16 *a2, __int16 a3, __int16 a4, _QWORD *a5)
{
  unsigned int v8; // edi
  int v9; // esi
  _DWORD *v10; // rax
  _DWORD *v11; // rbx

  v8 = -2147024882;
  *a5 = 0LL;
  v9 = *a2;
  v10 = sub_1800E3744((unsigned int)(v9 + 24));
  v11 = v10;
  if ( v10 )
  {
    v10[2] = 4;
    *(_WORD *)v10 = v9 + 22;
    *((_WORD *)v10 + 1) = 0;
    v10[1] = 1298625857;
    v10[3] = 1;
    *((_WORD *)v10 + 9) = a3;
    if ( v10[2] >= 4u )
      *((_WORD *)v10 + 8) = a4;
    memcpy(v10 + 5, a2, *a2);
    if ( v11[2] >= 4u )
      *(_WORD *)((char *)v11 + *((unsigned __int16 *)v11 + 10) + 20) = 0;
    *a5 = v11;
    return 0;
  }
  return v8;
}
