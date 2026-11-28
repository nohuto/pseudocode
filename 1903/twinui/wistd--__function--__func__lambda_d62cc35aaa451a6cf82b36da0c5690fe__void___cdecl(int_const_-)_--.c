/*
 * XREFs of wistd::__function::__func__lambda_d62cc35aaa451a6cf82b36da0c5690fe__void___cdecl(int_const_&)_::operator() @ 0x180011FD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180040410 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wistd::__function::__func__lambda_d62cc35aaa451a6cf82b36da0c5690fe__void___cdecl_int_const____::operator()(
        Microsoft::WRL::AgileRef *<__arg_0>,
        _DWORD *a2)
{
  Microsoft::WRL::AgileRef *v3; // rbx
  HRESULT v4; // eax
  void *v5; // rcx
  void *v6; // rcx
  unsigned int v7; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  void *ptr; // [rsp+40h] [rbp+8h] BYREF

  ptr = 0LL;
  v3 = <__arg_0> + 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&ptr);
  if ( v3->ptr_ )
  {
    v4 = Microsoft::WRL::AgileRef::InternalResolve(v3, &GUID_ea8a389b_437d_4791_aa14_5dca004bc92a, &ptr);
    v5 = ptr;
  }
  else
  {
    v5 = 0LL;
    ptr = 0LL;
    v4 = -2147024809;
  }
  if ( v4 < 0 )
  {
    v7 = 246;
    v6 = retaddr;
LABEL_9:
    wil::details::in1diag3::_Log_Hr(
      v6,
      v7,
      "shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      v4);
    goto LABEL_5;
  }
  v4 = (*(__int64 (__fastcall **)(void *, bool))(*(_QWORD *)v5 + 24LL))(v5, *a2 == 0);
  v6 = retaddr;
  if ( v4 < 0 )
  {
    v7 = 250;
    goto LABEL_9;
  }
LABEL_5:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&ptr);
}
