/*
 * XREFs of ?SetValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x180168D30
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012784 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180064F00 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ??1?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800650F8 (--1-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18006529C (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 *     ?IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z @ 0x180065504 (-IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18006605C (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800DAF68 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___ @ 0x1800DD444 (SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Notify__lambda_5a34b81e268daf27f9c6.c)
 *     ??$LockScreenSlideshowFeedSet@U_GUID@@_NPEBGPEBG@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@$$QEA_N$$QEAPEBG2@Z @ 0x18016639C (--$LockScreenSlideshowFeedSet@U_GUID@@_NPEBGPEBG@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@$$QEA_N.c)
 *     ?StartActivity@SlideshowSourceManagerSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z @ 0x1801697D4 (-StartActivity@SlideshowSourceManagerSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x180174D58 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     ?GetFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@QEAAJPEAPEAUILSCSlideshowFeedManager@@@Z @ 0x180178E54 (-GetFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@QEAAJPEAPEAUILSCSlideshowFee.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::CSlideshowSourceManager::SetValue(
        SystemSettings::Personalization::CSlideshowSourceManager *this,
        HSTRING a2)
{
  const unsigned __int16 *StringRawBuffer; // r12
  bool IsHstringEqual; // si
  HSTRING *v6; // r8
  int ResourceStringById; // edi
  const WCHAR *v8; // rax
  const unsigned __int16 *v9; // r8
  SystemSettings::Personalization::CSlideshowSingleton *v10; // rcx
  char IsEnabled; // al
  HSTRING v12; // rbx
  struct SystemSettings::DataModel::ISettingItemTelemetry *v13; // r8
  unsigned int *v14; // rdi
  void *v15; // rcx
  void *v16; // rcx
  int v17; // eax
  __int64 v18; // rcx
  unsigned int v19; // r8d
  __int64 v20; // r9
  __int64 v21; // rdi
  PCWSTR v22; // rax
  char v23; // si
  bool v25; // [rsp+28h] [rbp-E0h] BYREF
  int v26; // [rsp+2Ch] [rbp-DCh] BYREF
  HSTRING string; // [rsp+30h] [rbp-D8h] BYREF
  LPVOID v28; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C8h] BYREF
  unsigned int *v30; // [rsp+48h] [rbp-C0h] BYREF
  LPCWSTR v31[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v32; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v33[24]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v34[40]; // [rsp+88h] [rbp-80h] BYREF

  v31[1] = (LPCWSTR)-2LL;
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(a2, 0LL);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v34,
    (__int64)"SlideshowSourceManagerSetValue");
  v34[0] = (__int64)&PersonalizeSettingsTelemetry::SlideshowSourceManagerSetValue::`vftable';
  PersonalizeSettingsTelemetry::SlideshowSourceManagerSetValue::StartActivity(
    (PersonalizeSettingsTelemetry::SlideshowSourceManagerSetValue *)v34,
    StringRawBuffer);
  IsHstringEqual = 0;
  WindowsDeleteString(0LL);
  string = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Personalize_LockScreenSlideshowSource_FeedList_UseL"
                                                       "ocalFoldersEntry",
                         &string,
                         v6);
  if ( ResourceStringById >= 0 )
  {
    v8 = WindowsGetStringRawBuffer(string, 0LL);
    IsHstringEqual = SystemSettings::DataModel::IsHstringEqual((SystemSettings::DataModel *)a2, v8, v9);
  }
  WindowsDeleteString(string);
  string = 0LL;
  if ( ResourceStringById >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
    if ( (int)SystemSettings::Personalization::CSlideshowSingleton::GetFeedManager(
                v10,
                (struct ILSCSlideshowFeedManager **)&string) >= 0 )
    {
      IsEnabled = ThemeSettingsTelemetry::IsEnabled();
      v12 = string;
      if ( IsEnabled )
      {
        v26 = 0;
        if ( (*(int (__fastcall **)(HSTRING, int *))(*(_QWORD *)string + 48LL))(string, &v26) >= 0 )
        {
          v28 = 0LL;
          pv = 0LL;
          v14 = (unsigned int *)L"OneDriveAndThisPC";
          if ( v26
            && ((*(void (__fastcall **)(HSTRING, LPVOID *, LPVOID *))(*(_QWORD *)v12 + 72LL))(v12, &v28, &pv), v26) )
          {
            v31[0] = (LPCWSTR)v28;
          }
          else
          {
            v31[0] = (LPCWSTR)L"OneDriveAndThisPC";
          }
          if ( !IsHstringEqual )
            v14 = (unsigned int *)StringRawBuffer;
          v30 = v14;
          v25 = !IsHstringEqual;
          v32 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                             (SystemSettings::Personalization *)v33,
                             (struct _GUID *)(((unsigned __int64)this + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
                             v13);
          ThemeSettingsTelemetry::LockScreenSlideshowFeedSet<_GUID,bool,unsigned short const *,unsigned short const *>(
            &v32,
            (__int64)&v25,
            (const WCHAR **)&v30,
            v31);
          v15 = pv;
          pv = 0LL;
          CoTaskMemFree(v15);
          v16 = v28;
          v28 = 0LL;
          CoTaskMemFree(v16);
        }
      }
      if ( IsHstringEqual )
      {
        v17 = (*(__int64 (__fastcall **)(HSTRING))(*(_QWORD *)v12 + 64LL))(v12);
      }
      else
      {
        ResourceStringById = -2147418113;
        v18 = 0LL;
        v19 = *((_DWORD *)this + 64);
        if ( !v19 )
          goto LABEL_26;
        v20 = *((_QWORD *)this + 31);
        while ( *(HSTRING *)(v20 + 24 * v18) != a2 )
        {
          v18 = (unsigned int)(v18 + 1);
          if ( (unsigned int)v18 >= v19 )
            goto LABEL_26;
        }
        v21 = *(_QWORD *)v12;
        v22 = WindowsGetStringRawBuffer(*(HSTRING *)(v20 + 24 * v18 + 8), 0LL);
        v17 = (*(__int64 (__fastcall **)(HSTRING, PCWSTR))(v21 + 56))(v12, v22);
      }
      ResourceStringById = v17;
    }
    if ( ResourceStringById >= 0 )
    {
      v23 = !IsHstringEqual;
      if ( HIBYTE(dword_18036A380) != v23 )
      {
        HIBYTE(dword_18036A380) = v23;
        v26 = 4;
        v30 = (unsigned int *)&v26;
        SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___(
          (__int64)&SystemSettings::Personalization::g_SlideshowSingleton,
          &v30);
      }
    }
  }
LABEL_26:
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v34,
    ResourceStringById);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
  v34[0] = (__int64)&PersonalizeSettingsTelemetry::SlideshowSourceManagerSetValue::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v34);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v34);
  return (unsigned int)ResourceStringById;
}
