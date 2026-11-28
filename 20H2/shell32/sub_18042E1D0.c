/*
 * XREFs of sub_18042E1D0 @ 0x18042E1D0
 * Callers:
 *     sub_180137410 @ 0x180137410 (sub_180137410.c)
 *     sub_18042B4E8 @ 0x18042B4E8 (sub_18042B4E8.c)
 *     sub_180432D40 @ 0x180432D40 (sub_180432D40.c)
 * Callees:
 *     sub_18042B29C @ 0x18042B29C (sub_18042B29C.c)
 */

__int64 __fastcall sub_18042E1D0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 16));
  if ( !v1 && a1 )
    sub_18042B29C((__int64 *)a1);
  return v1;
}
