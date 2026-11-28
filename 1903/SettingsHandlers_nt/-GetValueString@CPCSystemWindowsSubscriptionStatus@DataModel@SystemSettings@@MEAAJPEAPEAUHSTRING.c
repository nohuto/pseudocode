/*
 * XREFs of ?GetValueString@CPCSystemWindowsSubscriptionStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1800F2250
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ??1?$ComPtr@VVoicePackageInstallEventListener@Speech@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x18001EF64 (--1-$ComPtr@VVoicePackageInstallEventListener@Speech@SystemSettings@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$ActivateInstance@V?$ComPtr@UISubscriptionsManager@Clip@Internal@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UISubscriptionsManager@Clip@Internal@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180045458 (--$ActivateInstance@V-$ComPtr@UISubscriptionsManager@Clip@Internal@System@Windows@@@WRL@Microsof.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ??1CWebAuthHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x1800AF018 (--1CWebAuthHelper@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?ReleaseAndGetAddressOf@String@Internal@Windows@@QEAAPEAPEAUHSTRING__@@XZ @ 0x1800AF8A8 (-ReleaseAndGetAddressOf@String@Internal@Windows@@QEAAPEAPEAUHSTRING__@@XZ.c)
 *     ?GetRawBuffer@HString@Wrappers@WRL@Microsoft@@QEBAPEBGPEAI@Z @ 0x1800AF9E8 (-GetRawBuffer@HString@Wrappers@WRL@Microsoft@@QEBAPEBGPEAI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800DC5D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$?0$0DC@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0DC@$$CBG@Z @ 0x1800EAC48 (--$-0$0DC@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0DC@$$CBG@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800EE93C (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ @ 0x1800F09B4 (-FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800F2BDC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800F3D34 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CPCSystemWindowsSubscriptionStatus::GetValueString(
        SystemSettings::DataModel::CPCSystemWindowsSubscriptionStatus *this,
        HSTRING *a2)
{
  HRESULT v4; // eax
  const unsigned __int16 *v5; // rdx
  unsigned int v6; // ebx
  HSTRING_HEADER *v7; // rax
  int v8; // eax
  int v9; // ecx
  _QWORD *v10; // rbx
  __int64 v11; // rdi
  HSTRING *AddressOf; // rdx
  unsigned __int16 **RawBuffer; // rbx
  wchar_t *v14; // rcx
  HSTRING *v15; // r8
  HSTRING string; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD *v18; // [rsp+40h] [rbp-C8h] BYREF
  DWORD pdwValue[2]; // [rsp+48h] [rbp-C0h] BYREF
  SystemSettings::DataModel *v20; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+58h] [rbp-B0h]
  __int64 v22; // [rsp+60h] [rbp-A8h]
  __int64 v23; // [rsp+68h] [rbp-A0h]
  HSTRING_HEADER v24; // [rsp+70h] [rbp-98h] BYREF
  _WORD v25[264]; // [rsp+98h] [rbp-70h] BYREF

  v23 = -2LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v25[0] = 0;
  pdwValue[0] = 0;
  v4 = SLGetWindowsInformationDWORD(L"ConsumeAddonPolicySet", pdwValue);
  v6 = v4;
  if ( v4 < 0 )
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v4);
    goto LABEL_20;
  }
  if ( pdwValue[0] && **((_DWORD **)this + 30) )
  {
    v18 = 0LL;
    string = 0LL;
    v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v24, (const unsigned __int16 (*)[50])v5);
    v8 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::System::Internal::Clip::ISubscriptionsManager>>(
           (__int64)v7[1].Reserved.Reserved1,
           (__int64 *)&v18);
    v6 = v8;
    if ( v8 >= 0 )
    {
      v10 = v18;
      v11 = *v18;
      AddressOf = Windows::Internal::String::ReleaseAndGetAddressOf(&string);
      (*(void (__fastcall **)(_QWORD *, HSTRING *))(v11 + 64))(v10, AddressOf);
      if ( WindowsIsStringEmpty(string) )
      {
        if ( !(unsigned int)BrandingLoadStringForEdition(
                              L"Basebrd",
                              12LL,
                              *(unsigned int *)(*((_QWORD *)this + 30) + 4LL),
                              v25,
                              260,
                              0) )
        {
          v6 = -2147467259;
          v9 = -2147467259;
          goto LABEL_18;
        }
        RawBuffer = (unsigned __int16 **)v25;
      }
      else
      {
        RawBuffer = (unsigned __int16 **)Microsoft::WRL::Wrappers::HString::GetRawBuffer(&string, 0LL);
      }
      if ( *(_DWORD *)(*((_QWORD *)this + 30) + 8LL) == 2 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
        v14 = L"SystemSettings_Activation_SubscriptionExpired";
      }
      else
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
        v14 = L"SystemSettings_Activation_SubscriptionActive";
      }
      v22 = -1LL;
      v21 = -1LL;
      v8 = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
             (SystemSettings::DataModel *)v14,
             (STRSAFE_LPWSTR *)&v20,
             RawBuffer);
      v6 = v8;
      if ( v8 >= 0 )
      {
        v8 = SystemSettings::DataModel::WindowsCreateString(v20, (const unsigned __int16 *)a2, v15);
        v6 = v8;
        if ( v8 >= 0 )
          goto LABEL_19;
      }
    }
    v9 = v8;
LABEL_18:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v9);
LABEL_19:
    SystemSettings::DataModel::CWebAuthHelper::~CWebAuthHelper(&string);
    Microsoft::WRL::ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>::~ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>((__int64 *)&v18);
  }
LABEL_20:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
  return v6;
}
