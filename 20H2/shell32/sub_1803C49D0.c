/*
 * XREFs of sub_1803C49D0 @ 0x1803C49D0
 * Callers:
 *     sub_180134C80 @ 0x180134C80 (sub_180134C80.c)
 * Callees:
 *     sub_1803C23F8 @ 0x1803C23F8 (sub_1803C23F8.c)
 */

__int64 __fastcall sub_1803C49D0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 24));
  if ( !v1 && a1 )
    sub_1803C23F8((__int64 *)a1, 1);
  return v1;
}
