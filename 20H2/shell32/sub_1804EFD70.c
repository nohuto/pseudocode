/*
 * XREFs of sub_1804EFD70 @ 0x1804EFD70
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_1804EFD70(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 3);
  if ( !v1 )
    sub_180111ECC((LPVOID)a1);
  return v1;
}
