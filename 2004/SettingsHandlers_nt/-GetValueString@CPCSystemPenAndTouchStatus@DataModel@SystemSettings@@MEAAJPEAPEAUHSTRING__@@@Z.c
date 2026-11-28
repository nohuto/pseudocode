/*
 * XREFs of ?GetValueString@CPCSystemPenAndTouchStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1800891C0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800132C0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005D068 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18005D0F4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?FormatMessageArgAllocHString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@ZZ @ 0x18008D1C4 (-FormatMessageArgAllocHString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@ZZ.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CPCSystemPenAndTouchStatus::GetValueString(
        SystemSettings::DataModel::CPCSystemPenAndTouchStatus *this,
        HSTRING *a2)
{
  int SystemMetrics; // r14d
  char v4; // bl
  bool v5; // r15
  unsigned __int16 **v6; // r8
  wchar_t *v7; // rcx
  int ResourceStringById; // ebx
  void *v9; // rsi
  wchar_t *v10; // rcx
  wchar_t *v11; // rcx
  LPVOID pv; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v14; // [rsp+30h] [rbp-D8h]
  __int64 v15; // [rsp+38h] [rbp-D0h]
  __int64 v16; // [rsp+40h] [rbp-C8h]
  __int64 v17; // [rsp+48h] [rbp-C0h]
  __int64 v18; // [rsp+50h] [rbp-B8h]
  __int64 v19; // [rsp+58h] [rbp-B0h]
  HSTRING Buffer[66]; // [rsp+68h] [rbp-A0h] BYREF

  v16 = -2LL;
  SystemMetrics = GetSystemMetrics(95);
  v4 = GetSystemMetrics(94);
  v5 = (unsigned int)GetTouchValidationStatus(0LL) == 1;
  StringCchPrintfW((wchar_t *)Buffer, 260LL, L"%d", (unsigned int)SystemMetrics);
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  if ( (v4 & 0xC) == 0 )
  {
    if ( (v4 & 3) != 0 )
    {
      if ( SystemMetrics > 1 )
      {
        pv = 0LL;
        v11 = L"SystemSettings_PCSystem_PenTouchNOpenLimitedFormat";
        if ( v5 )
          v11 = L"SystemSettings_PCSystem_PenTouchNOpenFullFormat";
        v14 = -1LL;
        v15 = -1LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (SystemSettings::DataModel *)v11,
                               (unsigned __int16 **)&pv,
                               v6);
        v9 = pv;
        if ( ResourceStringById >= 0 )
          ResourceStringById = SystemSettings::DataModel::FormatMessageArgAllocHString(
                                 pv,
                                 (const unsigned __int16 *)a2,
                                 Buffer);
        goto LABEL_17;
      }
      v10 = L"SystemSettings_PCSystem_PenTouchNOpenSingleTouch";
    }
    else
    {
      v10 = L"SystemSettings_PCSystem_PenTouchNOpenNoTouch";
    }
    return (unsigned int)SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)v10,
                           a2,
                           (HSTRING *)v6);
  }
  if ( (v4 & 3) == 0 )
  {
    v10 = L"SystemSettings_PCSystem_PenTouchPenSupport";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)v10,
                           a2,
                           (HSTRING *)v6);
  }
  if ( SystemMetrics <= 1 )
  {
    v10 = L"SystemSettings_PCSystem_PenTouchSingleTouch";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)v10,
                           a2,
                           (HSTRING *)v6);
  }
  pv = 0LL;
  v7 = L"SystemSettings_PCSystem_PenTouchLimitedFormat";
  if ( v5 )
    v7 = L"SystemSettings_PCSystem_PenTouchFullFormat";
  v14 = -1LL;
  v15 = -1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)v7,
                         (unsigned __int16 **)&pv,
                         v6);
  v9 = pv;
  if ( ResourceStringById >= 0 )
    ResourceStringById = SystemSettings::DataModel::FormatMessageArgAllocHString(
                           pv,
                           (const unsigned __int16 *)a2,
                           Buffer);
LABEL_17:
  if ( v9 )
    CoTaskMemFree(v9);
  return (unsigned int)ResourceStringById;
}
