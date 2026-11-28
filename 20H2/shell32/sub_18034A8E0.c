/*
 * XREFs of sub_18034A8E0 @ 0x18034A8E0
 * Callers:
 *     sub_1803472CC @ 0x1803472CC (sub_1803472CC.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_18034A8E0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
  {
    *(_QWORD *)a1 = &off_1805BD5C0;
    sub_180111ECC((LPVOID)a1);
  }
  return v1;
}
