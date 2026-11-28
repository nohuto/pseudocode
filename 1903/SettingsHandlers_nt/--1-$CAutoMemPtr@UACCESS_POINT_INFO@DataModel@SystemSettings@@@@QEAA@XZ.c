/*
 * XREFs of ??1?$CAutoMemPtr@UACCESS_POINT_INFO@DataModel@SystemSettings@@@@QEAA@XZ @ 0x1801024E8
 * Callers:
 *     _SystemSettings::DataModel::CAccessPointListSetting::_AddCustomToApnList_::_1_::dtor$1 @ 0x1801067AF (_SystemSettings--DataModel--CAccessPointListSetting--_AddCustomToApnList_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CAccessPointListSetting::_BuildApnList_::_1_::dtor$4 @ 0x180106CB8 (_SystemSettings--DataModel--CAccessPointListSetting--_BuildApnList_--_1_--dtor$4.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800DC5D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall CAutoMemPtr<SystemSettings::DataModel::ACCESS_POINT_INFO>::~CAutoMemPtr<SystemSettings::DataModel::ACCESS_POINT_INFO>(
        void **a1)
{
  void *v1; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v1 + 72);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v1 + 48);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v1 + 24);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v1);
    operator delete(v1);
  }
}
