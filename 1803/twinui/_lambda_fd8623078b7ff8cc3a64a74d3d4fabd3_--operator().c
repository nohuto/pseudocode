/*
 * XREFs of _lambda_fd8623078b7ff8cc3a64a74d3d4fabd3_::operator() @ 0x1800604A8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3fe8ac0dbc7e6964335ccfdf2406c2e3___::Run @ 0x180060DC0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3fe8ac0dbc7e6964335ccfdf2406c2e3___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003C2F4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIPlmPackageServicing@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIPlmPackageServicing@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180043A48 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIPlmPackageServicing@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_fd8623078b7ff8cc3a64a74d3d4fabd3_::operator()(_QWORD **a1)
{
  __int64 *ppv; // rax
  HRESULT Instance; // eax
  unsigned int v4; // ebx
  __int64 v5; // rbx
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v11; // [rsp+30h] [rbp-40h] BYREF
  __int64 v12; // [rsp+38h] [rbp-38h] BYREF
  const WCHAR *v13; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v14[32]; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v12 = 0LL;
  ppv = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPlmPackageServicing>>(&v12);
  Instance = CoCreateInstance(
               &GUID_3480a401_bde9_4407_bc02_798a866ac051,
               0LL,
               0x404u,
               &GUID_0f4accb1_d8f9_4011_ba37_2557925a78cf,
               (LPVOID *)ppv);
  v4 = Instance;
  if ( Instance >= 0 )
  {
    v11 = 0LL;
    v5 = v12;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    v6 = (*(__int64 (__fastcall **)(__int64, SID *, GUID *, __int64 *))(*(_QWORD *)v5 + 24LL))(
           v5,
           &SID_QueryAssociationBroker,
           &GUID_267265c8_eb6e_409d_b104_e6451ee39433,
           &v11);
    v4 = v6;
    if ( v6 >= 0 )
    {
      v8 = v11;
      v13 = (const WCHAR *)(*a1)[46];
      v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v14, &v13);
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v8 + 72LL))(
             v8,
             *(_QWORD *)(v9 + 24),
             0LL,
             *a1[1]);
      v4 = v6;
      if ( v6 >= 0 )
      {
        if ( *(_QWORD *)*a1[1] )
          v4 = 0;
        else
          v4 = -2147023741;
        goto LABEL_11;
      }
      v7 = 3023LL;
    }
    else
    {
      v7 = 3022LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
      (const char *)(unsigned int)v6);
LABEL_11:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    3019LL,
    (__int64)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
    (const char *)(unsigned int)Instance);
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  return v4;
}
