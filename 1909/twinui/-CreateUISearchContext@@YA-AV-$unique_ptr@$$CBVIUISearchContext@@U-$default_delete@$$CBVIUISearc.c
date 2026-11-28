/*
 * XREFs of ?CreateUISearchContext@@YA?AV?$unique_ptr@$$CBVIUISearchContext@@U?$default_delete@$$CBVIUISearchContext@@@std@@@std@@XZ @ 0x18023B84C
 * Callers:
 *     ??0CaptureEngine@@QEAA@PEAUHSTRING__@@W4StringFeedbackCaptureMode@Feedback@Internal@Windows@@@Z @ 0x18023A130 (--0CaptureEngine@@QEAA@PEAUHSTRING__@@W4StringFeedbackCaptureMode@Feedback@Internal@Windows@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800B0E34 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0UISearchContext@@QEAA@V?$ComPtr@UIUIAutomation@@@WRL@Microsoft@@V?$ComPtr@UIUIAutomationTreeWalker@@@23@@Z @ 0x18023B650 (--0UISearchContext@@QEAA@V-$ComPtr@UIUIAutomation@@@WRL@Microsoft@@V-$ComPtr@UIUIAutomationTreeW.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall CreateUISearchContext(_QWORD *a1)
{
  _QWORD *v2; // rsi
  HRESULT v3; // eax
  LPVOID v4; // rbx
  __int64 (__fastcall *v5)(LPVOID, __int64 *); // rdi
  int v6; // eax
  _QWORD *v7; // rbx
  __int64 v9[4]; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  LPVOID ppv; // [rsp+88h] [rbp+38h] BYREF
  __int64 v12; // [rsp+90h] [rbp+40h] BYREF
  LPVOID v13; // [rsp+98h] [rbp+48h] BYREF

  v9[1] = -2LL;
  v2 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v3 = CoCreateInstance(
         &GUID_ff48dba4_60ef_4201_aa87_54103eef594e,
         0LL,
         1u,
         &GUID_30cbe57d_d9d0_452a_ab13_7ac5ac4825ee,
         &ppv);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x113,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\uisearchcontext.cpp",
      (const char *)(unsigned int)v3);
    __debugbreak();
  }
  v12 = 0LL;
  v4 = ppv;
  v5 = *(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)ppv + 128LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  v6 = v5(v4, &v12);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x116,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\uisearchcontext.cpp",
      (const char *)(unsigned int)v6);
    __debugbreak();
  }
  v7 = operator new(0x28uLL);
  v9[2] = (__int64)v7;
  if ( v7 )
  {
    v9[0] = v12;
    if ( v12 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
    v13 = ppv;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v13);
    v2 = UISearchContext::UISearchContext(v7, (__int64 *)&v13, v9);
  }
  *a1 = v2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return a1;
}
