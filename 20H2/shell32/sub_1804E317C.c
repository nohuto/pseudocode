/*
 * XREFs of sub_1804E317C @ 0x1804E317C
 * Callers:
 *     sub_1804DF740 @ 0x1804DF740 (sub_1804DF740.c)
 * Callees:
 *     SHCreateItemFromParsingName @ 0x180043520 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180213ECC @ 0x180213ECC (sub_180213ECC.c)
 */

__int64 __fastcall sub_1804E317C(const WCHAR *a1)
{
  int v1; // ebx
  __int64 v2; // r8
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  void *ppv; // [rsp+28h] [rbp-20h] BYREF

  v1 = SHCreateItemFromParsingName(a1, 0LL, &stru_1805F46A0, &ppv);
  if ( v1 >= 0 )
  {
    v1 = sub_180213ECC(0LL, 0x614u, v2, (__int64)&v4);
    if ( v1 >= 0 )
    {
      v1 = (*(__int64 (__fastcall **)(__int64, void *, _QWORD))(*(_QWORD *)v4 + 144LL))(v4, ppv, 0LL);
      if ( v1 >= 0 )
        v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 168LL))(v4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v1;
}
