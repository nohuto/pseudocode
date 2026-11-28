/*
 * XREFs of sub_180550A50 @ 0x180550A50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A9940 @ 0x1800A9940 (sub_1800A9940.c)
 *     sub_1805155B8 @ 0x1805155B8 (sub_1805155B8.c)
 *     sub_18053EA60 @ 0x18053EA60 (sub_18053EA60.c)
 *     sub_18054099C @ 0x18054099C (sub_18054099C.c)
 *     sub_18054B344 @ 0x18054B344 (sub_18054B344.c)
 */

__int64 __fastcall sub_180550A50(__int64 a1, unsigned int a2, _WORD *a3, unsigned int a4)
{
  __int64 v5; // r14
  unsigned int v7; // ebx
  __int64 v8; // rbp
  __int64 v9; // rax
  __int64 v10; // rdi
  void **v11; // rax
  void *v12; // rdx
  __int64 v13; // r8
  _QWORD *v14; // rax
  unsigned __int16 *v15; // rdx
  __int64 v16; // rdx
  __int64 *v17; // rax
  __int64 v18; // r8

  v5 = a4;
  v7 = -2147467259;
  if ( (*(_BYTE *)(a1 + 120) & 8) == 0 )
  {
    v8 = a1 - 376;
    v9 = sub_18054099C(a1 - 376, a2, 0LL);
    v10 = v9;
    if ( v9 )
    {
      v11 = *(void ***)(v9 + 24);
      if ( v11 )
        v12 = *v11;
      else
        v12 = 0LL;
      v7 = sub_18054B344(v8, v12, 0xCu, (__int64)a3, v5);
      if ( v7 == 1 )
      {
        v14 = *(_QWORD **)(v10 + 24);
        v7 = -2147467259;
        v15 = v14 ? (unsigned __int16 *)*v14 : 0LL;
        if ( !(unsigned int)sub_1800A9940(*(IShellFolder **)(a1 - 160), v15, v13, 0x20000000) )
        {
          v17 = *(__int64 **)(v10 + 24);
          if ( v17 )
            v18 = *v17;
          else
            v18 = 0LL;
          if ( (unsigned int)sub_1805155B8(*(_QWORD *)(a1 - 160), v16, v18, a3, v5) )
            v7 = 0;
        }
      }
      sub_18053EA60(v10);
    }
  }
  return v7;
}
