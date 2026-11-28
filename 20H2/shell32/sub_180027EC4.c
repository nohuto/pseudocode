/*
 * XREFs of sub_180027EC4 @ 0x180027EC4
 * Callers:
 *     sub_180025DB0 @ 0x180025DB0 (sub_180025DB0.c)
 *     sub_180028E84 @ 0x180028E84 (sub_180028E84.c)
 *     ?ungetwc_text_mode_nolock@@YAGGV__crt_stdio_stream@@@Z_0 @ 0x18040CFA4 (-ungetwc_text_mode_nolock@@YAGGV__crt_stdio_stream@@@Z_0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180027EC4(__int64 a1, int *a2)
{
  IUnknown *v2; // rcx
  int v4; // ebx
  int v5; // eax
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+28h] [rbp-20h] BYREF

  v2 = *(IUnknown **)(a1 + 216);
  ppvOut = 0LL;
  v4 = IUnknown_QueryService(v2, &guidService, &riid, &ppvOut);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppvOut + 56LL))(ppvOut, 2147483649LL, &v8);
    if ( v4 >= 0 )
    {
      v5 = -1;
      if ( v8 >= 0 )
        v5 = v8;
      v4 = (v8 >> 31) & 0x80070216;
      *a2 = v5;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v4;
}
