/*
 * XREFs of sub_18024D4A0 @ 0x18024D4A0
 * Callers:
 *     sub_18024E940 @ 0x18024E940 (sub_18024E940.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18024D4A0(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805B40A8;
    sub_180071A98((__int64 *)lpMem + 2);
    CoTaskMemFree(*((LPVOID *)lpMem + 3));
    sub_180111ECC(lpMem);
  }
  return v2;
}
