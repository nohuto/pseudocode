/*
 * XREFs of ?_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ @ 0x1803E1518
 * Callers:
 *     ?DoesApplicationIdMatch@CApplicationTileInformation@@UEAAJPEBG@Z @ 0x1803DF5F0 (-DoesApplicationIdMatch@CApplicationTileInformation@@UEAAJPEBG@Z.c)
 *     ?GetApplicationId@CApplicationTileInformation@@UEAAJPEAPEAG@Z @ 0x1803DF6B0 (-GetApplicationId@CApplicationTileInformation@@UEAAJPEAPEAG@Z.c)
 *     ?GetPackageRelativeApplicationId@CApplicationTileInformation@@UEAAJPEAPEAG@Z @ 0x1803DFA60 (-GetPackageRelativeApplicationId@CApplicationTileInformation@@UEAAJPEAPEAG@Z.c)
 *     ?VerifyInformation@CApplicationTileInformation@@UEAAJXZ @ 0x1803E0B50 (-VerifyInformation@CApplicationTileInformation@@UEAAJXZ.c)
 *     ?_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z @ 0x1803E1E1C (-_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003FC1C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1801BFC70 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 */

__int64 __fastcall CApplicationTileInformation::_EnsureAppUserModelId(CApplicationTileInformation *this)
{
  _QWORD *v1; // rdi
  __int64 result; // rax
  char *v3; // rbx
  PROPERTYKEY v4; // [rsp+20h] [rbp-28h] BYREF

  v1 = (_QWORD *)((char *)this + 80);
  result = 0LL;
  if ( !*((_QWORD *)this + 10) )
    return 2147549183LL;
  v3 = (char *)this + 56;
  if ( !*((_QWORD *)this + 7) )
  {
    v4 = PKEY_AppUserModel_ID;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 56);
    *((_QWORD *)v3 + 1) = -1LL;
    *((_QWORD *)v3 + 2) = -1LL;
    return CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
             v1,
             (__int128 *)&v4,
             (unsigned __int16 **)v3);
  }
  return result;
}
