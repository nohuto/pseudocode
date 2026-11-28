/*
 * XREFs of sub_140065EB0 @ 0x140065EB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_140007F90 @ 0x140007F90 (sub_140007F90.c)
 *     sub_140014B60 @ 0x140014B60 (sub_140014B60.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140065FE8 @ 0x140065FE8 (sub_140065FE8.c)
 */

__int64 __fastcall sub_140065EB0(__int64 a1)
{
  _QWORD *v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // r8
  char v5; // r9

  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0xFu, (__int64)&unk_1400922E0);
  }
  v2 = *(_QWORD **)(a1 + 8);
  sub_140065FE8(v2, *(unsigned int *)(a1 + 48), *(unsigned int *)(a1 + 52), 0LL);
  if ( !sub_140007F90(v2[2]) )
    sub_140014B60(v2, v3, v4, v5);
  return sub_140012CF0();
}
