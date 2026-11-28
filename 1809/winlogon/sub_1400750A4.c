/*
 * XREFs of sub_1400750A4 @ 0x1400750A4
 * Callers:
 *     sub_14007430C @ 0x14007430C (sub_14007430C.c)
 * Callees:
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_14007514C @ 0x14007514C (sub_14007514C.c)
 */

__int64 __fastcall sub_1400750A4(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx

  v3 = sub_14007514C(a1, a2, a3);
  if ( !v3 )
    return 0LL;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x27u, (__int64)&unk_140095698, v3);
  }
  return v3;
}
