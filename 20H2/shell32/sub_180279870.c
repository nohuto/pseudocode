/*
 * XREFs of sub_180279870 @ 0x180279870
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180279870(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  unsigned int v7; // ebx
  void *ppvOut; // [rsp+30h] [rbp-38h] BYREF

  v7 = 1;
  if ( IUnknown_QueryService(*(IUnknown **)(a1 + 80), &IID_ICommDlgBrowser, &stru_1805F7790, &ppvOut) >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(void *, __int64, __int64, _QWORD))(*(_QWORD *)ppvOut + 56LL))(ppvOut, a2, a3, a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v7;
}
