/*
 * XREFs of sub_18010D0D4 @ 0x18010D0D4
 * Callers:
 *     sub_1800F30E8 @ 0x1800F30E8 (sub_1800F30E8.c)
 *     sub_180263960 @ 0x180263960 (sub_180263960.c)
 *     sub_1803C7788 @ 0x1803C7788 (sub_1803C7788.c)
 *     sub_1803D0170 @ 0x1803D0170 (sub_1803D0170.c)
 *     sub_1803D1464 @ 0x1803D1464 (sub_1803D1464.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18010D0D4(IUnknown *a1, _QWORD *a2)
{
  HRESULT v3; // ebx
  void *ppvOut; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = IUnknown_QueryService(a1, &guidService, &riid, &ppvOut);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(void *, __int64, const IID *, _QWORD *))(*(_QWORD *)ppvOut + 64LL))(
           ppvOut,
           2147483649LL,
           &stru_1805F5500,
           a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v3;
}
