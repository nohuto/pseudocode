/*
 * XREFs of ?RemoveFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVCSlideshowFolder@23@PEAVISlideshowSingleton@23@@Z @ 0x180134AD0
 * Callers:
 *     ?RemoveFolder@CBackgroundSingleton@Personalization@SystemSettings@@UEAAJPEAVCSlideshowFolder@23@@Z @ 0x1801317C0 (-RemoveFolder@CBackgroundSingleton@Personalization@SystemSettings@@UEAAJPEAVCSlideshowFolder@23@.c)
 *     ?RemoveFolder@CSlideshowSingleton@Personalization@SystemSettings@@UEAAJPEAVCSlideshowFolder@23@@Z @ 0x180139DE0 (-RemoveFolder@CSlideshowSingleton@Personalization@SystemSettings@@UEAAJPEAVCSlideshowFolder@23@@.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800132C0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x180035AE0 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x180045530 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?RemoveAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z @ 0x1800456B4 (-RemoveAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?_GetSlideshowLibrary@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAPEAUIShellLibrary@@@Z @ 0x180136254 (-_GetSlideshowLibrary@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAPEAUIShellL.c)
 *     ?_LogSourceDirectoryCollectionInformation@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x1801364C0 (-_LogSourceDirectoryCollectionInformation@CSlideshowFolderHelper@Personalization@SystemSettings@.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     memset_0 @ 0x1802395FD (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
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
  bool i; // sf
  IShellItem *v14; // rcx
  IShellItem *v15; // rcx
  int SlideshowLibrary; // eax
  struct IShellLibrary *v17; // rbx
  const ITEMIDLIST *v18; // rax
  ITEMIDLIST *v19; // r12
  IShellItem *v20; // rcx
  LSTATUS v21; // eax
  const WCHAR *v22; // rdx
  LSTATUS v23; // eax
  IShellItem *ppsi; // [rsp+58h] [rbp-B0h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-A8h] BYREF
  struct IShellLibrary *v27; // [rsp+68h] [rbp-A0h] BYREF
  struct SystemSettings::Personalization::ISlideshowSingleton *v28; // [rsp+70h] [rbp-98h]
  __int64 v29; // [rsp+78h] [rbp-90h]
  WCHAR ValueName[264]; // [rsp+88h] [rbp-80h] BYREF

  v29 = -2LL;
  v3 = a3;
  v28 = a3;
  v6 = 0;
  hKey = 0LL;
  v7 = (char *)this + 536;
  if ( *((_QWORD *)this + 70) < 8uLL )
    v8 = (const WCHAR *)((char *)this + 536);
  else
    v8 = *(const WCHAR **)v7;
  v9 = RegCreateKeyExW(HKEY_CURRENT_USER, v8, 0, 0LL, 0, 0x20006u, 0LL, &hKey, 0LL);
  Size = (unsigned __int16)v9 | 0x80070000;
  if ( v9 <= 0 )
    Size = v9;
  if ( Size >= 0 )
  {
    memset_0(ValueName, 0, 0x208uLL);
    Size = StringCchPrintfW((wchar_t *)ValueName, 260LL, L"%s%u");
    if ( Size >= 0 )
    {
      v11 = RegDeleteValueW(hKey, ValueName);
      if ( (v11 & 0xFFFFFFFD) != 0 )
      {
        Size = (unsigned __int16)v11 | 0x80070000;
        if ( v11 <= 0 )
          Size = v11;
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
    LODWORD(v27) = 0;
    Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
             *((_QWORD *)this + 66),
             &v27);
    for ( i = Size < 0; ; i = Size < 0 )
    {
      if ( i )
        return (unsigned int)Size;
      if ( v6 >= (unsigned int)v27 )
        goto LABEL_25;
      ppsi = 0LL;
      Size = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
               *((_QWORD *)this + 66),
               v6,
               (volatile signed __int32 **)&ppsi);
      v14 = ppsi;
      if ( Size >= 0 && ppsi == a2 )
        break;
      if ( ppsi )
      {
        ppsi = 0LL;
        ((void (__fastcall *)(IShellItem *))v14->lpVtbl->Release)(v14);
      }
      ++v6;
    }
    v12 = 1;
    Size = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::RemoveAtInternal(
             *((_QWORD *)this + 66),
             v6,
             0);
    v15 = ppsi;
    if ( ppsi )
    {
      ppsi = 0LL;
      ((void (__fastcall *)(IShellItem *))v15->lpVtbl->Release)(v15);
    }
LABEL_25:
    if ( Size < 0 )
      return (unsigned int)Size;
    if ( v12 )
      SystemSettings::Personalization::CSlideshowFolderHelper::_LogSourceDirectoryCollectionInformation(this);
    v27 = 0LL;
    SlideshowLibrary = SystemSettings::Personalization::CSlideshowFolderHelper::_GetSlideshowLibrary(this, &v27);
    v17 = v27;
    if ( SlideshowLibrary >= 0 )
    {
      v18 = ILClone((LPCITEMIDLIST)a2[28].lpVtbl->AddRef);
      v19 = (ITEMIDLIST *)v18;
      if ( v18 )
      {
        ppsi = 0LL;
        SHCreateShellItem(0LL, 0LL, v18, &ppsi);
        ((void (__fastcall *)(struct IShellLibrary *, IShellItem *))v17->lpVtbl->RemoveFolder)(v17, ppsi);
        ((void (__fastcall *)(struct IShellLibrary *))v17->lpVtbl->Commit)(v17);
        ILFree(v19);
        v20 = ppsi;
        if ( ppsi )
        {
          ppsi = 0LL;
          ((void (__fastcall *)(IShellItem *))v20->lpVtbl->Release)(v20);
        }
      }
      v3 = v28;
    }
    if ( v17 )
      ((void (__fastcall *)(struct IShellLibrary *))v17->lpVtbl->Release)(v17);
    if ( !v12
      || ((*(void (__fastcall **)(struct SystemSettings::Personalization::ISlideshowSingleton *))(*(_QWORD *)v3 + 96LL))(v3),
          (unsigned int)(*((_DWORD *)this + 130) - 5) > 1) )
    {
LABEL_50:
      if ( Size >= 0 && !v12 )
        return (unsigned int)-2147418113;
      return (unsigned int)Size;
    }
    if ( *((_QWORD *)v7 + 3) >= 8uLL )
      v7 = *(char **)v7;
    v21 = RegOpenKeyExW(HKEY_CURRENT_USER, (LPCWSTR)v7, 0, 0x20006u, &hKey);
    Size = (unsigned __int16)v21 | 0x80070000;
    if ( v21 <= 0 )
      Size = v21;
    if ( Size >= 0 )
    {
      v22 = (const WCHAR *)((char *)this + 664);
      if ( *((_QWORD *)this + 86) >= 8uLL )
        v22 = *(const WCHAR **)v22;
      v23 = RegDeleteValueW(hKey, v22);
      if ( (v23 & 0xFFFFFFFD) != 0 )
      {
        Size = (unsigned __int16)v23 | 0x80070000;
        if ( v23 <= 0 )
          Size = v23;
      }
      else
      {
        Size = 0;
      }
      *((_DWORD *)this + 130) = 1;
      (*(void (__fastcall **)(struct SystemSettings::Personalization::ISlideshowSingleton *))(*(_QWORD *)v3 + 88LL))(v3);
      RegCloseKey(hKey);
      goto LABEL_50;
    }
  }
  return (unsigned int)Size;
}
