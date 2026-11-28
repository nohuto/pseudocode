/*
 * XREFs of ?GetComputerShortName@GetPCNameHandler@ContinuumSetting@SystemSettings@@IEAAJPEAGK_N@Z @ 0x1801BA12C
 * Callers:
 *     ?GetValueString@GetPCNameHandler@ContinuumSetting@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801BADB0 (-GetValueString@GetPCNameHandler@ContinuumSetting@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800DBC9C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?IsTcpIPInstalled@GetPCNameHandler@ContinuumSetting@SystemSettings@@IEAA_NXZ @ 0x1801BB4D4 (-IsTcpIPInstalled@GetPCNameHandler@ContinuumSetting@SystemSettings@@IEAA_NXZ.c)
 */

int __fastcall SystemSettings::ContinuumSetting::GetPCNameHandler::GetComputerShortName(
        SystemSettings::ContinuumSetting::GetPCNameHandler *this,
        unsigned __int16 *a2)
{
  SystemSettings::ContinuumSetting::GetPCNameHandler *v3; // rcx
  int result; // eax
  bool v5; // sf
  DWORD nSize[6]; // [rsp+40h] [rbp-18h] BYREF
  DWORD pcbData; // [rsp+78h] [rbp+20h] BYREF

  nSize[0] = 260;
  *a2 = 0;
  pcbData = 0;
  if ( SHRegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"System\\CurrentControlSet\\Control\\NetworkProvider\\Order",
         L"ProviderOrder",
         2,
         0LL,
         0LL,
         &pcbData)
    || pcbData <= 2
    || !SystemSettings::ContinuumSetting::GetPCNameHandler::IsTcpIPInstalled(v3) )
  {
    if ( nSize[0] > 0x7FFFFFFF )
    {
      result = 534;
    }
    else
    {
      pcbData = 2 * nSize[0];
      result = RegGetValueW(
                 HKEY_LOCAL_MACHINE,
                 L"System\\CurrentControlSet\\Control\\ComputerName\\ComputerName",
                 L"ComputerName",
                 2u,
                 0LL,
                 a2,
                 &pcbData);
    }
    v5 = result < 0;
    if ( result )
    {
      if ( nSize[0] )
        *a2 = 0;
      v5 = result < 0;
      if ( result > 0 )
      {
        result = (unsigned __int16)result | 0x80070000;
        v5 = result < 0;
      }
    }
    if ( v5 )
    {
      if ( GetComputerNameExW(ComputerNamePhysicalNetBIOS, (LPWSTR)a2, nSize) )
        return 0;
      else
        return ResultFromKnownLastError();
    }
  }
  else
  {
    if ( nSize[0] > 0x7FFFFFFF )
    {
      result = 534;
    }
    else
    {
      pcbData = 2 * nSize[0];
      result = RegGetValueW(
                 HKEY_LOCAL_MACHINE,
                 L"System\\CurrentControlSet\\Services\\Tcpip\\Parameters",
                 L"Hostname",
                 2u,
                 0LL,
                 a2,
                 &pcbData);
    }
    if ( result )
    {
      if ( nSize[0] )
        *a2 = 0;
      if ( result > 0 )
        return (unsigned __int16)result | 0x80070000;
    }
  }
  return result;
}
