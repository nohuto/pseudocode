/*
 * XREFs of sub_180417F00 @ 0x180417F00
 * Callers:
 *     sub_180417FA4 @ 0x180417FA4 (sub_180417FA4.c)
 *     sub_180418234 @ 0x180418234 (sub_180418234.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180417F00(__int64 a1, _QWORD *a2)
{
  HRESULT v3; // ebx
  void *ppvOut; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = IUnknown_QueryService(*(IUnknown **)(a1 + 216), &guidService, &riid, &ppvOut);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(void *, __int64, const IID *, _QWORD *))(*(_QWORD *)ppvOut + 64LL))(
           ppvOut,
           1LL,
           &stru_1805F5500,
           a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v3;
}
