/*
 * XREFs of sub_1800D5020 @ 0x1800D5020
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_18003FE70 @ 0x18003FE70 (sub_18003FE70.c)
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_1800D5020(__int64 *lpMem, char a2)
{
  __int64 v4; // rcx

  *lpMem = (__int64)off_1805A22F0;
  lpMem[1] = (__int64)off_18058AEE8;
  lpMem[2] = (__int64)off_18058AEC8;
  lpMem[3] = (__int64)off_18058AEA8;
  lpMem[4] = (__int64)off_18058AE88;
  v4 = lpMem[9];
  lpMem[9] = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  sub_18001DEC0(lpMem + 10);
  sub_18003FE70((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_1800687A0(lpMem);
  return lpMem;
}
