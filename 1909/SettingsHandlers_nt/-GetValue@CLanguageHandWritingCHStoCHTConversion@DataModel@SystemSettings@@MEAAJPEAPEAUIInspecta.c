/*
 * XREFs of ?GetValue@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18013FBA0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180010E14 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800ABBB4 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800AFB18 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800DAEB8 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800DCBB8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetTabtipUserKeyDWORDSetting@@YAJPEBGKPEAK@Z @ 0x180147008 (-GetTabtipUserKeyDWORDSetting@@YAJPEBGKPEAK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion::GetValue(
        RTL_SRWLOCK *this,
        struct IInspectable **a2)
{
  RTL_SRWLOCK *v4; // rbx
  _DWORD *Ptr; // rbx
  int ResourceStringById; // ebx
  unsigned __int16 **v7; // r8
  unsigned int v8; // r8d
  unsigned int v10[2]; // [rsp+28h] [rbp-E0h] BYREF
  unsigned __int16 *v11; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v12; // [rsp+38h] [rbp-D0h]
  __int64 v13; // [rsp+40h] [rbp-C8h]
  RTL_SRWLOCK *v14[2]; // [rsp+48h] [rbp-C0h] BYREF
  wchar_t Buffer[128]; // [rsp+58h] [rbp-B0h] BYREF

  v14[1] = (RTL_SRWLOCK *)-2LL;
  v4 = this + 26;
  AcquireSRWLockShared(this + 26);
  v14[0] = v4;
  *a2 = 0LL;
  Ptr = this[27].Ptr;
  v10[0] = 0;
  Ptr[513] = 0;
  if ( (int)GetTabtipUserKeyDWORDSetting(L"CHStoCHTConversion", 0, v10) >= 0 )
    Ptr[513] = v10[0];
  ResourceStringById = StringCchPrintfW(
                         Buffer,
                         128LL,
                         L"SystemSettings_Language_HandwritingCHStoCHTConversion_value%u",
                         (unsigned int)Ptr[513]);
  if ( ResourceStringById >= 0 )
  {
    v11 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
    v12 = -1LL;
    v13 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)Buffer, &v11, v7);
    if ( ResourceStringById >= 0 )
      ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v11, a2, v8);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(v14);
  return (unsigned int)ResourceStringById;
}
