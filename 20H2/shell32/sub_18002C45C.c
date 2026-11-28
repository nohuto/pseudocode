/*
 * XREFs of sub_18002C45C @ 0x18002C45C
 * Callers:
 *     sub_18002BAB4 @ 0x18002BAB4 (sub_18002BAB4.c)
 * Callees:
 *     sub_18002CCE4 @ 0x18002CCE4 (sub_18002CCE4.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18008AE6C @ 0x18008AE6C (sub_18008AE6C.c)
 *     sub_1800E0648 @ 0x1800E0648 (sub_1800E0648.c)
 */

__int64 __fastcall sub_18002C45C(__int64 a1, unsigned int a2)
{
  char v2; // al
  unsigned __int8 v4; // cl
  char v6; // al
  char v7; // r8
  int v8; // edx
  __int64 v9; // rax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]

  v2 = *(_BYTE *)(a1 + 392);
  v4 = 1;
  v6 = v2 & 1;
  v7 = *(_BYTE *)(a1 + 378);
  *(_BYTE *)(a1 + 376) = v6;
  if ( (!v7 || !v6) && ((*(_DWORD *)(a1 + 144) & 0x200) == 0 || v7 || v6) )
    v4 = 0;
  v8 = *(_DWORD *)(a1 + 384);
  *(_BYTE *)(a1 + 377) = v4;
  v9 = sub_18008AE6C(*(_DWORD *)(a1 + 380), v8, (v4 << 13) + 32, 0, a2);
  sub_18002CCE4(a1 + 344, v9);
  if ( *(_QWORD *)(a1 + 344) )
  {
    if ( (unsigned int)sub_1800E0648(a1 + 352, a2) )
      return 0LL;
    v11 = -2147024882;
    v12 = 3436LL;
  }
  else
  {
    v11 = -2147467259;
    v12 = 3435LL;
  }
  sub_18006CA9C(retaddr, v12, "shell\\shell32\\docpropcontrols.cpp", v11);
  return v11;
}
