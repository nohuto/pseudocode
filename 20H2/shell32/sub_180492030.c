/*
 * XREFs of sub_180492030 @ 0x180492030
 * Callers:
 *     sub_180137ED0 @ 0x180137ED0 (sub_180137ED0.c)
 *     sub_180137EE0 @ 0x180137EE0 (sub_180137EE0.c)
 *     sub_180137EF0 @ 0x180137EF0 (sub_180137EF0.c)
 *     sub_180137F00 @ 0x180137F00 (sub_180137F00.c)
 *     sub_180137F10 @ 0x180137F10 (sub_180137F10.c)
 *     sub_1804967C8 @ 0x1804967C8 (sub_1804967C8.c)
 * Callees:
 *     sub_18048F70C @ 0x18048F70C (sub_18048F70C.c)
 */

__int64 __fastcall sub_180492030(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 64));
  if ( !v1 && a1 )
    sub_18048F70C((_QWORD *)a1, 1);
  return v1;
}
