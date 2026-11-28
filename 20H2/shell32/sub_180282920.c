/*
 * XREFs of sub_180282920 @ 0x180282920
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_180282920(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  void *v8; // rcx
  LPVOID pv; // [rsp+40h] [rbp-38h] BYREF

  pv = 0LL;
  (*(void (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)(a1 - 16) + 32LL))(a1 - 16, &pv);
  GetFileUndoText(a2, a3, a4, *(unsigned int *)(a1 + 12), *(_DWORD *)(a1 + 32), pv, 0LL);
  v8 = pv;
  pv = 0LL;
  CoTaskMemFree(v8);
}
