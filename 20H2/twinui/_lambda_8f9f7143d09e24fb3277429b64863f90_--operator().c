/*
 * XREFs of _lambda_8f9f7143d09e24fb3277429b64863f90_::operator() @ 0x1800C3DD4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_30a96d8e65c04062518c203e2c93de7b___::Run @ 0x1800C3F90 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_30a96d8e65c04062518c203e2c93de7b___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800408F0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_8f9f7143d09e24fb3277429b64863f90_::operator()(_QWORD **a1)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  LPVOID v4; // rbx
  int v5; // eax
  unsigned int v6; // r8d
  __int64 v7; // rdx
  __int64 v8; // rbx
  HSTRING_HEADER *v9; // rax
  __int64 v11; // [rsp+30h] [rbp-40h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-38h] BYREF
  const WCHAR *v13; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER v14; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(
         &GUID_3480a401_bde9_4407_bc02_798a866ac051,
         0LL,
         0x404u,
         &GUID_0f4accb1_d8f9_4011_ba37_2557925a78cf,
         &ppv);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v11 = 0LL;
    v4 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    v5 = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 *))(*(_QWORD *)v4 + 24LL))(
           v4,
           &SID_QueryAssociationBroker,
           &GUID_4278ccc0_8710_543a_9036_f37da6245536,
           &v11);
    v3 = v5;
    if ( v5 >= 0 )
    {
      v8 = v11;
      v13 = (const WCHAR *)(*a1)[46];
      v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v14, &v13, v6);
      v5 = (*(__int64 (__fastcall **)(__int64, PVOID, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v8 + 72LL))(
             v8,
             v9[1].Reserved.Reserved1,
             0LL,
             0LL,
             *a1[1]);
      v3 = v5;
      if ( v5 >= 0 )
      {
        if ( *(_QWORD *)*a1[1] )
          v3 = 0;
        else
          v3 = -2147023741;
        goto LABEL_11;
      }
      v7 = 3072LL;
    }
    else
    {
      v7 = 3071LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
      (const char *)(unsigned int)v5);
LABEL_11:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xBFC,
    (__int64)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
    (const char *)(unsigned int)v2);
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v3;
}
