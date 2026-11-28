/*
 * XREFs of ??0UISearchContext@@QEAA@V?$ComPtr@UIUIAutomation@@@WRL@Microsoft@@V?$ComPtr@UIUIAutomationTreeWalker@@@23@@Z @ 0x18023B650
 * Callers:
 *     ?CreateUISearchContext@@YA?AV?$unique_ptr@$$CBVIUISearchContext@@U?$default_delete@$$CBVIUISearchContext@@@std@@@std@@XZ @ 0x18023B84C (-CreateUISearchContext@@YA-AV-$unique_ptr@$$CBVIUISearchContext@@U-$default_delete@$$CBVIUISearc.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?_CreateMinimalCacheRequest@UISearchContext@@CA?AV?$ComPtr@UIUIAutomationCacheRequest@@@WRL@Microsoft@@AEBV?$ComPtr@UIUIAutomation@@@34@@Z @ 0x18023BEA4 (-_CreateMinimalCacheRequest@UISearchContext@@CA-AV-$ComPtr@UIUIAutomationCacheRequest@@@WRL@Micr.c)
 *     ?CreateCacheRequest@UIElementSnapshot@@SA?AV?$ComPtr@UIUIAutomationCacheRequest@@@WRL@Microsoft@@V?$ComPtr@UIUIAutomation@@@34@@Z @ 0x18024567C (-CreateCacheRequest@UIElementSnapshot@@SA-AV-$ComPtr@UIUIAutomationCacheRequest@@@WRL@Microsoft@.c)
 */

// Hidden C++ exception states: #wind=6
_QWORD *__fastcall UISearchContext::UISearchContext(_QWORD *a1, __int64 *a2, __int64 *a3)
{
  __int64 *v6; // rcx
  __int64 v7; // rcx
  _QWORD *v9; // [rsp+78h] [rbp+20h] BYREF

  *a1 = &UISearchContext::`vftable';
  v6 = a1 + 1;
  *v6 = *a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v6);
  v7 = *a3;
  a1[2] = *a3;
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
  v9 = a1 + 3;
  v9 = (_QWORD *)*a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v9);
  UIElementSnapshot::CreateCacheRequest(a1 + 3, &v9);
  UISearchContext::_CreateMinimalCacheRequest(a1 + 4, a2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a3);
  return a1;
}
