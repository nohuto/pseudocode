/*
 * XREFs of sub_14000AB74 @ 0x14000AB74
 * Callers:
 *     sub_140016460 @ 0x140016460 (sub_140016460.c)
 * Callees:
 *     sub_14000AC00 @ 0x14000AC00 (sub_14000AC00.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_14000AB74(__int64 a1)
{
  unsigned int v1; // eax
  unsigned int v2; // ebx
  _QWORD *v3; // rcx

  v1 = sub_14000AC00(*(_QWORD *)(a1 + 16));
  v2 = v1;
  if ( !v1 )
    goto LABEL_2;
  v3 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 78LL, &unk_14008AE30, v1);
LABEL_2:
    v3 = off_1400A5178;
  }
  if ( v3 != &off_1400A5178 && (*((_DWORD *)v3 + 7) & 0x40000) != 0 && *((_BYTE *)v3 + 25) >= 4u )
    sub_140055C28(v3[2], 79LL, &unk_14008AE30, v2);
  return v2;
}
