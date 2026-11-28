/*
 * XREFs of ?DoGetValueAsyncWork@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@UEAAXXZ @ 0x1800EB410
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_26cad52d00b42b52b92a839c277b834d_@@@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAAXAEBV_lambda_26cad52d00b42b52b92a839c277b834d_@@@Z @ 0x1800EC3C8 (--$_Notify@V_lambda_26cad52d00b42b52b92a839c277b834d_@@@-$CSingletonHelper@_N@DataModel@SystemSe.c)
 *     InternetTime_IsW32TimeServiceRunning @ 0x1801DF6E0 (InternetTime_IsW32TimeServiceRunning.c)
 *     InternetTime_IsTimeSyncScheduled @ 0x1801DF7B8 (InternetTime_IsTimeSyncScheduled.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     memset_0 @ 0x1802395FD (memset_0.c)
 */

void __fastcall SystemSettings::DataModel::CInternetTimeNotificationSingleton::DoGetValueAsyncWork(
        SystemSettings::DataModel::CInternetTimeNotificationSingleton *this)
{
  bool v2; // bl
  BOOL v3; // ebx
  DWORD pcbData[2]; // [rsp+38h] [rbp-D0h] BYREF
  DWORD pdwType[2]; // [rsp+40h] [rbp-C8h] BYREF
  LPWSTR NameBuffer; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR pszStr1[264]; // [rsp+58h] [rbp-B0h] BYREF

  v2 = 0;
  memset_0(pszStr1, 0, 0x208uLL);
  pcbData[0] = 520;
  if ( SHGetValueW(
         HKEY_LOCAL_MACHINE,
         L"System\\CurrentControlSet\\Services\\W32Time\\Parameters",
         L"Type",
         pdwType,
         pszStr1,
         pcbData)
    || StrCmpICW(pszStr1, L"NT5DS") && StrCmpICW(pszStr1, L"NoSync") )
  {
    if ( (unsigned int)InternetTime_IsW32TimeServiceRunning() )
      v2 = 1;
    else
      v2 = (unsigned int)InternetTime_IsTimeSyncScheduled() != 0;
  }
  *((_BYTE *)this + 208) = v2;
  v3 = 0;
  NameBuffer = 0LL;
  pcbData[0] = 0;
  if ( !NetGetJoinInformation(0LL, &NameBuffer, (PNETSETUP_JOIN_STATUS)pcbData) )
  {
    if ( pcbData[0] == 3 )
    {
      *(_QWORD *)pdwType = 0LL;
      if ( !DsGetDcNameW(0LL, 0LL, 0LL, 0LL, 0x800u, (PDOMAIN_CONTROLLER_INFOW *)pdwType) )
      {
        v3 = !SHRegGetBoolValueFromHKCUHKLM(
                L"Software\\Microsoft\\Windows\\CurrentVersion\\DateTime",
                L"TestSimulateNoDC");
        NetApiBufferFree(*(LPVOID *)pdwType);
      }
    }
    if ( NameBuffer )
      NetApiBufferFree(NameBuffer);
  }
  *((_BYTE *)this + 210) = 1;
  *((_BYTE *)this + 209) = v3;
  SystemSettings::DataModel::CSingletonHelper<bool>::_Notify<_lambda_26cad52d00b42b52b92a839c277b834d_>((char *)this + 40);
}
