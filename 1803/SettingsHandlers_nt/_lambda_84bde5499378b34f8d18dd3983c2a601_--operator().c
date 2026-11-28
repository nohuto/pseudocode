/*
 * XREFs of _lambda_84bde5499378b34f8d18dd3983c2a601_::operator() @ 0x18003C01C
 * Callers:
 *     _lambda_2d9d29237055b79a66edc7b47f083860_::operator() @ 0x18003BF78 (_lambda_2d9d29237055b79a66edc7b47f083860_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180089E70 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_84bde5499378b34f8d18dd3983c2a601_::operator()(_QWORD *a1, __int64 a2, __int64 a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v11; // [rsp+20h] [rbp-40h] BYREF
  __int64 v12[2]; // [rsp+28h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF
  __int64 v14; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v12[1] = -2LL;
  v12[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
  v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a3 + 64LL))(a3, v12);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    v7 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v12[0])(
           v12[0],
           &GUID_905a0fe1_bc53_11df_8c49_001e4fc686da,
           &v11);
    v6 = v7;
    if ( v7 < 0 )
      goto LABEL_7;
    v8 = *a1;
    v14 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, &PreviousValue, 1u, 0);
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v8 + 640LL))(v8, v11, v14);
    v6 = v7;
    if ( v7 < 0 )
      goto LABEL_7;
    LOBYTE(v9) = 1;
    v7 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*a1 + 112LL))(*a1, v9);
    v6 = v7;
    if ( v7 >= 0 && (v7 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 616LL))(*a1), v6 = v7, v7 >= 0) )
      v6 = 0;
    else
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x257,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\speech.cpp",
        (const char *)(unsigned int)v7,
        v11);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x257,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\speech.cpp",
      (const char *)(unsigned int)v5,
      v11);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
  return v6;
}
