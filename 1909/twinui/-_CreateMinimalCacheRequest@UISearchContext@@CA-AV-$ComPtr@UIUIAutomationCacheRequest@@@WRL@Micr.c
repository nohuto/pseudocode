/*
 * XREFs of ?_CreateMinimalCacheRequest@UISearchContext@@CA?AV?$ComPtr@UIUIAutomationCacheRequest@@@WRL@Microsoft@@AEBV?$ComPtr@UIUIAutomation@@@34@@Z @ 0x18023BEA4
 * Callers:
 *     ??0UISearchContext@@QEAA@V?$ComPtr@UIUIAutomation@@@WRL@Microsoft@@V?$ComPtr@UIUIAutomationTreeWalker@@@23@@Z @ 0x18023B650 (--0UISearchContext@@QEAA@V-$ComPtr@UIUIAutomation@@@WRL@Microsoft@@V-$ComPtr@UIUIAutomationTreeW.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall UISearchContext::_CreateMinimalCacheRequest(__int64 *a1, __int64 *a2)
{
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(__int64, __int64 *); // rbx
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a1 = 0LL;
  v3 = *a2;
  v4 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)*a2 + 160LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
  v5 = v4(v3, a1);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xFC,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\uisearchcontext.cpp",
      (const char *)(unsigned int)v5);
    __debugbreak();
  }
  v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)*a1 + 24LL))(*a1, 30002LL);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xFE,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\uisearchcontext.cpp",
      (const char *)(unsigned int)v6);
    __debugbreak();
  }
  v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)*a1 + 24LL))(*a1, 30020LL);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xFF,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\uisearchcontext.cpp",
      (const char *)(unsigned int)v7);
    __debugbreak();
  }
  v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)*a1 + 24LL))(*a1, 30001LL);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x100,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\uisearchcontext.cpp",
      (const char *)(unsigned int)v8);
    __debugbreak();
  }
  return a1;
}
