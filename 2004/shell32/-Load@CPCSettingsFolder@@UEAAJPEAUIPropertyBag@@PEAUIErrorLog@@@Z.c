/*
 * XREFs of ?Load@CPCSettingsFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x18026F950
 * Callers:
 *     ?Load@CPCSettingsFolder@@WBA@EAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x18012E6B0 (-Load@CPCSettingsFolder@@WBA@EAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800A56E0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?_SetCondition@CPCSettingsFolder@@AEAAJPEAUICondition@@@Z @ 0x1802729BC (-_SetCondition@CPCSettingsFolder@@AEAAJPEAUICondition@@@Z.c)
 *     ?CreateConditionForPCSettingsQuery@@YAJPEBG0PEAPEAUICondition@@@Z @ 0x1805730B8 (-CreateConditionForPCSettingsQuery@@YAJPEBG0PEAPEAUICondition@@@Z.c)
 *     ?GetPCSettingsQueryFromPropertyBag@@YAJPEAUIPropertyBag@@PEAPEAG1@Z @ 0x180573754 (-GetPCSettingsQueryFromPropertyBag@@YAJPEAUIPropertyBag@@PEAPEAG1@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CPCSettingsFolder::Load(CPCSettingsFolder *this, struct IPropertyBag *a2, struct IErrorLog *a3)
{
  int PCSettingsQueryFromPropertyBag; // ebx
  INT value; // [rsp+20h] [rbp-50h] BYREF
  void *ppv; // [rsp+28h] [rbp-48h] BYREF
  unsigned __int16 *v9; // [rsp+30h] [rbp-40h] BYREF
  __int64 v10; // [rsp+38h] [rbp-38h]
  __int64 v11; // [rsp+40h] [rbp-30h]
  unsigned __int16 *v12; // [rsp+48h] [rbp-28h] BYREF
  __int64 v13; // [rsp+50h] [rbp-20h]
  __int64 v14; // [rsp+58h] [rbp-18h]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  ppv = 0LL;
  *((_DWORD *)this + 22) = 0;
  if ( PSPropertyBag_ReadInt(a2, L"SettingType", &value) >= 0
    && PSPropertyBag_ReadUnknown(a2, L"ConditionFilter", &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, &ppv) >= 0 )
  {
    *((_DWORD *)this + 22) = value;
LABEL_7:
    PCSettingsQueryFromPropertyBag = CPCSettingsFolder::_SetCondition(
                                       (CPCSettingsFolder *)((char *)this - 8),
                                       (struct ICondition *)ppv);
    goto LABEL_8;
  }
  *((_DWORD *)this + 22) = 0;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
  v10 = -1LL;
  v11 = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  v13 = -1LL;
  v14 = -1LL;
  PCSettingsQueryFromPropertyBag = GetPCSettingsQueryFromPropertyBag(a2, &v12, &v9);
  if ( PCSettingsQueryFromPropertyBag >= 0 )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    PCSettingsQueryFromPropertyBag = CreateConditionForPCSettingsQuery(v12, v9, (struct ICondition **)&ppv);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  if ( PCSettingsQueryFromPropertyBag >= 0 )
    goto LABEL_7;
LABEL_8:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)PCSettingsQueryFromPropertyBag;
}
