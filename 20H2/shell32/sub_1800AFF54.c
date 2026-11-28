/*
 * XREFs of sub_1800AFF54 @ 0x1800AFF54
 * Callers:
 *     sub_1800AFEF8 @ 0x1800AFEF8 (sub_1800AFEF8.c)
 * Callees:
 *     sub_1800BB90C @ 0x1800BB90C (sub_1800BB90C.c)
 */

char __fastcall sub_1800AFF54(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rsi
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rcx
  char v10; // cl
  char result; // al
  char v12; // cl
  __int64 v13; // [rsp+20h] [rbp-28h]
  __int128 v14; // [rsp+28h] [rbp-20h]

  v14 = *(_OWORD *)(a1 + 24);
  v13 = *(_QWORD *)(a1 + 40);
  v6 = *(_QWORD *)(a1 + 48);
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_OWORD *)(a1 + 24) = *(_OWORD *)(a2 + 24);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 40);
  v7 = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(a2 + 48) = 0LL;
  v8 = *(_QWORD *)(a1 + 48);
  *(_QWORD *)(a1 + 48) = v7;
  if ( v8 )
    sub_1800BB90C(v8, a2, a3, a4);
  *(_OWORD *)(a2 + 24) = v14;
  *(_QWORD *)(a2 + 40) = v13;
  v9 = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(a2 + 48) = v6;
  if ( v9 )
    sub_1800BB90C(v9, a2, a3, a4);
  v10 = *(_BYTE *)(a1 + 56);
  *(_BYTE *)(a1 + 56) = *(_BYTE *)(a2 + 56);
  result = *(_BYTE *)(a2 + 57);
  *(_BYTE *)(a2 + 56) = v10;
  v12 = *(_BYTE *)(a1 + 57);
  *(_BYTE *)(a1 + 57) = result;
  *(_BYTE *)(a2 + 57) = v12;
  return result;
}
