/*
 * XREFs of sub_14000534C @ 0x14000534C
 * Callers:
 *     sub_140004880 @ 0x140004880 (sub_140004880.c)
 *     sub_140004BE4 @ 0x140004BE4 (sub_140004BE4.c)
 * Callees:
 *     sub_140038BF0 @ 0x140038BF0 (sub_140038BF0.c)
 *     sub_140052914 @ 0x140052914 (sub_140052914.c)
 */

char __fastcall sub_14000534C(__int64 a1, __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  __int64 v8; // rcx
  __int64 v9; // rax
  bool v10; // cl
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( a4 < 0xA )
  {
    sub_140052914(retaddr, 3476LL, "internal\\sdk\\inc\\wil/Staging.h");
    __debugbreak();
  }
  v8 = *(_QWORD *)(a1 + 48);
  if ( v8 )
  {
    sub_140038BF0(v8);
    *(_QWORD *)(a1 + 48) = 0LL;
  }
  *(_QWORD *)(a1 + 24) = a2;
  *(_QWORD *)(a1 + 32) = a2 + a3;
  LOBYTE(v9) = a2 + a4;
  *(_BYTE *)(a1 + 57) = 0;
  *(_QWORD *)(a1 + 40) = a2 + a4;
  v10 = a3 >= 0xA;
  if ( a3 >= 0xA )
  {
    if ( *(_WORD *)a2 || (LOBYTE(v9) = 0, *(_WORD *)(a2 + 2) > *(_WORD *)a1) )
      LOBYTE(v9) = 1;
    *(_BYTE *)(a1 + 57) = v9;
    if ( *(_WORD *)a2
      || (LOWORD(v9) = *(_WORD *)a1, *(_WORD *)(a2 + 2) != *(_WORD *)a1)
      || (LOWORD(v9) = *(_WORD *)(a1 + 2), *(_WORD *)(a2 + 4) != (_WORD)v9)
      || (LOBYTE(v9) = *(_BYTE *)(a1 + 4), *(_BYTE *)(a2 + 8) != (_BYTE)v9)
      || (LOWORD(v9) = *(_WORD *)(a1 + 6), *(_WORD *)(a2 + 6) != (_WORD)v9)
      || (LOBYTE(v9) = *(_BYTE *)(a1 + 8), *(_BYTE *)(a2 + 9) != (_BYTE)v9) )
    {
      v10 = 0;
    }
  }
  if ( !v10 )
  {
    *(_WORD *)a2 = 0;
    *(_WORD *)(a2 + 2) = *(_WORD *)a1;
    *(_WORD *)(a2 + 4) = *(_WORD *)(a1 + 2);
    *(_BYTE *)(a2 + 8) = *(_BYTE *)(a1 + 4);
    *(_WORD *)(a2 + 6) = *(_WORD *)(a1 + 6);
    *(_BYTE *)(a2 + 9) = *(_BYTE *)(a1 + 8);
    v9 = *(_QWORD *)(a1 + 24) + 10LL;
    *(_QWORD *)(a1 + 32) = v9;
  }
  return v9;
}
