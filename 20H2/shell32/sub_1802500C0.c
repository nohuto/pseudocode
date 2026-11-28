/*
 * XREFs of sub_1802500C0 @ 0x1802500C0
 * Callers:
 *     sub_18012F920 @ 0x18012F920 (sub_18012F920.c)
 *     sub_18024FB18 @ 0x18024FB18 (sub_18024FB18.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18024F7AC @ 0x18024F7AC (sub_18024F7AC.c)
 */

__int64 __fastcall sub_1802500C0(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 4);
  if ( !v2 && lpMem )
  {
    sub_18024F7AC((__int64)lpMem);
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
