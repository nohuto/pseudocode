/*
 * XREFs of sub_140074734 @ 0x140074734
 * Callers:
 *     sub_14007514C @ 0x14007514C (sub_14007514C.c)
 * Callees:
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140074828 @ 0x140074828 (sub_140074828.c)
 */

__int64 __fastcall sub_140074734(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4, __int64 a5, __int64 a6)
{
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // eax

  v9 = sub_140074828(a1, a3, a4, a5, a6);
  v10 = v9;
  if ( v9 )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x18u, (__int64)&unk_140095698, v9);
    }
    v11 = sub_140074828(a1, a2, a4, a5, a6);
    v10 = v11;
    if ( v11
      && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x19u, (__int64)&unk_140095698, v11);
    }
  }
  return v10;
}
