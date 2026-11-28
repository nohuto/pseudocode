/*
 * XREFs of sub_180074DC0 @ 0x180074DC0
 * Callers:
 *     sub_180009638 @ 0x180009638 (sub_180009638.c)
 *     sub_180074EA4 @ 0x180074EA4 (sub_180074EA4.c)
 *     sub_180074EE0 @ 0x180074EE0 (sub_180074EE0.c)
 *     sub_180471C58 @ 0x180471C58 (sub_180471C58.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180074DC0(LPVOID lpMem)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_18058FA78;
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)lpMem + 2) + 16LL))(*((_QWORD *)lpMem + 2));
    sub_1800444F8((__int64 *)lpMem + 4);
    sub_180111ECC(lpMem);
  }
  return v2;
}
