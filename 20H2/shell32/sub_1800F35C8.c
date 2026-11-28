/*
 * XREFs of sub_1800F35C8 @ 0x1800F35C8
 * Callers:
 *     sub_1800F327C @ 0x1800F327C (sub_1800F327C.c)
 * Callees:
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 *     sub_1800F3674 @ 0x1800F3674 (sub_1800F3674.c)
 *     sub_180103E78 @ 0x180103E78 (sub_180103E78.c)
 */

__int64 __fastcall sub_1800F35C8(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  int v9; // ebx
  void *v10; // rdi
  _QWORD *v12; // rax
  LPVOID lpMem; // [rsp+40h] [rbp+8h] BYREF

  v9 = -2147024882;
  if ( *(_QWORD *)(a1 + 240) || (v12 = sub_1800A86B0(4), (*(_QWORD *)(a1 + 240) = v12) != 0LL) )
  {
    v9 = sub_1800F3674(a2, a3, a4, &lpMem);
    if ( v9 >= 0 )
    {
      v10 = lpMem;
      if ( (unsigned int)sub_18009ED20(*(_QWORD *)(a1 + 240), a5, (__int64)lpMem) == -1 )
      {
        v9 = -2147024882;
        if ( v10 )
          sub_180103E78(v10);
      }
      else
      {
        return 0;
      }
    }
  }
  return (unsigned int)v9;
}
