/*
 * XREFs of _lambda_0f1efce0b5579bc7664ad1d6353f2760_::operator() @ 0x180007764
 * Callers:
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x1800070F4 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationDefaultHelpers@ApplicationDefaults@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationDefaultHelpers@ApplicationDefaults@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180007834 (--$GetActivationFactory@V-$ComPtr@UIApplicationDefaultHelpers@ApplicationDefaults@Internal@Windo.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x18001AF84 (--$-0V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18008285C (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_0f1efce0b5579bc7664ad1d6353f2760_::operator()(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdx
  int v8; // [rsp+20h] [rbp-40h] BYREF
  __int64 v9; // [rsp+28h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-30h] BYREF
  __int64 v11; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v9 = 0LL;
  v11 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ApplicationDefaults.ApplicationDefaultHelpers",
    0x3Fu,
    0x3Eu);
  if ( (int)Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::ApplicationDefaults::IApplicationDefaultHelpers>>(
              v11,
              &v9) < 0 )
    goto LABEL_4;
  v2 = v9;
  v3 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader);
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v2 + 56LL))(v2, *(_QWORD *)(v3 + 24), &v8);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 912LL;
    goto LABEL_9;
  }
  if ( (_BYTE)v8 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v9 + 72LL))(v9, (char *)&v8 + 1);
    v5 = v4;
    if ( v4 >= 0 )
    {
      if ( BYTE1(v8) )
      {
        *(_DWORD *)(*(_QWORD *)a1 + 548LL) |= 0x1000u;
        *(_DWORD *)(*(_QWORD *)a1 + 512LL) |= 0x40u;
        *(_DWORD *)(*(_QWORD *)a1 + 512LL) &= ~1u;
      }
      goto LABEL_4;
    }
    v7 = 916LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
      (const char *)(unsigned int)v4,
      v8);
    goto LABEL_5;
  }
LABEL_4:
  v5 = 0;
LABEL_5:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return v5;
}
