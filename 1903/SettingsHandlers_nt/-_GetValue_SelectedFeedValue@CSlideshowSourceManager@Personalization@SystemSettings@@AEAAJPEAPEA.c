/*
 * XREFs of ?_GetValue_SelectedFeedValue@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x18016A9F8
 * Callers:
 *     ?GetValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180167210 (-GetValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800AF644 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800AF6A0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800DA738 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x1800F3E64 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ??8Internal@Windows@@YA_NAEBVString@01@0@Z @ 0x1800F61DC (--8Internal@Windows@@YA_NAEBVString@01@0@Z.c)
 *     ?GetFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@QEAAJPEAPEAUILSCSlideshowFeedManager@@@Z @ 0x180178004 (-GetFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@QEAAJPEAPEAUILSCSlideshowFee.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::CSlideshowSourceManager::_GetValue_SelectedFeedValue(
        SystemSettings::Personalization::CSlideshowSourceManager *this,
        struct IInspectable **a2)
{
  bool v4; // r15
  SystemSettings::Personalization::CSlideshowSingleton *v5; // rcx
  struct ILSCSlideshowFeedManager *v6; // rbx
  int ResourceStringById; // edi
  HSTRING v8; // rbx
  unsigned int v9; // r14d
  void *v10; // rcx
  unsigned __int16 *v11; // rcx
  HSTRING *v12; // r8
  const WCHAR *StringRawBuffer; // rax
  unsigned int v14; // r8d
  struct IInspectable *v15; // rcx
  HSTRING string; // [rsp+20h] [rbp-20h] BYREF
  LPVOID pv[3]; // [rsp+28h] [rbp-18h] BYREF
  HSTRING v19; // [rsp+88h] [rbp+48h] BYREF
  unsigned __int16 *v20; // [rsp+90h] [rbp+50h] BYREF
  struct ILSCSlideshowFeedManager *v21; // [rsp+98h] [rbp+58h] BYREF

  pv[1] = (LPVOID)-2LL;
  *a2 = 0LL;
  v4 = 0;
  v21 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  if ( (int)SystemSettings::Personalization::CSlideshowSingleton::GetFeedManager(v5, &v21) < 0 )
  {
LABEL_18:
    WindowsDeleteString(0LL);
    v19 = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Personalize_LockScreenSlideshowSource_FeedList_Us"
                                                         "eLocalFoldersEntry",
                           &v19,
                           v12);
    if ( ResourceStringById >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(v19, 0LL);
      ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(StringRawBuffer, a2, v14);
    }
    WindowsDeleteString(v19);
LABEL_21:
    if ( ResourceStringById >= 0 )
      goto LABEL_25;
    goto LABEL_22;
  }
  LODWORD(v19) = 0;
  v6 = v21;
  ResourceStringById = (*(__int64 (__fastcall **)(struct ILSCSlideshowFeedManager *, HSTRING *))(*(_QWORD *)v21 + 48LL))(
                         v21,
                         &v19);
  if ( ResourceStringById >= 0 )
  {
    if ( (_DWORD)v19 )
    {
      v20 = 0LL;
      pv[0] = 0LL;
      ResourceStringById = (*(__int64 (__fastcall **)(struct ILSCSlideshowFeedManager *, unsigned __int16 **, LPVOID *))(*(_QWORD *)v6 + 72LL))(
                             v6,
                             &v20,
                             pv);
      if ( ResourceStringById >= 0 )
      {
        v8 = 0LL;
        string = 0LL;
        if ( v20 )
        {
          ResourceStringById = Windows::Internal::String::_InitializeHelper(&string, (const WCHAR *)v20);
          v8 = string;
        }
        else
        {
          ResourceStringById = -2147467261;
        }
        v9 = 0;
        if ( ResourceStringById >= 0 )
        {
          while ( v9 < *((_DWORD *)this + 64) )
          {
            if ( Windows::Internal::operator==((HSTRING *)(*((_QWORD *)this + 31) + 8 * (v9 + 2LL * v9 + 1)), &string) )
            {
              ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(
                                     *(HSTRING *)(*((_QWORD *)this + 31) + 24LL * v9),
                                     a2);
              v4 = ResourceStringById >= 0;
              break;
            }
            ++v9;
          }
        }
        if ( v8 )
          WindowsDeleteString(v8);
      }
      v10 = pv[0];
      pv[0] = 0LL;
      CoTaskMemFree(v10);
      v11 = v20;
      v20 = 0LL;
      CoTaskMemFree(v11);
    }
    if ( ResourceStringById >= 0 )
    {
      if ( v4 )
        goto LABEL_21;
      goto LABEL_18;
    }
  }
LABEL_22:
  v15 = *a2;
  *a2 = 0LL;
  if ( v15 )
    ((void (__fastcall *)(struct IInspectable *))v15->lpVtbl->Release)(v15);
  *a2 = 0LL;
LABEL_25:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  return (unsigned int)ResourceStringById;
}
