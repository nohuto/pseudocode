/*
 * XREFs of ?_GetNextSiblingElement@UISearchContext@@AEBA?AV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@V234@@Z @ 0x18023C2C0
 * Callers:
 *     ?GetChildren@UISearchContext@@UEBA?AV?$vector@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@3@@Z @ 0x18023BA40 (-GetChildren@UISearchContext@@UEBA-AV-$vector@V-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V-$al.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall UISearchContext::_GetNextSiblingElement(__int64 a1, __int64 *a2, __int64 *a3)
{
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, __int64, _QWORD, __int64 *); // rbx
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a2 = 0LL;
  v6 = *(_QWORD *)(a1 + 16);
  v7 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64 *))(*(_QWORD *)v6 + 96LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  v8 = v7(v6, *a3, *(_QWORD *)(a1 + 24), a2);
  if ( v8 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xD9,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\uisearchcontext.cpp",
      (const char *)(unsigned int)v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a3);
  return a2;
}
