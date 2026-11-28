/*
 * XREFs of ?Initialize@VoicePackageSetting@Speech@SystemSettings@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800E0C8C
 * Callers:
 *     ?AddToCollection@DownloadVoicesHelper@Speech@SystemSettings@@CAJPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800DE960 (-AddToCollection@DownloadVoicesHelper@Speech@SystemSettings@@CAJPEAV-$AgileObservableVector@PEAU.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180010F48 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180014ED8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001745C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Speech::VoicePackageSetting::Initialize(__int64 a1, void **a2)
{
  const WCHAR *v3; // rdi
  _QWORD *v4; // rsi
  __int64 v5; // rcx
  HRESULT v6; // eax
  int ActivationFactory; // eax
  int v8; // ebx
  __int64 v9; // rdx
  const char *v10; // r9
  __int64 v11; // rcx
  __int64 v12; // rbx
  PVOID Reserved1; // rdx
  __int64 v14; // rcx
  __int64 result; // rax
  __int64 v16; // [rsp+20h] [rbp-68h] BYREF
  const WCHAR *v17[2]; // [rsp+28h] [rbp-60h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-50h] BYREF
  HSTRING string; // [rsp+50h] [rbp-38h] BYREF
  HSTRING_HEADER v20; // [rsp+58h] [rbp-30h] BYREF
  __int64 v21; // [rsp+70h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v17[1] = (const WCHAR *)-2LL;
  try
  {
    v3 = (const WCHAR *)(a1 + 256);
    if ( (void **)(a1 + 256) != a2 )
      std::wstring::assign((void **)(a1 + 256), a2, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    *(_DWORD *)(a1 + 288) = 0;
    *(_BYTE *)(a1 + 292) = 0;
    v4 = (_QWORD *)(a1 + 248);
    v5 = *(_QWORD *)(a1 + 248);
    if ( v5 )
    {
      *v4 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    v16 = 0LL;
    string = 0LL;
    v6 = WindowsCreateStringReference(L"Windows.Globalization.Language", 0x1Eu, &hstringHeader, &string);
    if ( v6 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v6);
      JUMPOUT(0x1800E0E67LL);
    }
    ActivationFactory = RoGetActivationFactory(string, &GUID_9b0252ac_0c27_44f8_b792_9793fb66c63e, &v16);
    v8 = ActivationFactory;
    string = 0LL;
    if ( ActivationFactory >= 0 )
    {
      if ( *((_QWORD *)v3 + 3) >= 8uLL )
        v3 = *(const WCHAR **)v3;
      v17[0] = v3;
      v12 = v16;
      Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v20, v17)[1].Reserved.Reserved1;
      ActivationFactory = (*(__int64 (__fastcall **)(__int64, PVOID, _QWORD *))(*(_QWORD *)v12 + 48LL))(
                            v12,
                            Reserved1,
                            v4);
      v8 = ActivationFactory;
      v21 = 0LL;
      if ( ActivationFactory >= 0 )
      {
        v14 = v16;
        if ( v16 )
        {
          v16 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        }
        v8 = 0;
        goto LABEL_18;
      }
      v9 = 278LL;
    }
    else
    {
      v9 = 276LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
      (const char *)(unsigned int)ActivationFactory);
    v11 = v16;
    if ( v16 )
    {
      v16 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
LABEL_18:
    if ( v8 >= 0 )
    {
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x107,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
        (const char *)(unsigned int)v8);
      result = (unsigned int)v8;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x10A,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
                           v10);
  }
  return result;
}
