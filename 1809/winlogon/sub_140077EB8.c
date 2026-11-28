/*
 * XREFs of sub_140077EB8 @ 0x140077EB8
 * Callers:
 *     sub_140077BA8 @ 0x140077BA8 (sub_140077BA8.c)
 * Callees:
 *     sub_140009BF0 @ 0x140009BF0 (sub_140009BF0.c)
 *     sub_140038BF0 @ 0x140038BF0 (sub_140038BF0.c)
 *     memcpy @ 0x140039602 (memcpy.c)
 *     sub_140057018 @ 0x140057018 (sub_140057018.c)
 *     sub_140078024 @ 0x140078024 (sub_140078024.c)
 *     sub_140078114 @ 0x140078114 (sub_140078114.c)
 */

__int64 __fastcall sub_140077EB8(__int64 a1, unsigned int a2)
{
  unsigned int v2; // ebp
  bool v3; // zf
  unsigned int *v4; // rax
  SIZE_T v6; // r14
  void ***v7; // rdi
  void *v8; // rcx
  int v9; // ebx
  void *v10; // rcx
  void *v11; // rcx
  void *v12; // rcx
  PVOID Buffer; // [rsp+60h] [rbp+8h] BYREF
  __int64 v15; // [rsp+70h] [rbp+18h] BYREF

  v2 = a2;
  v3 = *(_DWORD *)(a1 + 224) == 1;
  v4 = 0LL;
  Buffer = 0LL;
  v15 = 0LL;
  LODWORD(v6) = 0;
  if ( v3 && !a2 )
  {
    v2 = sub_140078114(*(_QWORD *)a1, *(_QWORD *)(a1 + 8), *(_DWORD *)(a1 + 16), *(_DWORD *)(a1 + 20), (__int64)&Buffer);
    v4 = (unsigned int *)Buffer;
  }
  v7 = *(void ****)(a1 + 304);
  if ( !v4 )
  {
LABEL_10:
    *(_DWORD *)v7[3] = v6;
    v9 = sub_140078024(a1, v2);
    if ( v9 >= 0 )
      v9 = 0;
    goto LABEL_12;
  }
  v6 = v4[8];
  *v7[2] = sub_140009BF0(v6);
  v8 = *v7[2];
  if ( !v8 )
  {
LABEL_6:
    v9 = -1073741801;
    goto LABEL_12;
  }
  memcpy(v8, *((const void **)Buffer + 5), v6);
  v9 = sub_140057018(*((_WORD **)Buffer + 9), 513LL, &v15);
  if ( v9 >= 0 )
  {
    *(_DWORD *)v7[1] = 2 * v15 + 2;
    **v7 = sub_140009BF0(*(unsigned int *)v7[1]);
    v10 = **v7;
    if ( !v10 )
      goto LABEL_6;
    memcpy(v10, *((const void **)Buffer + 9), *(unsigned int *)v7[1]);
    goto LABEL_10;
  }
LABEL_12:
  if ( Buffer )
    CredFree(Buffer);
  if ( v9 < 0 )
  {
    v11 = *v7[2];
    if ( v11 )
      sub_140038BF0(v11);
    v12 = **v7;
    if ( v12 )
      sub_140038BF0(v12);
  }
  return (unsigned int)v9;
}
