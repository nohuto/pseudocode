/*
 * XREFs of sub_1803C3D50 @ 0x1803C3D50
 * Callers:
 *     sub_1803C25D0 @ 0x1803C25D0 (sub_1803C25D0.c)
 * Callees:
 *     sub_18004C818 @ 0x18004C818 (sub_18004C818.c)
 *     memcmp @ 0x18012D8CB (memcmp.c)
 */

__int64 __fastcall sub_1803C3D50(_WORD *Buf1, _WORD *Buf2)
{
  unsigned int v4; // ebx
  unsigned int v5; // ebp
  _DWORD *v6; // rdx

  v4 = 0;
  v5 = sub_18004C818(Buf1, 0LL);
  if ( v5 == (unsigned int)sub_18004C818(Buf2, v6) )
    return memcmp(Buf1, Buf2, v5) == 0;
  return v4;
}
