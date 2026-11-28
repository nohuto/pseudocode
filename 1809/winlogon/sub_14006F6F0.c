/*
 * XREFs of sub_14006F6F0 @ 0x14006F6F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_140053DD4 @ 0x140053DD4 (sub_140053DD4.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_14006F6F0(__int64 a1)
{
  _UNKNOWN **v2; // rcx
  __int64 result; // rax
  int v4; // r9d
  unsigned __int16 v5; // dx

  v2 = (_UNKNOWN **)off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x35u, (__int64)&unk_14008B1E8);
    v2 = (_UNKNOWN **)off_1400A5178;
  }
  result = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL);
  v4 = *(_DWORD *)(result + 144);
  if ( (v4 & 0xFFFFFFFD) != 0 )
  {
    if ( v2 != &off_1400A5178 && (*((_BYTE *)v2 + 28) & 1) != 0 && *((_BYTE *)v2 + 25) >= 3u )
    {
      v5 = 55;
      return sub_140055C28((__int64)v2[2], v5, (__int64)&unk_14008B1E8, v4);
    }
  }
  else
  {
    result = sub_140053DD4(*(__int64 **)(a1 + 8), v4 == 0);
    if ( (_DWORD)result )
    {
      v2 = (_UNKNOWN **)off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 3u )
      {
        v5 = 54;
        v4 = result;
        return sub_140055C28((__int64)v2[2], v5, (__int64)&unk_14008B1E8, v4);
      }
    }
  }
  return result;
}
