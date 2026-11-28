/*
 * XREFs of ?Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z @ 0x180263CC8
 * Callers:
 *     ?OnSingletonInit@ThemeHelper@Personalization@SystemSettings@@MEAAJXZ @ 0x1801A6570 (-OnSingletonInit@ThemeHelper@Personalization@SystemSettings@@MEAAJXZ.c)
 *     ?STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z @ 0x1801A7000 (-STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z.c)
 * Callees:
 *     ??1?$_Tree_comp@$0A@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x18000A1AC (--1-$_Tree_comp@$0A@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180011770 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ??1?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@wistd@@@wistd@@QEAA@XZ @ 0x180043890 (--1-$unique_ptr@$$BY0A@GU-$default_delete@$$BY0A@G@wistd@@@wistd@@QEAA@XZ.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x180080F4C (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800959C8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x1800B8670 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800BE39C (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BE640 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIAppExtensionStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIAppExtensionStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180109AE8 (--$GetActivationFactory@V-$ComPtr@UIAppExtensionStatics@StateRepository@Internal@Windows@@@WRL@M.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x180109CD8 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18010A118 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?RegisterForNotifications@ThemeAppModelWrapper@@AEAAJXZ @ 0x180264944 (-RegisterForNotifications@ThemeAppModelWrapper@@AEAAJXZ.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x180266A58 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x180266AE0 (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x180266CD0 (-AppendString@StringBuilder@Common@@QEAAJPEBG@Z.c)
 *     ?Initialize@AutoResetEvent@Common@@QEAAJXZ @ 0x180266F1C (-Initialize@AutoResetEvent@Common@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ThemeAppModelWrapper::Initialize(ThemeAppModelWrapper *this, struct IThemeExtensionCallback *a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  HRESULT v6; // eax
  __int64 v7; // rdx
  int CurrentUserSid; // eax
  int v9; // eax
  _RTL_SRWLOCK *v10; // rcx
  int PersistedRegKeyPath; // eax
  __int64 v12; // rdx
  HSTRING Reserved1; // [rsp+28h] [rbp-59h] BYREF
  unsigned __int16 *v15; // [rsp+30h] [rbp-51h] BYREF
  _QWORD v16[3]; // [rsp+38h] [rbp-49h] BYREF
  LPOLESTR lpsz; // [rsp+50h] [rbp-31h] BYREF
  __int64 v18; // [rsp+58h] [rbp-29h]
  __int64 v19; // [rsp+60h] [rbp-21h]
  HSTRING v20[2]; // [rsp+68h] [rbp-19h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp-9h] BYREF
  __int64 v22; // [rsp+90h] [rbp+Fh]
  GUID pguid; // [rsp+98h] [rbp+17h] BYREF
  _BYTE v24[32]; // [rsp+A8h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v20[1] = (HSTRING)-2LL;
  *((_QWORD *)this + 11) = a2;
  v22 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.StateRepository.AppExtension",
    0x2Eu,
    0x2Du);
  v4 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IAppExtensionStatics>>(
         v22,
         (__int64 *)this);
  if ( v4 >= 0 )
  {
    *(_QWORD *)&pguid.Data1 = 0LL;
    *(_QWORD *)pguid.Data4 = 0LL;
    v4 = CoCreateGuid(&pguid);
    if ( v4 < 0 )
    {
      v5 = 87LL;
      goto LABEL_3;
    }
    lpsz = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
    v18 = -1LL;
    v19 = -1LL;
    v6 = StringFromCLSID(&pguid, &lpsz);
    v4 = v6;
    if ( v6 < 0 )
    {
      v7 = 89LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)v6);
LABEL_47:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&lpsz);
      return (unsigned int)v4;
    }
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)&hstringHeader, lpsz);
    Reserved1 = (HSTRING)hstringHeader.Reserved.Reserved1;
    v6 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this + 2, &Reserved1);
    v4 = v6;
    if ( v6 < 0 )
    {
      v7 = 90LL;
      goto LABEL_10;
    }
    Reserved1 = 0LL;
    CurrentUserSid = Common::SidHelper::GetCurrentUserSid((void **)&Reserved1);
    v4 = CurrentUserSid;
    if ( CurrentUserSid < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        94LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)CurrentUserSid);
LABEL_46:
      std::_Tree_comp<0,std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::~_Tree_comp<0,std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>((void **)&Reserved1);
      goto LABEL_47;
    }
    memset(&hstringHeader, 0, 20);
    v9 = Common::SidHelper::ConvertSidToString(Reserved1, (struct Common::StringBuffer *)&hstringHeader);
    v4 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        96LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)v9);
LABEL_45:
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&hstringHeader);
      goto LABEL_46;
    }
    v15 = 0LL;
    PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(v10, &v15);
    v4 = PersistedRegKeyPath;
    if ( PersistedRegKeyPath >= 0 )
    {
      v16[1] = (char *)this + 64;
      v16[0] = &Common::StringBufferBuilder::`vftable';
      v16[2] = (char *)this + 64;
      PersistedRegKeyPath = Common::StringBuilder::AppendString((Common::StringBuilder *)v16, v15);
      v4 = PersistedRegKeyPath;
      if ( PersistedRegKeyPath >= 0 )
      {
        PersistedRegKeyPath = Common::StringBuilder::AppendString((Common::StringBuilder *)v16, L"\\");
        v4 = PersistedRegKeyPath;
        if ( PersistedRegKeyPath >= 0 )
        {
          PersistedRegKeyPath = Common::StringBuilder::AppendString((Common::StringBuilder *)v16, L"AppExtension");
          v4 = PersistedRegKeyPath;
          if ( PersistedRegKeyPath >= 0 )
          {
            PersistedRegKeyPath = Common::StringBuilder::AppendString((Common::StringBuilder *)v16, L"\\");
            v4 = PersistedRegKeyPath;
            if ( PersistedRegKeyPath >= 0 )
            {
              PersistedRegKeyPath = Common::StringBuilder::AppendString(
                                      (Common::StringBuilder *)v16,
                                      L"com.microsoft.windows.deskthemepack");
              v4 = PersistedRegKeyPath;
              if ( PersistedRegKeyPath >= 0 )
              {
                PersistedRegKeyPath = Common::StringBuilder::AppendString((Common::StringBuilder *)v16, L"\\");
                v4 = PersistedRegKeyPath;
                if ( PersistedRegKeyPath >= 0 )
                {
                  PersistedRegKeyPath = Common::StringBuilder::AppendString(
                                          (Common::StringBuilder *)v16,
                                          *(const unsigned __int16 **)&hstringHeader.Reserved.Reserved2[8]);
                  v4 = PersistedRegKeyPath;
                  if ( PersistedRegKeyPath >= 0 )
                  {
                    PersistedRegKeyPath = Common::StringBuilder::AppendString((Common::StringBuilder *)v16, L"\\");
                    v4 = PersistedRegKeyPath;
                    if ( PersistedRegKeyPath >= 0 )
                    {
                      PersistedRegKeyPath = Common::StringBuilder::AppendString(
                                              (Common::StringBuilder *)v16,
                                              (const unsigned __int16 *)lpsz);
                      v4 = PersistedRegKeyPath;
                      if ( PersistedRegKeyPath >= 0 )
                      {
                        PersistedRegKeyPath = Common::AutoResetEvent::Initialize((ThemeAppModelWrapper *)((char *)this + 48));
                        v4 = PersistedRegKeyPath;
                        if ( PersistedRegKeyPath >= 0 )
                        {
                          v20[0] = *(HSTRING *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                                                  (__int64)v24,
                                                  (const WCHAR **)&ThemeAppModelWrapper::c_themeCatalogId)
                                              + 24);
                          PersistedRegKeyPath = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this + 1, v20);
                          v4 = PersistedRegKeyPath;
                          if ( PersistedRegKeyPath >= 0 )
                          {
                            if ( !a2
                              || (PersistedRegKeyPath = ThemeAppModelWrapper::RegisterForNotifications(this),
                                  v4 = PersistedRegKeyPath,
                                  PersistedRegKeyPath >= 0) )
                            {
                              v4 = 0;
                              goto LABEL_44;
                            }
                            v12 = 121LL;
                          }
                          else
                          {
                            v12 = 117LL;
                          }
                        }
                        else
                        {
                          v12 = 114LL;
                        }
                      }
                      else
                      {
                        v12 = 111LL;
                      }
                    }
                    else
                    {
                      v12 = 110LL;
                    }
                  }
                  else
                  {
                    v12 = 109LL;
                  }
                }
                else
                {
                  v12 = 108LL;
                }
              }
              else
              {
                v12 = 107LL;
              }
            }
            else
            {
              v12 = 106LL;
            }
          }
          else
          {
            v12 = 105LL;
          }
        }
        else
        {
          v12 = 104LL;
        }
      }
      else
      {
        v12 = 103LL;
      }
    }
    else
    {
      v12 = 100LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)PersistedRegKeyPath);
LABEL_44:
    wistd::unique_ptr<unsigned short [0],wistd::default_delete<unsigned short [0]>>::~unique_ptr<unsigned short [0],wistd::default_delete<unsigned short [0]>>((void **)&v15);
    goto LABEL_45;
  }
  v5 = 83LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
    (const char *)(unsigned int)v4);
  return (unsigned int)v4;
}
