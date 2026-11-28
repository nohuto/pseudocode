/*
 * XREFs of sub_1804A5080 @ 0x1804A5080
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_1804A5080(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
  {
    *(_QWORD *)a1 = &off_1805CC808;
    sub_180111ECC((LPVOID)a1);
  }
  return v1;
}
