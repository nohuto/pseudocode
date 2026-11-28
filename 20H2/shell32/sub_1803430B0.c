/*
 * XREFs of sub_1803430B0 @ 0x1803430B0
 * Callers:
 *     sub_1801331D0 @ 0x1801331D0 (sub_1801331D0.c)
 *     sub_1803411B0 @ 0x1803411B0 (sub_1803411B0.c)
 * Callees:
 *     sub_180340C6C @ 0x180340C6C (sub_180340C6C.c)
 */

__int64 __fastcall sub_1803430B0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 4);
  if ( !v1 && a1 )
    sub_180340C6C((LPVOID)a1);
  return v1;
}
