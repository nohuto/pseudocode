/*
 * XREFs of ?GetActionDescription@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@SAJPEBV123@PEAPEAUIInspectable@@@Z @ 0x18016F880
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A850 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@PEBG@Z @ 0x1800120C0 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008C970 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180090114 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180095F28 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ @ 0x1800C93A4 (-FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ.c)
 *     ?GetDownloadSizeString@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@AEBAJPEAPEAG@Z @ 0x18016FA90 (-GetDownloadSizeString@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@AEBAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::GetActionDescription(
        RTL_SRWLOCK *a1,
        struct IInspectable **a2)
{
  RTL_SRWLOCK *v4; // rbx
  int DownloadSizeString; // ebx
  SystemSettings::DataModel *v6; // rcx
  unsigned __int16 **v8; // [rsp+28h] [rbp-39h] BYREF
  unsigned __int16 *v9; // [rsp+30h] [rbp-31h] BYREF
  __int64 v10; // [rsp+38h] [rbp-29h]
  __int64 v11; // [rsp+40h] [rbp-21h]
  RTL_SRWLOCK *v12[2]; // [rsp+48h] [rbp-19h] BYREF
  SystemSettings::DataModel *v13[4]; // [rsp+58h] [rbp-9h] BYREF
  void *v14[4]; // [rsp+78h] [rbp+17h] BYREF

  v12[1] = (RTL_SRWLOCK *)-2LL;
  v4 = a1 + 31;
  AcquireSRWLockShared(a1 + 31);
  v12[0] = v4;
  v8 = (unsigned __int16 **)&PreviousValue;
  DownloadSizeString = SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::GetDownloadSizeString(
                         (SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler *)a1,
                         (unsigned __int16 **)&v8);
  if ( DownloadSizeString >= 0 && v8 )
  {
    v9 = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    std::wstring::wstring(v14, &a1[37].Ptr);
    std::operator+<unsigned short>(v13, v14, (char *)L"_ActionDescription");
    std::wstring::_Tidy(v14, 1, 0LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
    v10 = -1LL;
    v11 = -1LL;
    v6 = (SystemSettings::DataModel *)v13;
    if ( v13[3] >= (SystemSettings::DataModel *)8 )
      v6 = v13[0];
    DownloadSizeString = SystemSettings::DataModel::FormatResourceMessageArgAlloc(v6, &v9, v8);
    if ( DownloadSizeString >= 0 && v9 )
      DownloadSizeString = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v9, a2);
    std::wstring::_Tidy((void **)v13, 1, 0LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(v12);
  return (unsigned int)DownloadSizeString;
}
