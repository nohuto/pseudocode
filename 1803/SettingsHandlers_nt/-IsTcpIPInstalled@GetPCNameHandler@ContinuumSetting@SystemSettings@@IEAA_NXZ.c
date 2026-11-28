/*
 * XREFs of ?IsTcpIPInstalled@GetPCNameHandler@ContinuumSetting@SystemSettings@@IEAA_NXZ @ 0x1801E66EC
 * Callers:
 *     ?GetComputerShortName@GetPCNameHandler@ContinuumSetting@SystemSettings@@IEAAJPEAGK_N@Z @ 0x1801E51B4 (-GetComputerShortName@GetPCNameHandler@ContinuumSetting@SystemSettings@@IEAAJPEAGK_N@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::ContinuumSetting::GetPCNameHandler::IsTcpIPInstalled(
        SystemSettings::ContinuumSetting::GetPCNameHandler *this)
{
  char v1; // bl
  DWORD v3; // [rsp+50h] [rbp+8h] BYREF
  int v4; // [rsp+54h] [rbp+Ch]

  v4 = HIDWORD(this);
  v1 = 0;
  v3 = 0;
  if ( !SHRegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"System\\CurrentControlSet\\Services\\Tcpip\\Linkage",
          L"Export",
          0xFFFF,
          0LL,
          0LL,
          &v3) )
    return v3 > 2;
  return v1;
}
