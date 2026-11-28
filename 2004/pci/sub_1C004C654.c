/*
 * XREFs of sub_1C004C654 @ 0x1C004C654
 * Callers:
 *     sub_1C004C3AC @ 0x1C004C3AC (sub_1C004C3AC.c)
 *     sub_1C00620C4 @ 0x1C00620C4 (sub_1C00620C4.c)
 * Callees:
 *     sub_1C00094B0 @ 0x1C00094B0 (sub_1C00094B0.c)
 *     sub_1C0061EB0 @ 0x1C0061EB0 (sub_1C0061EB0.c)
 *     sub_1C00665CC @ 0x1C00665CC (sub_1C00665CC.c)
 *     sub_1C00667D0 @ 0x1C00667D0 (sub_1C00667D0.c)
 */

__int64 __fastcall sub_1C004C654(__int64 a1, __int64 a2, _BYTE *a3, _QWORD *a4)
{
  __int64 v8; // rdx
  __int64 result; // rax
  __int64 v10; // rdi
  int v11; // ecx
  __int64 v12; // r11
  unsigned int v13; // [rsp+50h] [rbp+20h] BYREF
  __int64 v14; // [rsp+60h] [rbp+30h] BYREF

  *a4 = 0LL;
  v14 = 0LL;
  v13 = 0;
  *a3 = 0;
  if ( (*(_WORD *)(a1 + 80) & 0x100) == 0 )
    return 0LL;
  sub_1C00094B0(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)&v13,
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 20,
    4u);
  if ( (v13 & 0x40) == 0 )
    return 0LL;
  *a3 = 1;
  result = sub_1C00665CC(*(_QWORD *)(a1 + 8), v8, &v14);
  if ( (int)result >= 0 )
  {
    v10 = v14;
    *(_BYTE *)(v14 + 177) = (*(_DWORD *)(a2 + 12) & 0x100000) != 0;
    *(_BYTE *)(v10 + 178) = (v13 & 0x40000) != 0;
    *(_QWORD *)(v10 + 184) = sub_1C001CEA0;
    *(_QWORD *)(v10 + 192) = sub_1C001CF00;
    *(_QWORD *)(v10 + 200) = sub_1C001CF60;
    *(_QWORD *)(v10 + 208) = sub_1C001C9A0;
    *(_QWORD *)(v10 + 216) = sub_1C001C7A0;
    *(_DWORD *)(v10 + 232) = v13 >> 19;
    v11 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 920LL) & 0x2000;
    *(_BYTE *)(v10 + 237) = v11 == 0;
    if ( !v11 && (v13 & 0x20) != 0 )
      *(_BYTE *)(v10 + 236) = 1;
    *(_BYTE *)(v10 + 440) = v13 & 1;
    *(_BYTE *)(v10 + 441) = (v13 & 2) != 0;
    *(_BYTE *)(v10 + 442) = (v13 & 4) != 0;
    *(_BYTE *)(v10 + 443) = (v13 & 8) != 0;
    *(_BYTE *)(v10 + 444) = (v13 & 0x10) != 0;
    *(_BYTE *)(v10 + 445) = (v13 & 0x20000) != 0;
    sub_1C00667D0(v10 + 232);
    sub_1C0061EB0(a1, v12);
    *a4 = v10;
    return 0LL;
  }
  return result;
}
