/*
 * XREFs of sub_180366670 @ 0x180366670
 * Callers:
 *     sub_1803620F0 @ 0x1803620F0 (sub_1803620F0.c)
 *     sub_180363CEC @ 0x180363CEC (sub_180363CEC.c)
 *     sub_180364AFC @ 0x180364AFC (sub_180364AFC.c)
 *     sub_180365CE0 @ 0x180365CE0 (sub_180365CE0.c)
 *     sub_1803668D8 @ 0x1803668D8 (sub_1803668D8.c)
 * Callees:
 *     sub_1800A823C @ 0x1800A823C (sub_1800A823C.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     memmove @ 0x18012D8E3 (memmove.c)
 *     sub_1801E0C3C @ 0x1801E0C3C (sub_1801E0C3C.c)
 *     sub_180364358 @ 0x180364358 (sub_180364358.c)
 *     sub_1803644F4 @ 0x1803644F4 (sub_1803644F4.c)
 *     sub_1803668D8 @ 0x1803668D8 (sub_1803668D8.c)
 */

__int64 __fastcall sub_180366670(__int64 a1, unsigned __int16 *a2, int a3, __int16 a4, unsigned __int16 **a5)
{
  unsigned __int16 **v5; // rsi
  unsigned __int16 v7; // r12
  __int16 v8; // bp
  unsigned int v9; // r14d
  int v11; // ebx
  unsigned __int16 *v12; // rbx
  __int64 v13; // r13
  void *v14; // r9
  unsigned int v15; // ecx
  __int64 v16; // rbx
  unsigned __int16 *v17; // rax
  unsigned __int16 *v18; // rdi
  unsigned __int16 *v19; // rax
  unsigned __int64 v20; // r10
  unsigned __int16 *v21; // rbx
  char *v22; // rcx
  unsigned __int64 v23; // rbp
  size_t v24; // r8
  unsigned __int16 v25; // cx
  char *v27; // [rsp+30h] [rbp-38h]
  __int16 v28; // [rsp+88h] [rbp+20h]

  v28 = a4;
  v5 = a5;
  v7 = 0;
  v8 = a4;
  v9 = a3;
  if ( !*a5 )
    return (unsigned int)sub_1803644F4(a1, a2, a3, a4, v5);
  if ( (unsigned int)sub_180364358(a1, (int)*a5, a3) )
  {
    v12 = *v5;
    if ( (int)sub_1803668D8(a1, *v5, v9, v5) >= 0 )
      CoTaskMemFree(v12);
    if ( !*v5 )
    {
      a4 = v8;
      LOWORD(a3) = v9;
      return (unsigned int)sub_1803644F4(a1, a2, a3, a4, v5);
    }
  }
  v13 = **v5;
  if ( a2 )
    v7 = *a2;
  v11 = sub_1801E0C3C(v13, *((_DWORD *)*v5 + 2) < 4u ? 4 : 6, (__int16 *)&a5);
  if ( v11 >= 0 )
  {
    v11 = sub_1801E0C3C((unsigned __int16)a5, v7, (__int16 *)&a5);
    if ( v11 >= 0 )
    {
      v15 = (unsigned __int16)a5 + 2;
      if ( v15 < (unsigned __int16)a5 )
        return (unsigned int)-2147024362;
      v16 = v15;
      v17 = (unsigned __int16 *)CoTaskMemRealloc(v14, v15);
      v18 = v17;
      if ( !v17 )
      {
        v11 = -2147024882;
        goto LABEL_33;
      }
      v27 = (char *)v17 + v16;
      v19 = sub_1800A823C(v17);
      v21 = v19;
      if ( v19 )
      {
        v22 = (char *)v19 + (-(__int64)(*((_DWORD *)v18 + 2) < 4u) & 0xFFFFFFFFFFFFFFFEuLL) + 6;
        v23 = (unsigned __int64)&v22[v7];
        if ( v23 >= v20 )
          goto LABEL_20;
        v24 = (size_t)v18 + v13 - (_QWORD)v19;
        if ( v24 + v23 >= v20 )
          goto LABEL_20;
        memmove(&v22[v7], v19, v24);
        if ( *v18 )
          *(unsigned __int16 *)((char *)v18 + *v18 - 2) = v23 - (_WORD)v18;
        v20 = (unsigned __int64)v27;
      }
      else
      {
        v21 = (unsigned __int16 *)((char *)v18 + v13);
      }
      if ( (unsigned __int64)v21 + v7 + 4 < v20 )
      {
        memcpy(v21 + 2, a2, v7);
        if ( v21 != (unsigned __int16 *)-4LL )
        {
          if ( *((_DWORD *)v18 + 2) < 4u
            || (*(unsigned __int16 *)((char *)v21 + v21[2] + 4) = 0, *((_DWORD *)v18 + 2) < 4u) )
          {
            *(_DWORD *)v21 = (unsigned __int16)v9;
          }
          else
          {
            v21[1] = v9;
          }
          if ( *((_DWORD *)v18 + 2) >= 4u )
            *v21 = v28;
          v25 = (unsigned __int16)a5;
          v11 = 0;
          *(unsigned __int16 *)((char *)v18 + (unsigned __int16)a5) = 0;
          ++*((_DWORD *)v18 + 3);
          *v18 = v25;
          *v5 = v18;
          return (unsigned int)v11;
        }
        v11 = -2147467259;
LABEL_33:
        CoTaskMemFree(v18);
        return (unsigned int)v11;
      }
LABEL_20:
      v11 = -2147467261;
      goto LABEL_33;
    }
  }
  return (unsigned int)v11;
}
