/*
 * XREFs of ?SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x180106C78
 * Callers:
 *     ?HandleNotification@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z @ 0x180106C40 (-HandleNotification@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAXW4Background.c)
 *     ?UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z @ 0x180107150 (-UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18005D0F4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??1DesktopWallpaperHelper@Personalization@SystemSettings@@QEAA@XZ @ 0x1800CF5B4 (--1DesktopWallpaperHelper@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ?IsPathInLibrary@@YAJPEBGPEAUIShellLibrary@@KPEAPEAGPEAE@Z @ 0x1801010A8 (-IsPathInLibrary@@YAJPEBGPEAUIShellLibrary@@KPEAPEAGPEAE@Z.c)
 *     ?StartActivity@BackgroundChooseBackgroundSetSlideshowImages@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x180102564 (-StartActivity@BackgroundChooseBackgroundSetSlideshowImages@PersonalizeSettingsTelemetry@@QEAAXX.c)
 *     ??1?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801047D8 (--1-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?GetSearchPidlForPictureLibrary@Personalization@SystemSettings@@YAJPEAPEFAU_ITEMIDLIST@@PEBG@Z @ 0x180106010 (-GetSearchPidlForPictureLibrary@Personalization@SystemSettings@@YAJPEAPEFAU_ITEMIDLIST@@PEBG@Z.c)
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18010AE04 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18010B2F4 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?RetrieveImageSourceDirectoriesFromRegistry@Personalization@SystemSettings@@YAJPEAPEAUIShellItemArray@@@Z @ 0x180134BF8 (-RetrieveImageSourceDirectoriesFromRegistry@Personalization@SystemSettings@@YAJPEAPEAUIShellItem.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180135074 (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023AE7D (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::Personalization::BackgroundChooseBackground::SetSlideshowImages(
        SystemSettings::Personalization::BackgroundChooseBackground *this)
{
  struct IShellItemArray **v1; // rdx
  int ImageSourceDirectoriesFromRegistry; // edi
  IShellItemArray *v3; // rbx
  int v4; // esi
  unsigned int v5; // r8d
  unsigned __int16 **v6; // r9
  HSTRING *v7; // r8
  struct _ITEMIDLIST **StringRawBuffer; // rax
  const unsigned __int16 *v9; // r8
  IShellItemArray *v10; // rcx
  struct IShellLibrary *v11; // rcx
  __int64 v12; // rcx
  LPVOID v13; // rcx
  int v14; // eax
  int v15; // esi
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  unsigned __int8 v19[8]; // [rsp+38h] [rbp-D0h] BYREF
  IShellItemArray *ppsiItemArray; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID v21; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v22; // [rsp+50h] [rbp-B8h] BYREF
  IShellItemArray *v23; // [rsp+58h] [rbp-B0h] BYREF
  struct IShellLibrary *v24; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v25; // [rsp+68h] [rbp-A0h] BYREF
  HSTRING string; // [rsp+70h] [rbp-98h] BYREF
  LPVOID pv; // [rsp+78h] [rbp-90h] BYREF
  LPCITEMIDLIST rgpidl[3]; // [rsp+80h] [rbp-88h] BYREF
  _QWORD v29[4]; // [rsp+98h] [rbp-70h] BYREF
  int v30; // [rsp+B8h] [rbp-50h]
  int *v31; // [rsp+C0h] [rbp-48h]
  int *v32; // [rsp+C8h] [rbp-40h]
  int v33; // [rsp+D0h] [rbp-38h] BYREF
  char v34; // [rsp+D4h] [rbp-34h]
  int v35; // [rsp+F8h] [rbp-10h] BYREF
  const char *v36; // [rsp+100h] [rbp-8h]
  __int64 v37; // [rsp+108h] [rbp+0h]
  char v38; // [rsp+110h] [rbp+8h]
  __int64 v39; // [rsp+118h] [rbp+10h]
  _BYTE v40[144]; // [rsp+120h] [rbp+18h] BYREF
  __int64 v41; // [rsp+1B0h] [rbp+A8h]
  __int128 v42; // [rsp+1B8h] [rbp+B0h]
  __int64 v43; // [rsp+1C8h] [rbp+C0h]
  wil::details::in1diag3 *retaddr; // [rsp+200h] [rbp+F8h]

  rgpidl[1] = (LPCITEMIDLIST)-2LL;
  v29[1] = 0LL;
  v29[2] = v29;
  v29[3] = 0LL;
  v30 = 0;
  v31 = &v35;
  v32 = &v33;
  v33 = 0;
  v34 = 0;
  v38 = 0;
  v35 = 0;
  v36 = "BackgroundChooseBackgroundSetSlideshowImages";
  v37 = 0LL;
  v39 = 1LL;
  v41 = 0LL;
  memset_0(v40, 0, sizeof(v40));
  v42 = 0LL;
  v43 = 0LL;
  v29[0] = &PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetSlideshowImages::`vftable';
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetSlideshowImages::StartActivity((PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetSlideshowImages *)v29);
  LODWORD(v22) = 0;
  v23 = 0LL;
  ImageSourceDirectoriesFromRegistry = SystemSettings::Personalization::RetrieveImageSourceDirectoriesFromRegistry(
                                         (SystemSettings::Personalization *)&v23,
                                         v1);
  v3 = v23;
  if ( ImageSourceDirectoriesFromRegistry >= 0 )
  {
    if ( v23 )
    {
      ImageSourceDirectoriesFromRegistry = ((__int64 (__fastcall *)(IShellItemArray *, __int64 *))v23->lpVtbl->GetCount)(
                                             v23,
                                             &v22);
      if ( ImageSourceDirectoriesFromRegistry >= 0 )
      {
        if ( (_DWORD)v22 )
        {
          if ( (_DWORD)v22 == 1 )
          {
            v25 = 0LL;
            if ( ((int (__fastcall *)(IShellItemArray *, _QWORD, __int64 *))v3->lpVtbl->GetItemAt)(v3, 0LL, &v25) >= 0 )
            {
              pv = 0LL;
              if ( (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v25 + 40LL))(v25, 2147844096LL, &pv) >= 0 )
              {
                v24 = 0LL;
                if ( CoCreateInstance(
                       &CLSID_ShellLibrary,
                       0LL,
                       1u,
                       &GUID_11a66efa_382e_451a_9234_1e0e12ef3085,
                       (LPVOID *)&ppsiItemArray) >= 0 )
                {
                  v4 = ((__int64 (__fastcall *)(IShellItemArray *, const GUID *, _QWORD))ppsiItemArray->lpVtbl->GetPropertyStore)(
                         ppsiItemArray,
                         &FOLDERID_PicturesLibrary,
                         0LL);
                  if ( v4 >= 0 )
                    v4 = ((__int64 (__fastcall *)(IShellItemArray *, GUID *, struct IShellLibrary **))ppsiItemArray->lpVtbl->QueryInterface)(
                           ppsiItemArray,
                           &GUID_11a66efa_382e_451a_9234_1e0e12ef3085,
                           &v24);
                  ((void (__fastcall *)(IShellItemArray *))ppsiItemArray->lpVtbl->Release)(ppsiItemArray);
                  if ( v4 >= 0 )
                  {
                    v19[0] = 0;
                    if ( (int)IsPathInLibrary((const unsigned __int16 *)pv, v24, v5, v6, v19) >= 0 )
                    {
                      if ( v19[0] )
                      {
                        WindowsDeleteString(0LL);
                        string = 0LL;
                        if ( (int)SystemSettings::DataModel::GetResourceStringById(
                                    (SystemSettings::DataModel *)L"SystemSettings_Start_PlacesPicturesDescription",
                                    &string,
                                    v7) >= 0 )
                        {
                          StringRawBuffer = (struct _ITEMIDLIST **)WindowsGetStringRawBuffer(string, 0LL);
                          if ( (int)SystemSettings::Personalization::GetSearchPidlForPictureLibrary(
                                      (SystemSettings::Personalization *)rgpidl,
                                      StringRawBuffer,
                                      v9) >= 0 )
                          {
                            ppsiItemArray = 0LL;
                            if ( SHCreateShellItemArrayFromIDLists(1u, rgpidl, &ppsiItemArray) >= 0 )
                            {
                              v23 = 0LL;
                              ((void (__fastcall *)(IShellItemArray *))v3->lpVtbl->Release)(v3);
                              v3 = ppsiItemArray;
                              if ( ppsiItemArray )
                              {
                                ((void (__fastcall *)(IShellItemArray *))ppsiItemArray->lpVtbl->AddRef)(ppsiItemArray);
                                v3 = ppsiItemArray;
                              }
                              v23 = v3;
                            }
                            ILFree((LPITEMIDLIST)rgpidl[0]);
                            v10 = ppsiItemArray;
                            if ( ppsiItemArray )
                            {
                              ppsiItemArray = 0LL;
                              ((void (__fastcall *)(IShellItemArray *))v10->lpVtbl->Release)(v10);
                            }
                          }
                        }
                        WindowsDeleteString(string);
                      }
                    }
                  }
                }
                CoTaskMemFree(pv);
                v11 = v24;
                if ( v24 )
                {
                  v24 = 0LL;
                  ((void (__fastcall *)(struct IShellLibrary *))v11->lpVtbl->Release)(v11);
                }
              }
            }
            v12 = v25;
            if ( v25 )
            {
              v25 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
            }
          }
          v21 = 0LL;
          ImageSourceDirectoriesFromRegistry = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&v21);
          if ( ImageSourceDirectoriesFromRegistry >= 0 )
          {
            ImageSourceDirectoriesFromRegistry = -2147467259;
            v13 = v21;
            if ( v21 )
            {
              ImageSourceDirectoriesFromRegistry = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v21 + 144LL))(
                                                     v21,
                                                     1LL);
              v13 = v21;
            }
            if ( ImageSourceDirectoriesFromRegistry >= 0 )
            {
              ImageSourceDirectoriesFromRegistry = -2147467259;
              if ( v13 )
                ImageSourceDirectoriesFromRegistry = (*(__int64 (__fastcall **)(LPVOID, IShellItemArray *))(*(_QWORD *)v13 + 96LL))(
                                                       v13,
                                                       v3);
            }
          }
          SystemSettings::Personalization::DesktopWallpaperHelper::~DesktopWallpaperHelper((SystemSettings::Personalization::DesktopWallpaperHelper *)&v21);
        }
      }
    }
  }
  if ( (_DWORD)v22 )
    goto LABEL_41;
  v21 = 0LL;
  v14 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&v21);
  v15 = v14;
  if ( v14 >= 0 )
  {
    v15 = -2147467259;
    if ( !v21 || (v15 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v21 + 96LL))(v21, 0LL), v15 < 0) )
    {
      v16 = (unsigned int)v15;
      v17 = 453LL;
      goto LABEL_46;
    }
    SystemSettings::Personalization::DesktopWallpaperHelper::~DesktopWallpaperHelper((SystemSettings::Personalization::DesktopWallpaperHelper *)&v21);
LABEL_41:
    wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v29,
      (unsigned int)ImageSourceDirectoriesFromRegistry);
    v15 = ImageSourceDirectoriesFromRegistry;
    goto LABEL_42;
  }
  v16 = (unsigned int)v14;
  v17 = 452LL;
LABEL_46:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v17,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
    (const char *)v16);
  SystemSettings::Personalization::DesktopWallpaperHelper::~DesktopWallpaperHelper((SystemSettings::Personalization::DesktopWallpaperHelper *)&v21);
LABEL_42:
  if ( v3 )
    ((void (__fastcall *)(IShellItemArray *))v3->lpVtbl->Release)(v3);
  v29[0] = &PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetSlideshowImages::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v29);
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v29);
  return (unsigned int)v15;
}
