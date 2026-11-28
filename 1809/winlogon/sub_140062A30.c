/*
 * XREFs of sub_140062A30 @ 0x140062A30
 * Callers:
 *     <none>
 * Callees:
 *     sub_140032634 @ 0x140032634 (sub_140032634.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_140062A30(__int64 a1)
{
  __int64 v1; // rdi
  int v2; // ebx
  _UNKNOWN **v3; // rcx
  __int64 result; // rax
  __int64 v5; // rdx

  v1 = *(_QWORD *)(a1 + 8);
  v2 = *(_DWORD *)(a1 + 48);
  v3 = (_UNKNOWN **)off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0xF1u, (__int64)&unk_14008B0A0);
    v3 = (_UNKNOWN **)off_1400A5178;
  }
  if ( v2 == 8
    && (result = *(_QWORD *)(v1 + 24), (v5 = *(_QWORD *)(result + 232)) != 0)
    && (*(_DWORD *)(v5 + 152) & 0x10000) != 0 )
  {
    if ( v3 != &off_1400A5178 && (*((_DWORD *)v3 + 7) & 0x1000) != 0 && *((_BYTE *)v3 + 25) >= 2u )
      return sub_140055C04((__int64)v3[2], 0xF3u, (__int64)&unk_14008B0A0);
  }
  else
  {
    result = sub_140032634(v2, 0LL, 0LL, 0);
    if ( (_DWORD)result
      && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      return sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0xF2u, (__int64)&unk_14008B0A0, result);
    }
  }
  return result;
}
