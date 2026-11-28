/*
 * XREFs of sub_140074650 @ 0x140074650
 * Callers:
 *     <none>
 * Callees:
 *     sub_140055C64 @ 0x140055C64 (sub_140055C64.c)
 */

_UNKNOWN **__fastcall sub_140074650(int a1, const char *a2)
{
  _QWORD *v3; // rcx
  _UNKNOWN **result; // rax
  unsigned __int16 v5; // dx

  switch ( a1 )
  {
    case 1:
      v3 = off_1400A5178;
      result = &off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        v5 = 63;
        return (_UNKNOWN **)sub_140055C64(v3[2], v5, (__int64)&unk_140095698, a2);
      }
      break;
    case 2:
      v3 = off_1400A5178;
      result = &off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 3u )
      {
        v5 = 64;
        return (_UNKNOWN **)sub_140055C64(v3[2], v5, (__int64)&unk_140095698, a2);
      }
      break;
    case 4:
      v3 = off_1400A5178;
      result = &off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 4u )
      {
        v5 = 65;
        return (_UNKNOWN **)sub_140055C64(v3[2], v5, (__int64)&unk_140095698, a2);
      }
      break;
    default:
      v3 = off_1400A5178;
      result = &off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 4u )
      {
        v5 = 66;
        return (_UNKNOWN **)sub_140055C64(v3[2], v5, (__int64)&unk_140095698, a2);
      }
      break;
  }
  return result;
}
