/*
 * XREFs of ?RegisterStopCallback@@YAJXZ @ 0x180043444
 * Callers:
 *     ?ServiceMain@@YAXKPEAPEA_W@Z @ 0x180003860 (-ServiceMain@@YAXKPEAPEA_W@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?ReportSvcStatus@@YAJKKK@Z @ 0x1800439C4 (-ReportSvcStatus@@YAJKKK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 RegisterStopCallback(void)
{
  char *v0; // rdx
  signed int v1; // edi
  unsigned int v2; // ebx
  signed int v3; // eax
  int v4; // eax
  unsigned int v5; // esi
  char v7[16]; // [rsp+48h] [rbp-30h] BYREF
  __m128i si128; // [rsp+58h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  *(_WORD *)v7 = 0;
  std::wstring::assign(v7, L"diagtrack", 9uLL);
  v0 = v7;
  if ( si128.m128i_i64[1] >= 8uLL )
    v0 = *(char **)v7;
  v1 = (*((__int64 (__fastcall **)(HANDLE *, char *, HANDLE, void (__fastcall *)(void *, unsigned __int8), _QWORD, int))g_svcHostGlobalData
        + 24))(
         &g_stopEventWaitHandle,
         v0,
         g_stopEvent,
         StopCallback,
         0LL,
         24);
  std::wstring::_Tidy_deallocate((__int64)v7);
  v2 = (unsigned __int16)v1 | 0x80070000;
  v3 = v1;
  if ( v1 > 0 )
    v3 = (unsigned __int16)v1 | 0x80070000;
  if ( v3 >= 0 )
    return 0LL;
  v4 = ReportSvcStatus(1u, v1, 0);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( v1 <= 0 )
      return (unsigned int)v1;
    return v2;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B3,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
}
