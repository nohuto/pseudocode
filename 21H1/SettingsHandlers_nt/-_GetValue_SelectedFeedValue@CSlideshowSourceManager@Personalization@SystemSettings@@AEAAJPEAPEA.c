/*
 * XREFs of ?_GetValue_SelectedFeedValue@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x180126DE0
 * Callers:
 *     ?GetValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180126000 (-GetValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015318 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180017FC0 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18005B990 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18008B314 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?GetFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@QEAAJPEAPEAUILSCSlideshowFeedManager@@@Z @ 0x180139E64 (-GetFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@QEAAJPEAPEAUILSCSlideshowFee.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::CSlideshowSourceManager::_GetValue_SelectedFeedValue(
        SystemSettings::Personalization::CSlideshowSourceManager *this,
        struct IInspectable **a2)
{
  SystemSettings::Personalization::CSlideshowSourceManager *v3; // r13
  unsigned int v4; // r15d
  char v5; // r12
  int FeedManager; // eax
  struct ILSCSlideshowFeedManager *v7; // rbx
  int ResourceStringById; // esi
  HSTRING v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // r15
  void *v12; // rcx
  unsigned __int16 *v13; // rcx
  HSTRING *v14; // r8
  const WCHAR *StringRawBuffer; // rax
  struct IInspectable *v16; // rcx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  struct ILSCSlideshowFeedManager *v19[4]; // [rsp+28h] [rbp-20h] BYREF
  HSTRING string; // [rsp+98h] [rbp+50h] BYREF
  HSTRING string2; // [rsp+A0h] [rbp+58h] BYREF
  unsigned __int16 *v23; // [rsp+A8h] [rbp+60h] BYREF

  v19[1] = (struct ILSCSlideshowFeedManager *)-2LL;
  v3 = this;
  v4 = 0;
  *a2 = 0LL;
  v5 = 0;
  v19[0] = 0LL;
  FeedManager = SystemSettings::Personalization::CSlideshowSingleton::GetFeedManager(this, v19);
  v7 = v19[0];
  if ( FeedManager < 0 )
  {
LABEL_22:
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Personalize_LockScreenSlideshowSource_FeedList_Us"
                                                         "eLocalFoldersEntry",
                           &string,
                           v14);
    if ( ResourceStringById >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(StringRawBuffer, a2);
    }
    WindowsDeleteString(string);
LABEL_25:
    if ( ResourceStringById >= 0 )
      goto LABEL_29;
    goto LABEL_26;
  }
  LODWORD(string) = 0;
  ResourceStringById = (*(__int64 (__fastcall **)(struct ILSCSlideshowFeedManager *, HSTRING *))(*(_QWORD *)v19[0] + 48LL))(
                         v19[0],
                         &string);
  if ( ResourceStringById >= 0 )
  {
    if ( (_DWORD)string )
    {
      v23 = 0LL;
      pv = 0LL;
      ResourceStringById = (*(__int64 (__fastcall **)(struct ILSCSlideshowFeedManager *, unsigned __int16 **, LPVOID *))(*(_QWORD *)v7 + 72LL))(
                             v7,
                             &v23,
                             &pv);
      if ( ResourceStringById >= 0 )
      {
        v9 = 0LL;
        string2 = 0LL;
        if ( v23 )
        {
          ResourceStringById = Windows::Internal::String::_InitializeHelper(&string2, (const WCHAR *)v23);
          v9 = string2;
        }
        else
        {
          ResourceStringById = -2147467261;
        }
        if ( ResourceStringById >= 0 )
        {
          while ( v4 < *((_DWORD *)v3 + 64) )
          {
            v10 = *((_QWORD *)this + 31);
            LODWORD(string2) = 0;
            WindowsCompareStringOrdinal(*(HSTRING *)(v10 + 24LL * v4 + 8), v9, (INT32 *)&string2);
            if ( !(_DWORD)string2 )
            {
              v11 = *(_QWORD *)(*((_QWORD *)this + 31) + 24LL * v4);
              ResourceStringById = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
              if ( ResourceStringById < 0
                || (ResourceStringById = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                                           SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                                           v11,
                                           a2),
                    ResourceStringById < 0) )
              {
                *a2 = 0LL;
              }
              if ( ResourceStringById >= 0 )
                v5 = 1;
              break;
            }
            ++v4;
            v3 = this;
          }
        }
        if ( v9 )
          WindowsDeleteString(v9);
      }
      v12 = pv;
      pv = 0LL;
      CoTaskMemFree(v12);
      v13 = v23;
      v23 = 0LL;
      CoTaskMemFree(v13);
    }
    if ( ResourceStringById >= 0 )
    {
      if ( v5 )
        goto LABEL_25;
      goto LABEL_22;
    }
  }
LABEL_26:
  v16 = *a2;
  *a2 = 0LL;
  if ( v16 )
    ((void (__fastcall *)(struct IInspectable *))v16->lpVtbl->Release)(v16);
  *a2 = 0LL;
LABEL_29:
  if ( v7 )
    (*(void (__fastcall **)(struct ILSCSlideshowFeedManager *))(*(_QWORD *)v7 + 16LL))(v7);
  return (unsigned int)ResourceStringById;
}
