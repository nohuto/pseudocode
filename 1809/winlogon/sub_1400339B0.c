/*
 * XREFs of sub_1400339B0 @ 0x1400339B0
 * Callers:
 *     sub_140031E00 @ 0x140031E00 (sub_140031E00.c)
 * Callees:
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 */

__int64 sub_1400339B0()
{
  _QWORD *v0; // rcx
  __int64 v2; // rdx

  if ( !qword_1400AAC68 )
  {
    v0 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_BYTE *)off_1400A5178 + 28) & 0x40) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 5u )
    {
      return 0LL;
    }
    v2 = 18LL;
    goto LABEL_12;
  }
  if ( *(_DWORD *)(qword_1400AAC68 + 488) != 2 )
  {
    v0 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_BYTE *)off_1400A5178 + 28) & 0x40) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 5u )
    {
      return 0LL;
    }
    v2 = 19LL;
LABEL_12:
    sub_140055C04(v0[2], v2, &unk_140093920);
    return 0LL;
  }
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 0x40) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 20LL, &unk_140093920);
  }
  return 1LL;
}
