/*
 * XREFs of ?Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z @ 0x18022BA68
 * Callers:
 *     ?OnSingletonInit@ThemeHelper@Personalization@SystemSettings@@MEAAJXZ @ 0x18017D410 (-OnSingletonInit@ThemeHelper@Personalization@SystemSettings@@MEAAJXZ.c)
 *     ?STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z @ 0x18017E6A0 (-STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z.c)
 * Callees:
 *     ??1?$_Tree_comp@$0A@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x18000ACC0 (--1-$_Tree_comp@$0A@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180011BA0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ??1?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@std@@@std@@QEAA@XZ @ 0x180054E78 (--1-$unique_ptr@$$BY0A@GU-$default_delete@$$BY0A@G@std@@@std@@QEAA@XZ.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x18009F10C (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800AFA78 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x1800D9410 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800DC920 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800DCBB8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIAppExtensionStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIAppExtensionStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801255C8 (--$GetActivationFactory@V-$ComPtr@UIAppExtensionStatics@StateRepository@Internal@Windows@@@WRL@M.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1801257B8 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180125B38 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?RegisterForNotifications@ThemeAppModelWrapper@@AEAAJXZ @ 0x18022C6B4 (-RegisterForNotifications@ThemeAppModelWrapper@@AEAAJXZ.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x18022E100 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x18022E188 (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x18022E368 (-AppendString@StringBuilder@Common@@QEAAJPEBG@Z.c)
 *     ?Initialize@AutoResetEvent@Common@@QEAAJXZ @ 0x18022E5CC (-Initialize@AutoResetEvent@Common@@QEAAJXZ.c)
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
  unsigned int v13; // r8d
  HSTRING Reserved1; // [rsp+28h] [rbp-59h] BYREF
  unsigned __int16 *v16; // [rsp+30h] [rbp-51h] BYREF
  _QWORD v17[3]; // [rsp+38h] [rbp-49h] BYREF
  LPOLESTR lpsz; // [rsp+50h] [rbp-31h] BYREF
  __int64 v19; // [rsp+58h] [rbp-29h]
  __int64 v20; // [rsp+60h] [rbp-21h]
  HSTRING v21[2]; // [rsp+68h] [rbp-19h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp-9h] BYREF
  __int64 v23; // [rsp+90h] [rbp+Fh]
  GUID pguid; // [rsp+98h] [rbp+17h] BYREF
  HSTRING_HEADER v25; // [rsp+A8h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v21[1] = (HSTRING)-2LL;
  *((_QWORD *)this + 11) = a2;
  v23 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.StateRepository.AppExtension",
    0x2Eu,
    0x2Du);
  v4 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IAppExtensionStatics>>(
         v23,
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
    v19 = 0LL;
    v20 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
    v19 = -1LL;
    v20 = -1LL;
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
    v16 = 0LL;
    PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(v10, &v16);
    v4 = PersistedRegKeyPath;
    if ( PersistedRegKeyPath >= 0 )
    {
      v17[1] = (char *)this + 64;
      v17[0] = &Common::StringBufferBuilder::`vftable';
      v17[2] = (char *)this + 64;
      PersistedRegKeyPath = Common::StringBuilder::AppendString((Common::StringBuilder *)v17, v16);
      v4 = PersistedRegKeyPath;
      if ( PersistedRegKeyPath >= 0 )
      {
        PersistedRegKeyPath = Common::StringBuilder::AppendString((Common::StringBuilder *)v17, L"\\");
        v4 = PersistedRegKeyPath;
        if ( PersistedRegKeyPath >= 0 )
        {
          PersistedRegKeyPath = Common::StringBuilder::AppendString((Common::StringBuilder *)v17, L"AppExtension");
          v4 = PersistedRegKeyPath;
          if ( PersistedRegKeyPath >= 0 )
          {
            PersistedRegKeyPath = Common::StringBuilder::AppendString((Common::StringBuilder *)v17, L"\\");
            v4 = PersistedRegKeyPath;
            if ( PersistedRegKeyPath >= 0 )
            {
              PersistedRegKeyPath = Common::StringBuilder::AppendString(
                                      (Common::StringBuilder *)v17,
                                      L"com.microsoft.windows.deskthemepack");
              v4 = PersistedRegKeyPath;
              if ( PersistedRegKeyPath >= 0 )
              {
                PersistedRegKeyPath = Common::StringBuilder::AppendString((Common::StringBuilder *)v17, L"\\");
                v4 = PersistedRegKeyPath;
                if ( PersistedRegKeyPath >= 0 )
                {
                  PersistedRegKeyPath = Common::StringBuilder::AppendString(
                                          (Common::StringBuilder *)v17,
                                          *(const unsigned __int16 **)&hstringHeader.Reserved.Reserved2[8]);
                  v4 = PersistedRegKeyPath;
                  if ( PersistedRegKeyPath >= 0 )
                  {
                    PersistedRegKeyPath = Common::StringBuilder::AppendString((Common::StringBuilder *)v17, L"\\");
                    v4 = PersistedRegKeyPath;
                    if ( PersistedRegKeyPath >= 0 )
                    {
                      PersistedRegKeyPath = Common::StringBuilder::AppendString(
                                              (Common::StringBuilder *)v17,
                                              (const unsigned __int16 *)lpsz);
                      v4 = PersistedRegKeyPath;
                      if ( PersistedRegKeyPath >= 0 )
                      {
                        PersistedRegKeyPath = Common::AutoResetEvent::Initialize((ThemeAppModelWrapper *)((char *)this + 48));
                        v4 = PersistedRegKeyPath;
                        if ( PersistedRegKeyPath >= 0 )
                        {
                          v21[0] = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                                              &v25,
                                              (const WCHAR **)&ThemeAppModelWrapper::c_themeCatalogId,
                                              v13)[1].Reserved.Reserved1;
                          PersistedRegKeyPath = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this + 1, v21);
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
    std::unique_ptr<unsigned short [0]>::~unique_ptr<unsigned short [0]>((void **)&v16);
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
