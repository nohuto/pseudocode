/*
 * XREFs of sub_18047BB40 @ 0x18047BB40
 * Callers:
 *     sub_1801379C0 @ 0x1801379C0 (sub_1801379C0.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18047BB40(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 4);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = off_1805CAB18;
    *((_QWORD *)lpMem + 1) = off_1805CAB70;
    sub_1800444F8((__int64 *)lpMem + 3);
    sub_1800444F8((__int64 *)lpMem + 5);
    sub_180111ECC(lpMem);
  }
  return v2;
}
