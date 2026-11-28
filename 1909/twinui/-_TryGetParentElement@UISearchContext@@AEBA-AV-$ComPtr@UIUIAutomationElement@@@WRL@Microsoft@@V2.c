/*
 * XREFs of ?_TryGetParentElement@UISearchContext@@AEBA?AV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@V234@AEBV?$ComPtr@UIUIAutomationCacheRequest@@@34@@Z @ 0x18023C5A4
 * Callers:
 *     ?GetElementFromPoint@UISearchContext@@UEBA?AV?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEBUtagPOINT@@W4UISearchResultKind@@@Z @ 0x18023BC60 (-GetElementFromPoint@UISearchContext@@UEBA-AV-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEBUtag.c)
 *     ?_GetElementFromPoint@UISearchContext@@AEBA?AV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@AEBUtagPOINT@@W4UISearchResultKind@@AEBV?$ComPtr@UIUIAutomationCacheRequest@@@34@@Z @ 0x18023BFEC (-_GetElementFromPoint@UISearchContext@@AEBA-AV-$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@AE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetProcessId@UISearchContext@@CAKV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@@Z @ 0x18023C39C (-_GetProcessId@UISearchContext@@CAKV-$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall UISearchContext::_TryGetParentElement(__int64 a1, __int64 *a2, __int64 *a3, _QWORD *a4)
{
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, __int64, _QWORD, __int64 *); // rbx
  int v9; // eax
  int ProcessId; // ebx
  __int64 v12[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  __int64 v14; // [rsp+70h] [rbp+30h] BYREF
  __int64 *v15; // [rsp+80h] [rbp+40h]
  __int64 v16; // [rsp+88h] [rbp+48h] BYREF

  v15 = a3;
  v12[1] = -2LL;
  v14 = 0LL;
  v7 = *(_QWORD *)(a1 + 16);
  v8 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 72LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  v9 = v8(v7, *a3, *a4, &v14);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xA9,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\uisearchcontext.cpp",
      (const char *)(unsigned int)v9);
    __debugbreak();
  }
  if ( v14
    && (v16 = v14,
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v16),
        ProcessId = UISearchContext::_GetProcessId(&v16),
        v12[0] = *a3,
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v12),
        (unsigned int)UISearchContext::_GetProcessId(v12) == ProcessId) )
  {
    *a2 = 0LL;
    if ( a2 != &v14 )
    {
      *a2 = v14;
      v14 = 0LL;
    }
  }
  else
  {
    *a2 = 0LL;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a3);
  return a2;
}
