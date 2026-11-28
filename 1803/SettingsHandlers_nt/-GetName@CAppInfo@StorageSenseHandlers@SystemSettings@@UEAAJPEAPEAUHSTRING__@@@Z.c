/*
 * XREFs of ?GetName@CAppInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802478E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180089E1C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIInspectable@@@Z @ 0x18009299C (--$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIInspectable@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800E8978 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1800EB1A8 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$CopyLocal@UIShellItem2@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18024344C (--$CopyLocal@UIShellItem2@@@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJV-$Co.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppInfo::GetName(
        SystemSettings::StorageSenseHandlers::CAppInfo *this,
        HSTRING *a2)
{
  HSTRING *v4; // rsi
  signed int String; // ebx
  _RTL_CRITICAL_SECTION *v6; // rbx
  __int64 v7; // rdi
  __int64 v9; // [rsp+38h] [rbp-39h] BYREF
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-31h] BYREF
  PROPERTYKEY v11; // [rsp+48h] [rbp-29h] BYREF
  _RTL_CRITICAL_SECTION *v12[2]; // [rsp+68h] [rbp-9h] BYREF
  PCNZWCH sourceString[2]; // [rsp+78h] [rbp+7h] BYREF
  _BYTE v14[24]; // [rsp+88h] [rbp+17h]

  v12[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  v4 = (HSTRING *)((char *)this + 88);
  String = *((_QWORD *)this + 11) == 0LL ? 0x80070490 : 0;
  if ( !*((_QWORD *)this + 11) )
  {
    v6 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
    v12[0] = v6;
    v9 = 0LL;
    v10 = 0LL;
    String = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::CopyLocal<IShellItem2>(
               (__int64)this + 32,
               (__int64 *)&v10);
    if ( String >= 0 )
    {
      *(_OWORD *)sourceString = PKEY_Tile_LongDisplayName;
      *(_DWORD *)v14 = 11;
      *(PROPERTYKEY *)&v14[4] = PKEY_ItemNameDisplay;
      String = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v9, v10, 0, (__int64)sourceString, 2u);
      if ( String >= 0 )
      {
        sourceString[0] = 0LL;
        sourceString[1] = 0LL;
        *(_QWORD *)v14 = 0LL;
        v11.fmtid = (GUID)PKEY_Tile_LongDisplayName;
        v11.pid = 11;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)sourceString);
        v7 = -1LL;
        sourceString[1] = (PCNZWCH)-1LL;
        *(_QWORD *)v14 = -1LL;
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                    (__int64)&v9,
                    (__int128 *)&v11,
                    (unsigned __int16 **)sourceString) < 0 )
        {
          v11 = PKEY_ItemNameDisplay;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)sourceString);
          sourceString[1] = (PCNZWCH)-1LL;
          *(_QWORD *)v14 = -1LL;
          String = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                     (__int64)&v9,
                     (__int128 *)&v11,
                     (unsigned __int16 **)sourceString);
        }
        if ( String >= 0 )
        {
          WindowsDeleteString(*v4);
          *v4 = 0LL;
          do
            ++v7;
          while ( sourceString[0][v7] );
          String = WindowsCreateString(sourceString[0], v7, v4);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)sourceString);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    XWinRT::InterfaceLifetimeTraits::Destroy<IInspectable>(&v9);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v12);
  }
  if ( String >= 0 )
    return (unsigned int)WindowsDuplicateString(*v4, a2);
  return (unsigned int)String;
}
