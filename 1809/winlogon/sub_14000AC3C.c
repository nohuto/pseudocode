/*
 * XREFs of sub_14000AC3C @ 0x14000AC3C
 * Callers:
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 * Callees:
 *     sub_14000AC00 @ 0x14000AC00 (sub_14000AC00.c)
 *     sub_14000AF50 @ 0x14000AF50 (sub_14000AF50.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_14000AC3C(__int64 a1)
{
  unsigned int v2; // eax
  unsigned int v3; // eax
  unsigned int v4; // ebx
  _QWORD *v5; // rcx

  v2 = sub_14000AC00(*(_QWORD *)(a1 + 16));
  if ( v2
    && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 50LL, &unk_14008AE30, v2);
  }
  v3 = sub_14000AF50(*(unsigned int *)(*(_QWORD *)(a1 + 16) + 88LL));
  v4 = v3;
  if ( !v3 )
    goto LABEL_3;
  v5 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 51LL, &unk_14008AE30, v3);
LABEL_3:
    v5 = off_1400A5178;
  }
  if ( v5 != &off_1400A5178 && (*((_DWORD *)v5 + 7) & 0x40000) != 0 && *((_BYTE *)v5 + 25) >= 4u )
    sub_140055C28(v5[2], 52LL, &unk_14008AE30, v4);
  return v4;
}
