/*
 * XREFs of sub_180276F90 @ 0x180276F90
 * Callers:
 *     sub_1802771E0 @ 0x1802771E0 (sub_1802771E0.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID __fastcall sub_180276F90(LPVOID lpMem)
{
  __int64 v2; // rcx

  *(_QWORD *)lpMem = off_1805B5C60;
  *((_QWORD *)lpMem + 1) = off_1805B5C38;
  CoTaskMemFree(*((LPVOID *)lpMem + 3));
  sub_1800444F8((__int64 *)lpMem + 139);
  sub_180071A98((__int64 *)lpMem + 4);
  v2 = *((_QWORD *)lpMem + 7);
  *((_QWORD *)lpMem + 7) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  sub_180111ECC(lpMem);
  return lpMem;
}
