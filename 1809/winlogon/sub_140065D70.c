/*
 * XREFs of sub_140065D70 @ 0x140065D70
 * Callers:
 *     <none>
 * Callees:
 *     sub_140007F90 @ 0x140007F90 (sub_140007F90.c)
 *     sub_14000C138 @ 0x14000C138 (sub_14000C138.c)
 *     sub_140014B60 @ 0x140014B60 (sub_140014B60.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140065FE8 @ 0x140065FE8 (sub_140065FE8.c)
 */

__int64 __fastcall sub_140065D70(__int64 a1)
{
  _QWORD *v1; // rbx
  unsigned int v2; // edi
  unsigned int v3; // esi
  __int64 v4; // rdx
  __int64 v5; // r8
  char v6; // r9

  v1 = *(_QWORD **)(a1 + 8);
  v2 = *(_DWORD *)(a1 + 48);
  v3 = *(_DWORD *)(a1 + 52);
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0xEu, (__int64)&unk_1400922E0);
  }
  sub_140065FE8(v1, v2, v3, 0LL);
  sub_14000C138((__int64)v1, 0, 0, 0);
  if ( !sub_140007F90(v1[2]) )
    sub_140014B60(v1, v4, v5, v6);
  *(_DWORD *)(v1[3] + 484LL) = 1;
  return sub_140012CF0();
}
