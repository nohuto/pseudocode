/*
 * XREFs of sub_1803C8770 @ 0x1803C8770
 * Callers:
 *     sub_1803C88A0 @ 0x1803C88A0 (sub_1803C88A0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_1803C8770(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
  {
    *(_QWORD *)a1 = &off_1805C11F8;
    sub_180111ECC((LPVOID)a1);
  }
  return v1;
}
