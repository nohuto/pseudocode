/*
 * XREFs of sub_140065E30 @ 0x140065E30
 * Callers:
 *     <none>
 * Callees:
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 */

__int64 __fastcall sub_140065E30(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned int v2; // edi
  __int64 v3; // rsi

  v1 = *(_DWORD *)(a1 + 48);
  v2 = *(_DWORD *)(a1 + 52);
  v3 = *(_QWORD *)(a1 + 8);
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x1Cu, (__int64)&unk_1400922E0);
  }
  return sub_140065FE8(v3, v1, v2, 1LL);
}
