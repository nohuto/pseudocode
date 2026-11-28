/*
 * XREFs of sub_18004011C @ 0x18004011C
 * Callers:
 *     sub_18003C890 @ 0x18003C890 (sub_18003C890.c)
 *     sub_180060614 @ 0x180060614 (sub_180060614.c)
 *     sub_180060B60 @ 0x180060B60 (sub_180060B60.c)
 *     sub_180060C10 @ 0x180060C10 (sub_180060C10.c)
 * Callees:
 *     sub_1800BB90C @ 0x1800BB90C (sub_1800BB90C.c)
 *     sub_1801B9FAC @ 0x1801B9FAC (sub_1801B9FAC.c)
 */

char __fastcall sub_18004011C(__int64 a1, __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  __int64 v8; // rcx
  __int64 v9; // rax
  char v10; // al
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( a4 < 0xA )
  {
    sub_1801B9FAC(retaddr, 4502LL, "onecore\\internal\\sdk\\inc\\wil\\Staging.h");
    __debugbreak();
  }
  v8 = *(_QWORD *)(a1 + 48);
  *(_QWORD *)(a1 + 48) = 0LL;
  if ( v8 )
    sub_1800BB90C();
  *(_QWORD *)(a1 + 24) = a2;
  *(_QWORD *)(a1 + 32) = a2 + a3;
  *(_QWORD *)(a1 + 40) = a2 + a4;
  *(_BYTE *)(a1 + 57) = 0;
  if ( a3 < 0xA )
    goto LABEL_5;
  if ( *(_WORD *)a2 || (v10 = 0, *(_WORD *)(a2 + 2) > *(_WORD *)a1) )
    v10 = 1;
  *(_BYTE *)(a1 + 57) = v10;
  if ( *(_WORD *)a2
    || *(_WORD *)(a2 + 2) != *(_WORD *)a1
    || *(_WORD *)(a2 + 4) != *(_WORD *)(a1 + 2)
    || *(_BYTE *)(a2 + 8) != *(_BYTE *)(a1 + 4)
    || *(_WORD *)(a2 + 6) != *(_WORD *)(a1 + 6)
    || (LOBYTE(v9) = *(_BYTE *)(a1 + 8), *(_BYTE *)(a2 + 9) != (_BYTE)v9) )
  {
LABEL_5:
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
