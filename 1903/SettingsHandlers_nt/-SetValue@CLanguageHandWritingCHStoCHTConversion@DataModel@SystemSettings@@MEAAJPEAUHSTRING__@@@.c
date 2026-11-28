/*
 * XREFs of ?SetValue@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18013F850
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180010D64 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012684 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800AB7A4 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800DA688 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800DC5D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetCHStoCHTConversionStyle@CHandWritingData@@QEAAJW4STMappingStyle@@@Z @ 0x18014638C (-SetCHStoCHTConversionStyle@CHandWritingData@@QEAAJW4STMappingStyle@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion::SetValue(
        RTL_SRWLOCK *this,
        SystemSettings::DataModel *a2)
{
  RTL_SRWLOCK *v4; // rbx
  int ResourceStringById; // ebx
  int v6; // edi
  unsigned __int16 **v7; // r8
  const unsigned __int16 *v8; // r8
  HSTRING v10; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v11; // [rsp+30h] [rbp-D8h]
  __int64 v12; // [rsp+38h] [rbp-D0h]
  RTL_SRWLOCK *v13[3]; // [rsp+40h] [rbp-C8h] BYREF
  wchar_t Buffer[128]; // [rsp+58h] [rbp-B0h] BYREF

  v13[1] = (RTL_SRWLOCK *)-2LL;
  v4 = this + 26;
  AcquireSRWLockShared(this + 26);
  v13[0] = v4;
  ResourceStringById = 0;
  v6 = 0;
  while ( v6 <= 2 )
  {
    ResourceStringById = StringCchPrintfW(
                           Buffer,
                           128LL,
                           L"SystemSettings_Language_HandwritingCHStoCHTConversion_value%u",
                           (unsigned int)v6);
    if ( ResourceStringById >= 0 )
    {
      v10 = 0LL;
      v11 = 0LL;
      v12 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
      v11 = -1LL;
      v12 = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)Buffer,
                             (STRSAFE_LPWSTR *)&v10,
                             v7);
      if ( ResourceStringById >= 0 && SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)v10, v8) )
      {
        ResourceStringById = CHandWritingData::SetCHStoCHTConversionStyle(this[27].Ptr, (unsigned int)v6);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
        break;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
    }
    ++v6;
    if ( ResourceStringById < 0 )
      break;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(v13);
  return (unsigned int)ResourceStringById;
}
