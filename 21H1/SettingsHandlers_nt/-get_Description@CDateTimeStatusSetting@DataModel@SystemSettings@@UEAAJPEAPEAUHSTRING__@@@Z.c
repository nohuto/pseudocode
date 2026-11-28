/*
 * XREFs of ?get_Description@CDateTimeStatusSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800E3C80
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005B904 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18008B314 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?FormatMessageArgAlloc@DataModel@SystemSettings@@YAJKPEBXKKPEAPEAGZZ @ 0x1800EB100 (-FormatMessageArgAlloc@DataModel@SystemSettings@@YAJKPEBXKKPEAPEAGZZ.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     memset_0 @ 0x1802395FD (memset_0.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDateTimeStatusSetting::get_Description(PVOID pv, HSTRING *a2)
{
  _TP_TIMER *ThreadpoolTimer; // rax
  unsigned __int16 **v5; // r8
  int ResourceStringById; // ebx
  void *v7; // rcx
  HSTRING v8; // rax
  int v9; // eax
  _FILETIME pftDueTime; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pva; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v13; // [rsp+50h] [rbp-B0h]
  __int64 v14; // [rsp+58h] [rbp-A8h]
  unsigned __int16 *v15[3]; // [rsp+60h] [rbp-A0h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+78h] [rbp-88h] BYREF
  WCHAR TimeStr[56]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR DateStr[152]; // [rsp+100h] [rbp+0h] BYREF

  *a2 = 0LL;
  SystemTime = 0LL;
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
  v15[0] = 0LL;
  v15[1] = (unsigned __int16 *)-1LL;
  v15[2] = (unsigned __int16 *)-1LL;
  pva = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_DateTime_TimeDateStatusFormat",
                         v15,
                         v5);
  if ( ResourceStringById < 0 )
    goto LABEL_16;
  if ( pva )
    CoTaskMemFree(pva);
  v13 = -1LL;
  v14 = -1LL;
  ResourceStringById = SystemSettings::DataModel::FormatMessageArgAlloc(
                         (SystemSettings::DataModel *)0x400,
                         (unsigned int)v15[0],
                         0LL,
                         0,
                         (unsigned __int16 **)&pva,
                         (unsigned __int16 **)TimeStr,
                         &unk_1802C909C,
                         DateStr);
  if ( ResourceStringById < 0 )
  {
LABEL_16:
    v7 = pva;
  }
  else
  {
    v7 = pva;
    v8 = 0LL;
    pftDueTime = 0LL;
    if ( pva )
    {
      v9 = Windows::Internal::String::_InitializeHelper((HSTRING *)&pftDueTime, (const WCHAR *)pva);
      v7 = pva;
      ResourceStringById = v9;
      v8 = (HSTRING)pftDueTime;
    }
    else
    {
      ResourceStringById = -2147467261;
    }
    *a2 = v8;
  }
  if ( v7 )
  {
    CoTaskMemFree(v7);
    pva = 0LL;
  }
  v13 = 0LL;
  v14 = 0LL;
  if ( v15[0] )
    CoTaskMemFree(v15[0]);
  return (unsigned int)ResourceStringById;
}
