/*
 * XREFs of wistd::__function::__func__lambda_d62cc35aaa451a6cf82b36da0c5690fe__void___cdecl(int_const_&)_::operator() @ 0x18001BE70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18009A610 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wistd::__function::__func__lambda_d62cc35aaa451a6cf82b36da0c5690fe__void___cdecl_int_const____::operator()(
        __int64 a1,
        _DWORD *a2)
{
  Microsoft::WRL::AgileRef *v3; // rbx
  int v4; // eax
  void *v5; // rcx
  wil::details::in1diag3 *v6; // rcx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v10; // [rsp+40h] [rbp+8h] BYREF

  v10 = 0LL;
  v3 = (Microsoft::WRL::AgileRef *)(a1 + 8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  if ( *(_QWORD *)v3 )
  {
    v4 = Microsoft::WRL::AgileRef::InternalResolve(v3, &GUID_ea8a389b_437d_4791_aa14_5dca004bc92a, &v10);
    v5 = v10;
  }
  else
  {
    v5 = 0LL;
    v10 = 0LL;
    v4 = -2147024809;
  }
  if ( v4 < 0 )
  {
    v8 = 246LL;
    v6 = retaddr;
LABEL_9:
    wil::details::in1diag3::_Log_Hr(
      v6,
      (void *)v8,
      (unsigned int)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (const char *)(unsigned int)v4,
      -2);
    return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  }
  v4 = (*(__int64 (__fastcall **)(void *, bool))(*(_QWORD *)v5 + 24LL))(v5, *a2 == 0);
  v6 = retaddr;
  if ( v4 < 0 )
  {
    v8 = 250LL;
    goto LABEL_9;
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
}
