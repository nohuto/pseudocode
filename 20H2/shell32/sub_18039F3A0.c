/*
 * XREFs of sub_18039F3A0 @ 0x18039F3A0
 * Callers:
 *     sub_18039F8C0 @ 0x18039F8C0 (sub_18039F8C0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_18039F3A0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
  {
    *(_QWORD *)a1 = &off_1805BF100;
    sub_180111ECC((LPVOID)a1);
  }
  return v1;
}
