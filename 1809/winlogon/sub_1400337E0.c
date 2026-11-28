/*
 * XREFs of sub_1400337E0 @ 0x1400337E0
 * Callers:
 *     sub_140023990 @ 0x140023990 (sub_140023990.c)
 *     sub_140031E00 @ 0x140031E00 (sub_140031E00.c)
 * Callees:
 *     sub_140012CF0 @ 0x140012CF0 (sub_140012CF0.c)
 *     sub_140031FD4 @ 0x140031FD4 (sub_140031FD4.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

_UNKNOWN **__fastcall sub_1400337E0(__int64 a1)
{
  int v1; // ebx
  _QWORD *v2; // rcx
  _UNKNOWN **result; // rax
  __int64 v4; // rdx
  unsigned int v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0;
  v1 = a1;
  if ( qword_1400AAC68 )
  {
    if ( byte_1400A7904 )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 0x40) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 4u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 22LL, &unk_140093920);
      }
    }
    else
    {
      sub_140031FD4(a1, &v5);
      if ( v5 )
      {
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_BYTE *)off_1400A5178 + 28) & 0x40) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 4u )
        {
          sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 23LL, &unk_140093920, v5);
        }
      }
      else
      {
        if ( !v1 && *(_DWORD *)(qword_1400AAC60 + 296) != 8 )
        {
          v2 = off_1400A5178;
          result = &off_1400A5178;
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_BYTE *)off_1400A5178 + 28) & 0x40) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 4u )
          {
            v4 = 25LL;
            return (_UNKNOWN **)sub_140055C04(v2[2], v4, &unk_140093920);
          }
          return result;
        }
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_BYTE *)off_1400A5178 + 28) & 0x40) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 4u )
        {
          sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 24LL, &unk_140093920);
        }
      }
    }
    return (_UNKNOWN **)sub_140012CF0();
  }
  v2 = off_1400A5178;
  result = &off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 0x40) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    v4 = 21LL;
    return (_UNKNOWN **)sub_140055C04(v2[2], v4, &unk_140093920);
  }
  return result;
}
