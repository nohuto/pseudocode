/*
 * XREFs of sub_180363EFC @ 0x180363EFC
 * Callers:
 *     sub_180363E50 @ 0x180363E50 (sub_180363E50.c)
 *     sub_180363F54 @ 0x180363F54 (sub_180363F54.c)
 * Callees:
 *     sub_18004C818 @ 0x18004C818 (sub_18004C818.c)
 *     memcmp @ 0x18012D8CB (memcmp.c)
 */

int __fastcall sub_180363EFC(_WORD *Buf1, _WORD *Buf2)
{
  size_t v4; // rbx
  _DWORD *v5; // rdx
  unsigned int v6; // eax

  v4 = (unsigned int)sub_18004C818(Buf1, 0LL);
  v6 = sub_18004C818(Buf2, v5);
  if ( (_DWORD)v4 == v6 )
    return memcmp(Buf1, Buf2, v4);
  else
    return (unsigned int)v4 < v6 ? 1 : -1;
}
