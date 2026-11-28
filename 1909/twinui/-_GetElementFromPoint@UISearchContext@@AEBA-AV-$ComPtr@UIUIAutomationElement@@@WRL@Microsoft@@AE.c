/*
 * XREFs of ?_GetElementFromPoint@UISearchContext@@AEBA?AV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@AEBUtagPOINT@@W4UISearchResultKind@@AEBV?$ComPtr@UIUIAutomationCacheRequest@@@34@@Z @ 0x18023BFEC
 * Callers:
 *     ?GetBoundingRectangleFromPoint@UISearchContext@@UEBA?AUtagRECT@@AEBUtagPOINT@@W4UISearchResultKind@@@Z @ 0x18023B9B0 (-GetBoundingRectangleFromPoint@UISearchContext@@UEBA-AUtagRECT@@AEBUtagPOINT@@W4UISearchResultKi.c)
 *     ?GetElementFromPoint@UISearchContext@@UEBA?AV?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEBUtagPOINT@@W4UISearchResultKind@@@Z @ 0x18023BC60 (-GetElementFromPoint@UISearchContext@@UEBA-AV-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEBUtag.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800620A8 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180155BDC (--4-$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV01.c)
 *     ?_TryGetParentElement@UISearchContext@@AEBA?AV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@V234@AEBV?$ComPtr@UIUIAutomationCacheRequest@@@34@@Z @ 0x18023C5A4 (-_TryGetParentElement@UISearchContext@@AEBA-AV-$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@V2.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall UISearchContext::_GetElementFromPoint(__int64 a1, __int64 *a2, _QWORD *a3, int a4, _QWORD *a5)
{
  __int64 v8; // r13
  _QWORD *v9; // r14
  _QWORD *v10; // r12
  _QWORD *v11; // rdi
  int v12; // eax
  __int64 *ParentElement; // rax
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, _QWORD, __int64 *); // rdi
  int v16; // eax
  __int64 v18; // [rsp+38h] [rbp-28h] BYREF
  __int64 v19; // [rsp+40h] [rbp-20h] BYREF
  __int64 v20[3]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  __int64 (__fastcall *v22)(__int64, _QWORD, _QWORD, __int64 *); // [rsp+A0h] [rbp+40h] BYREF
  __int64 *v23; // [rsp+A8h] [rbp+48h]
  _QWORD *v24; // [rsp+B0h] [rbp+50h]

  v24 = a3;
  v23 = a2;
  v20[1] = -2LL;
  *a2 = 0LL;
  v8 = *(_QWORD *)(a1 + 8);
  v22 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v8 + 88LL);
  v9 = a5;
  v10 = (_QWORD *)(a1 + 32);
  if ( a4 != 1 )
    v10 = a5;
  v11 = (_QWORD *)(a1 + 32);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  v12 = v22(v8, *v24, *v10, a2);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x7C,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\uisearchcontext.cpp",
      (const char *)(unsigned int)v12);
    __debugbreak();
  }
  if ( a4 == 1 )
  {
    v18 = *a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v18);
    UISearchContext::_TryGetParentElement(a1, &v22, &v18, v11);
    while ( v22 )
    {
      Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(a2, (__int64 *)&v22);
      v19 = *a2;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v19);
      ParentElement = (__int64 *)UISearchContext::_TryGetParentElement(a1, v20, &v19, v11);
      Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IStringFeedbackItem>::operator=(
        (__int64 *)&v22,
        ParentElement);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v20);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
    if ( *v11 != *v9 )
    {
      v14 = 0LL;
      v22 = 0LL;
      if ( &v22 != (__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))a2 )
      {
        v14 = *a2;
        v22 = (__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64 *))*a2;
        *a2 = 0LL;
      }
      v15 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v14 + 72LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
      v16 = v15(v14, *v9, a2);
      if ( v16 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x8C,
          (__int64)"shell\\twinui\\stringfeedback\\lib\\uisearchcontext.cpp",
          (const char *)(unsigned int)v16);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
    }
  }
  return a2;
}
