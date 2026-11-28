/*
 * XREFs of ?SetValue@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x18011BCD0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000FE90 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x1800CC0C8 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 *     SystemSettings::DataModel::CSingletonHelper_bool_::_Notify__lambda_26cad52d00b42b52b92a839c277b834d___ @ 0x18011AEB8 (SystemSettings--DataModel--CSingletonHelper_bool_--_Notify__lambda_26cad52d00b42b52b92a839c277b8.c)
 *     ?GetCurrent@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x18011B948 (-GetCurrent@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CTimeSetAutoSetting::SetValue(
        SystemSettings::DataModel::CTimeSetAutoSetting *this,
        unsigned __int8 a2)
{
  int v2; // edi
  int v3; // ebx
  const unsigned __int16 *v4; // r8
  struct SystemSettings::DataModel::CInternetTimeNotificationSingleton *Current; // rax
  int v7; // [rsp+20h] [rbp-68h]
  wchar_t Buffer[32]; // [rsp+30h] [rbp-58h] BYREF

  v2 = a2;
  memset_0(Buffer, 0, sizeof(Buffer));
  v7 = v2;
  v3 = StringCchPrintfW(Buffer, 32LL, L"%s %d", L"SetInternetTime", v7);
  if ( v3 >= 0 )
  {
    v3 = SystemSettings::DataModel::ExecuteAdminFlowWait(0LL, (__int64)Buffer, v4);
    if ( v3 >= 0 )
    {
      Current = SystemSettings::DataModel::CInternetTimeNotificationSingleton::GetCurrent();
      *((_BYTE *)Current + 208) = v2;
      SystemSettings::DataModel::CSingletonHelper_bool_::_Notify__lambda_26cad52d00b42b52b92a839c277b834d___((__int64)Current + 40);
    }
  }
  return (unsigned int)v3;
}
