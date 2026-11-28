/*
 * XREFs of sub_140062880 @ 0x140062880
 * Callers:
 *     <none>
 * Callees:
 *     sub_14000C138 @ 0x14000C138 (sub_14000C138.c)
 *     sub_14001B834 @ 0x14001B834 (sub_14001B834.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 */

__int64 __fastcall sub_140062880(__int64 a1)
{
  __int64 v2; // rcx

  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0xECu, (__int64)&unk_14008B0A0);
  }
  v2 = *(_QWORD *)(a1 + 8);
  if ( *(_DWORD *)(*(_QWORD *)(v2 + 16) + 228LL) )
  {
    sub_14000C138(v2, 2, 0, 0);
    sub_14001B834();
  }
  return sub_140012CF0();
}
