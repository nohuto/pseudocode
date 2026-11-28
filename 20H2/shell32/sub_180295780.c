/*
 * XREFs of sub_180295780 @ 0x180295780
 * Callers:
 *     sub_180295DF4 @ 0x180295DF4 (sub_180295DF4.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180295780(LPVOID lpMem)
{
  bool v2; // zf
  unsigned int v3; // edi

  v2 = (*((_DWORD *)lpMem + 2))-- == 1;
  v3 = *((_DWORD *)lpMem + 2);
  if ( v2 )
  {
    *(_QWORD *)lpMem = off_1805B6708;
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)lpMem + 2) + 16LL))(*((_QWORD *)lpMem + 2));
    sub_1800444F8((__int64 *)lpMem + 3);
    sub_180111ECC(lpMem);
  }
  return v3;
}
