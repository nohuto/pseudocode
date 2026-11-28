/*
 * XREFs of ??0iterable_iterator@?$iterable_range@PEAVStringFeedbackItem@Feedback@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAU?$IIterable@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@@Z @ 0x18023E2DC
 * Callers:
 *     ?MakeTopDown@StringFeedbackItem@Feedback@Internal@Windows@@SA?AV?$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@AEBV?$shared_ptr@$$CBVIUIProcessSnapshot@@@std@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@9@AEBV?$unique_ptr@$$CBVIUISearchContext@@U?$default_delete@$$CBVIUISearchContext@@@std@@@9@@Z @ 0x1802411E4 (-MakeTopDown@StringFeedbackItem@Feedback@Internal@Windows@@SA-AV-$ComPtr@UIStringFeedbackItem@Fe.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall wil::iterable_range<Windows::Internal::Feedback::StringFeedbackItem *,wil::err_exception_policy>::iterable_iterator::iterable_iterator(
        __int64 *a1,
        __int64 a2)
{
  __int64 (__fastcall *v4)(__int64, __int64 *); // rbx
  int v5; // eax
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char v9; // [rsp+48h] [rbp+10h] BYREF

  *a1 = 0LL;
  a1[2] = 0LL;
  v4 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
  v5 = v4(a2, a1);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x152D,
      (__int64)"internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
      (const char *)(unsigned int)v5);
    __debugbreak();
  }
  v6 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)*a1 + 56LL))(*a1, &v9);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x152D,
      (__int64)"internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
      (const char *)(unsigned int)v6);
    __debugbreak();
  }
  *((_DWORD *)a1 + 2) = (v9 != 0) - 1;
  return a1;
}
