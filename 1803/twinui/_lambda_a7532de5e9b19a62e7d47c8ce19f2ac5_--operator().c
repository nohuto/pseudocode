/*
 * XREFs of _lambda_a7532de5e9b19a62e7d47c8ce19f2ac5_::operator() @ 0x180060204
 * Callers:
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x1801DF838 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ??$?0V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x180006A48 (--$-0V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003C2C0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_a7532de5e9b19a62e7d47c8ce19f2ac5_::operator()(__int64 a1)
{
  __int64 v2; // rbx
  int ActivationFactory; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rbx
  HSTRING_HEADER *v7; // rax
  char v9; // [rsp+20h] [rbp-40h] BYREF
  _BYTE v10[7]; // [rsp+21h] [rbp-3Fh] BYREF
  __int64 v11; // [rsp+28h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-30h] BYREF
  __int64 v13; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v11 = 0LL;
  v13 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ApplicationDefaults.ApplicationDefaultHelpers",
    0x3Fu,
    0x3Eu);
  v2 = v13;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  ActivationFactory = RoGetActivationFactory(v2, &GUID_d06fef61_dfd7_4188_ad8a_b5b7900fae8f, &v11);
  v4 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    v6 = v11;
    v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
           &hstringHeader,
           (const WCHAR **)(*(_QWORD *)a1 + 344LL));
    ActivationFactory = (*(__int64 (__fastcall **)(__int64, PVOID, char *))(*(_QWORD *)v6 + 56LL))(
                          v6,
                          v7[1].Reserved.Reserved1,
                          &v9);
    v4 = ActivationFactory;
    if ( ActivationFactory >= 0 )
    {
      if ( v9 )
      {
        ActivationFactory = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v11 + 72LL))(v11, v10);
        v4 = ActivationFactory;
        if ( ActivationFactory < 0 )
        {
          v5 = 895LL;
          goto LABEL_8;
        }
        if ( v10[0] )
        {
          *(_DWORD *)(*(_QWORD *)a1 + 540LL) |= 0x1000u;
          *(_DWORD *)(*(_QWORD *)a1 + 512LL) |= 0x40u;
          *(_DWORD *)(*(_QWORD *)a1 + 512LL) &= ~1u;
        }
      }
      v4 = 0;
      goto LABEL_12;
    }
    v5 = 891LL;
  }
  else
  {
    v5 = 889LL;
  }
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    (__int64)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
    (const char *)(unsigned int)ActivationFactory);
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return v4;
}
