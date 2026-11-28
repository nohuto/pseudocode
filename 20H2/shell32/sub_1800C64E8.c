/*
 * XREFs of sub_1800C64E8 @ 0x1800C64E8
 * Callers:
 *     sub_180089470 @ 0x180089470 (sub_180089470.c)
 *     sub_1800C586C @ 0x1800C586C (sub_1800C586C.c)
 *     sub_18045B380 @ 0x18045B380 (sub_18045B380.c)
 *     sub_1804601F8 @ 0x1804601F8 (sub_1804601F8.c)
 *     sub_1804612C4 @ 0x1804612C4 (sub_1804612C4.c)
 *     sub_1805002A4 @ 0x1805002A4 (sub_1805002A4.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800C64E8(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi
  void *v3; // rcx

  v2 = _InterlockedDecrement(lpMem);
  if ( !v2 && lpMem )
  {
    v3 = (void *)*((_QWORD *)lpMem + 1);
    if ( v3 )
      CloseHandle(v3);
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
