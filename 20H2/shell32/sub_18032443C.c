/*
 * XREFs of sub_18032443C @ 0x18032443C
 * Callers:
 *     sub_180320110 @ 0x180320110 (sub_180320110.c)
 *     sub_180321C40 @ 0x180321C40 (sub_180321C40.c)
 *     sub_1803F0AC4 @ 0x1803F0AC4 (sub_1803F0AC4.c)
 *     sub_180461DEC @ 0x180461DEC (sub_180461DEC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18032443C(const BYTE *a1, UINT a2, IStream **a3)
{
  IStream *v4; // rax

  v4 = SHCreateMemStream(a1, a2);
  *a3 = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
