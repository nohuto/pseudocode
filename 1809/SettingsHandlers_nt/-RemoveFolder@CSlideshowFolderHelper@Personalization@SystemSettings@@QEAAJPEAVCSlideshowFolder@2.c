/*
 * XREFs of ?RemoveFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVCSlideshowFolder@23@PEAVISlideshowSingleton@23@@Z @ 0x1801A09E8
 * Callers:
 *     ?RemoveFolder@CBackgroundSingleton@Personalization@SystemSettings@@UEAAJPEAVCSlideshowFolder@23@@Z @ 0x18019DCA0 (-RemoveFolder@CBackgroundSingleton@Personalization@SystemSettings@@UEAAJPEAVCSlideshowFolder@23@.c)
 *     ?RemoveFolder@CSlideshowSingleton@Personalization@SystemSettings@@UEAAJPEAVCSlideshowFolder@23@@Z @ 0x1801A3410 (-RemoveFolder@CSlideshowSingleton@Personalization@SystemSettings@@UEAAJPEAVCSlideshowFolder@23@@.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000FE90 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x1800A2A20 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?RemoveAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z @ 0x1800AE670 (-RemoveAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x1800B5990 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?_GetSlideshowLibrary@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAPEAUIShellLibrary@@@Z @ 0x1801A1098 (-_GetSlideshowLibrary@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAPEAUIShellL.c)
 *     ?_LogSourceDirectoryCollectionInformation@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x1801A1490 (-_LogSourceDirectoryCollectionInformation@CSlideshowFolderHelper@Personalization@SystemSettings@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::RemoveFolder(
        SystemSettings::Personalization::CSlideshowFolderHelper *this,
        IShellItem *a2,
        struct SystemSettings::Personalization::ISlideshowSingleton *a3)
{
  struct SystemSettings::Personalization::ISlideshowSingleton *v3; // r12
  unsigned int v6; // ebx
  char *v7; // r14
  const WCHAR *v8; // rdx
  LSTATUS v9; // eax
  int Size; // edi
  LSTATUS v11; // eax
  char v12; // r15
  LPITEMIDLIST v13; // r12
  struct IShellLibrary *v14; // rbx
  LSTATUS v15; // eax
  const WCHAR *v16; // rdx
  LSTATUS v17; // eax
  IShellItem *ppsi; // [rsp+58h] [rbp-B0h] BYREF
  struct IShellLibrary *v20; // [rsp+60h] [rbp-A8h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-A0h] BYREF
  struct SystemSettings::Personalization::ISlideshowSingleton *v22; // [rsp+70h] [rbp-98h]
  __int64 v23; // [rsp+78h] [rbp-90h]
  WCHAR ValueName[264]; // [rsp+88h] [rbp-80h] BYREF

  v23 = -2LL;
  v3 = a3;
  v22 = a3;
  v6 = 0;
  hKey = 0LL;
  v7 = (char *)this + 536;
  if ( *((_QWORD *)this + 70) < 8uLL )
    v8 = (const WCHAR *)((char *)this + 536);
  else
    v8 = *(const WCHAR **)v7;
  v9 = RegCreateKeyExW(HKEY_CURRENT_USER, v8, 0, 0LL, 0, 0x20006u, 0LL, &hKey, 0LL);
  Size = v9;
  if ( v9 > 0 )
    Size = (unsigned __int16)v9 | 0x80070000;
  if ( Size >= 0 )
  {
    memset_0(ValueName, 0, 0x208uLL);
    Size = StringCchPrintfW((wchar_t *)ValueName, 260LL, L"%s%u");
    if ( Size >= 0 )
    {
      v11 = RegDeleteValueW(hKey, ValueName);
      Size = v11;
      if ( (v11 & 0xFFFFFFFD) != 0 )
      {
        if ( v11 > 0 )
          Size = (unsigned __int16)v11 | 0x80070000;
      }
      else
      {
        Size = 0;
      }
    }
    RegCloseKey(hKey);
  }
  v12 = 0;
  if ( Size >= 0 )
  {
    LODWORD(v20) = 0;
    Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
             *((_QWORD *)this + 66),
             &v20);
    if ( Size >= 0 )
    {
      while ( v6 < (unsigned int)v20 )
      {
        ppsi = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppsi);
        Size = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                 *((_QWORD *)this + 66),
                 v6,
                 (__int64 *)&ppsi);
        if ( Size >= 0 && ppsi == a2 )
        {
          v12 = 1;
          Size = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::RemoveAtInternal(
                   *((_QWORD *)this + 66),
                   v6,
                   0);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppsi);
          break;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppsi);
        ++v6;
        if ( Size < 0 )
          break;
      }
      if ( Size >= 0 )
      {
        if ( v12 )
          SystemSettings::Personalization::CSlideshowFolderHelper::_LogSourceDirectoryCollectionInformation(this);
        v20 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
        if ( (int)SystemSettings::Personalization::CSlideshowFolderHelper::_GetSlideshowLibrary(this, &v20) >= 0 )
        {
          v13 = ILClone((LPCITEMIDLIST)a2[28].lpVtbl->AddRef);
          if ( v13 )
          {
            ppsi = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppsi);
            SHCreateShellItem(0LL, 0LL, v13, &ppsi);
            v14 = v20;
            ((void (__fastcall *)(struct IShellLibrary *, IShellItem *))v20->lpVtbl->RemoveFolder)(v20, ppsi);
            ((void (__fastcall *)(struct IShellLibrary *))v14->lpVtbl->Commit)(v14);
            ILFree(v13);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppsi);
          }
          v3 = v22;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
        if ( !v12 )
          goto LABEL_42;
        (*(void (__fastcall **)(struct SystemSettings::Personalization::ISlideshowSingleton *))(*(_QWORD *)v3 + 96LL))(v3);
        if ( (unsigned int)(*((_DWORD *)this + 130) - 5) > 1 )
          goto LABEL_42;
        if ( *((_QWORD *)v7 + 3) >= 8uLL )
          v7 = *(char **)v7;
        v15 = RegOpenKeyExW(HKEY_CURRENT_USER, (LPCWSTR)v7, 0, 0x20006u, &hKey);
        Size = v15;
        if ( v15 > 0 )
          Size = (unsigned __int16)v15 | 0x80070000;
        if ( Size >= 0 )
        {
          v16 = (const WCHAR *)((char *)this + 664);
          if ( *((_QWORD *)this + 86) >= 8uLL )
            v16 = *(const WCHAR **)v16;
          v17 = RegDeleteValueW(hKey, v16);
          Size = v17;
          if ( (v17 & 0xFFFFFFFD) != 0 )
          {
            if ( v17 > 0 )
              Size = (unsigned __int16)v17 | 0x80070000;
          }
          else
          {
            Size = 0;
          }
          *((_DWORD *)this + 130) = 1;
          (*(void (__fastcall **)(struct SystemSettings::Personalization::ISlideshowSingleton *))(*(_QWORD *)v3 + 88LL))(v3);
          RegCloseKey(hKey);
LABEL_42:
          if ( Size >= 0 && !v12 )
            return (unsigned int)-2147418113;
        }
      }
    }
  }
  return (unsigned int)Size;
}
