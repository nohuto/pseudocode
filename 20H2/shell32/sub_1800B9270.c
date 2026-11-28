/*
 * XREFs of sub_1800B9270 @ 0x1800B9270
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800B9270(__int64 a1, __int64 a2)
{
  HANDLE *v4; // rdi
  void *v5; // rcx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v4 = (HANDLE *)(a1 + 160);
  if ( (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 24LL))(a2, a1 + 160) >= 0
    && (*(_DWORD *)(a1 + 168) & 0x2000000) != 0 )
  {
    WaitForInputIdle(*v4, 0xEA60u);
  }
  ppvOut = 0LL;
  if ( IUnknown_QueryService(*(IUnknown **)(a1 + 208), &stru_1805FBD78, &stru_1805FBD88, &ppvOut) >= 0 )
    (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2);
  v5 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return 0LL;
}
