/*
 * XREFs of sub_18008BF70 @ 0x18008BF70
 * Callers:
 *     <none>
 * Callees:
 *     sub_18003FE70 @ 0x18003FE70 (sub_18003FE70.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18008BF70(__int64 lpMem, char a2)
{
  *(_QWORD *)lpMem = off_180591290;
  *(_QWORD *)(lpMem + 8) = off_18058AEE8;
  *(_QWORD *)(lpMem + 16) = off_18058AEC8;
  *(_QWORD *)(lpMem + 24) = off_18058AEA8;
  *(_QWORD *)(lpMem + 32) = off_18058AE88;
  CoTaskMemFree(*(LPVOID *)(lpMem + 72));
  if ( *(_BYTE *)(lpMem + 81) )
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64))(lpMem + 88))(
      *(_QWORD *)(lpMem + 96),
      *(_QWORD *)(lpMem + 104),
      0xFFFFFFFFLL,
      0xFFFFFFFFLL);
  sub_18003FE70(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC((LPVOID)lpMem);
  return lpMem;
}
