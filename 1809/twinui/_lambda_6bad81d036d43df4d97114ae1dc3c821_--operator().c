/*
 * XREFs of _lambda_6bad81d036d43df4d97114ae1dc3c821_::operator() @ 0x1800A9734
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_63f0881e7e55361a0638c93d39e3d8ac___::Run @ 0x1800AA310 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_63f0881e7e55361a0638c93d39e3d8ac___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180058538 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIObjectWithProgID@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIObjectWithProgID@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800F075C (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIObjectWithProgID@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 */

__int64 __fastcall lambda_6bad81d036d43df4d97114ae1dc3c821_::operator()(_QWORD **a1)
{
  LPVOID *ppv; // rax
  HRESULT Instance; // eax
  unsigned int v4; // ebx
  __int64 v5; // rbx
  int v6; // eax
  unsigned int v7; // r8d
  __int64 v8; // rdx
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v12; // [rsp+30h] [rbp-40h] BYREF
  __int64 v13; // [rsp+38h] [rbp-38h] BYREF
  const WCHAR *v14; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v15[32]; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v13 = 0LL;
  ppv = (LPVOID *)IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IObjectWithProgID>>(&v13);
  Instance = CoCreateInstance(
               &GUID_3480a401_bde9_4407_bc02_798a866ac051,
               0LL,
               0x404u,
               &GUID_0f4accb1_d8f9_4011_ba37_2557925a78cf,
               ppv);
  v4 = Instance;
  if ( Instance >= 0 )
  {
    v12 = 0LL;
    v5 = v13;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    v6 = (*(__int64 (__fastcall **)(__int64, SID *, GUID *, __int64 *))(*(_QWORD *)v5 + 24LL))(
           v5,
           &SID_QueryAssociationBroker,
           &GUID_c193610c_d18f_4b25_96fd_05ec18f2b81d,
           &v12);
    v4 = v6;
    if ( v6 >= 0 )
    {
      v9 = v12;
      v14 = (const WCHAR *)(*a1)[46];
      v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v15, &v14, v7);
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v9 + 72LL))(
             v9,
             *(_QWORD *)(v10 + 24),
             0LL,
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
      v8 = 3023LL;
    }
    else
    {
      v8 = 3022LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
      (const char *)(unsigned int)v6);
LABEL_11:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xBCB,
    (__int64)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
    (const char *)(unsigned int)Instance);
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return v4;
}
