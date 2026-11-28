/*
 * XREFs of ?get_Description@CDateTimeStatusSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18013BC80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D977 (memset_0.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800DAEB8 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800DCBB8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x1800F4854 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?FormatMessageArgAlloc@DataModel@SystemSettings@@YAJKPEBXKKPEAPEAGZZ @ 0x180138A98 (-FormatMessageArgAlloc@DataModel@SystemSettings@@YAJKPEBXKKPEAPEAGZZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDateTimeStatusSetting::get_Description(PVOID pv, HSTRING *a2)
{
  HSTRING v3; // rbx
  _TP_TIMER *ThreadpoolTimer; // rax
  unsigned __int16 **v6; // r8
  int ResourceStringById; // edi
  int v8; // eax
  _FILETIME pftDueTime; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v11; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v12; // [rsp+50h] [rbp-B0h]
  __int64 v13; // [rsp+58h] [rbp-A8h]
  unsigned int v14[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v15; // [rsp+68h] [rbp-98h]
  __int64 v16; // [rsp+70h] [rbp-90h]
  _SYSTEMTIME SystemTime; // [rsp+78h] [rbp-88h] BYREF
  WCHAR TimeStr[56]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR DateStr[152]; // [rsp+100h] [rbp+0h] BYREF

  v3 = 0LL;
  *(_QWORD *)&SystemTime.wYear = 0LL;
  *a2 = 0LL;
  *(_QWORD *)&SystemTime.wHour = 0LL;
  GetLocalTime(&SystemTime);
  if ( !*((_QWORD *)pv + 30) )
  {
    ThreadpoolTimer = CreateThreadpoolTimer(
                        SystemSettings::DataModel::CDateTimeStatusSetting::s_TimeDateEvalCallback,
                        pv,
                        0LL);
    *((_QWORD *)pv + 30) = ThreadpoolTimer;
    if ( ThreadpoolTimer )
    {
      pftDueTime = (_FILETIME)(10000000LL * SystemTime.wSecond - 600000000);
      SetThreadpoolTimer(ThreadpoolTimer, &pftDueTime, 0, 0);
    }
  }
  memset_0(TimeStr, 0, 0x64uLL);
  if ( !GetTimeFormatW(0x400u, 2u, &SystemTime, 0LL, TimeStr, 50) )
    TimeStr[0] = 0;
  memset_0(DateStr, 0, 0x12CuLL);
  if ( !GetDateFormatW(0x400u, 0x42u, &SystemTime, 0LL, DateStr, 150) )
    DateStr[0] = 0;
  *(_QWORD *)v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
  v15 = -1LL;
  v16 = -1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_DateTime_TimeDateStatusFormat",
                         (STRSAFE_LPWSTR *)v14,
                         v6);
  if ( ResourceStringById >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
    v12 = -1LL;
    v13 = -1LL;
    ResourceStringById = SystemSettings::DataModel::FormatMessageArgAlloc(
                           (SystemSettings::DataModel *)0x400,
                           *(const void **)v14,
                           0LL,
                           0,
                           &v11,
                           (unsigned __int16 **)TimeStr,
                           &unk_1802F25AC,
                           DateStr);
    if ( ResourceStringById >= 0 )
    {
      pftDueTime = 0LL;
      if ( v11 )
      {
        v8 = Windows::Internal::String::_InitializeHelper((HSTRING *)&pftDueTime, (const WCHAR *)v11);
        v3 = (HSTRING)pftDueTime;
        ResourceStringById = v8;
      }
      else
      {
        ResourceStringById = -2147467261;
      }
      *a2 = v3;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
  return (unsigned int)ResourceStringById;
}
