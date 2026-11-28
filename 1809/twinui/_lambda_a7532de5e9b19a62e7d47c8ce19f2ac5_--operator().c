/*
 * XREFs of _lambda_a7532de5e9b19a62e7d47c8ce19f2ac5_::operator() @ 0x1800A98A4
 * Callers:
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x1802548B8 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x180014548 (--$-0V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180046358 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_a7532de5e9b19a62e7d47c8ce19f2ac5_::operator()(__int64 a1)
{
  __int64 v2; // rbx
  int ActivationFactory; // eax
  unsigned int v4; // r8d
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rbx
  HSTRING_HEADER *v8; // rax
  char v10; // [rsp+20h] [rbp-40h] BYREF
  _BYTE v11[7]; // [rsp+21h] [rbp-3Fh] BYREF
  __int64 v12; // [rsp+28h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-30h] BYREF
  __int64 v14; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v12 = 0LL;
  v14 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ApplicationDefaults.ApplicationDefaultHelpers",
    0x3Fu,
    0x3Eu);
  v2 = v14;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  ActivationFactory = RoGetActivationFactory(v2, &GUID_d06fef61_dfd7_4188_ad8a_b5b7900fae8f, &v12);
  v5 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    v7 = v12;
    v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
           &hstringHeader,
           (const WCHAR **)(*(_QWORD *)a1 + 344LL),
           v4);
    ActivationFactory = (*(__int64 (__fastcall **)(__int64, PVOID, char *))(*(_QWORD *)v7 + 56LL))(
                          v7,
                          v8[1].Reserved.Reserved1,
                          &v10);
    v5 = ActivationFactory;
    if ( ActivationFactory >= 0 )
    {
      if ( v10 )
      {
        ActivationFactory = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v12 + 72LL))(v12, v11);
        v5 = ActivationFactory;
        if ( ActivationFactory < 0 )
        {
          v6 = 895LL;
          goto LABEL_8;
        }
        if ( v11[0] )
        {
          *(_DWORD *)(*(_QWORD *)a1 + 540LL) |= 0x1000u;
          *(_DWORD *)(*(_QWORD *)a1 + 512LL) |= 0x40u;
          *(_DWORD *)(*(_QWORD *)a1 + 512LL) &= ~1u;
        }
      }
      v5 = 0;
      goto LABEL_12;
    }
    v6 = 891LL;
  }
  else
  {
    v6 = 889LL;
  }
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
    (const char *)(unsigned int)ActivationFactory);
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  return v5;
}
