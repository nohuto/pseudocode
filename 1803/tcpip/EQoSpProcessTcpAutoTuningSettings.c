/*
 * XREFs of EQoSpProcessTcpAutoTuningSettings @ 0x1C020B6C4
 * Callers:
 *     EQoSProcessGlobalSettings @ 0x1C020B370 (EQoSProcessGlobalSettings.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     EQoSQueryRegValueUnderQoSRootKey @ 0x1C020B04C (EQoSQueryRegValueUnderQoSRootKey.c)
 *     EQoSpLogAutoTuningSettingAndStatus @ 0x1C020B430 (EQoSpLogAutoTuningSettingAndStatus.c)
 *     EQoSpParseTcpAutoTuningSetting @ 0x1C020B518 (EQoSpParseTcpAutoTuningSetting.c)
 *     EQoSpUpdateTcpNSIProvider @ 0x1C020B780 (EQoSpUpdateTcpNSIProvider.c)
 */

__int64 EQoSpProcessTcpAutoTuningSettings()
{
  int v0; // ebx
  _BYTE v2[4]; // [rsp+30h] [rbp-48h] BYREF
  int v3; // [rsp+34h] [rbp-44h] BYREF
  int v4; // [rsp+38h] [rbp-40h] BYREF
  WCHAR SourceString[20]; // [rsp+40h] [rbp-38h] BYREF

  v4 = 0;
  v3 = 0;
  v2[0] = 0;
  v0 = EQoSQueryRegValueUnderQoSRootKey((const WCHAR *)L"Tcp Autotuning Level", 0x24u, SourceString, v2, &v3, &v4);
  if ( v0 >= 0 )
  {
    if ( v2[0] )
    {
      if ( v3 != 1 )
      {
        v0 = -1073741492;
        goto LABEL_9;
      }
      SourceString[17] = 0;
      v0 = EQoSpParseTcpAutoTuningSetting(SourceString);
    }
    else
    {
      EQoSpPolicyTcpAutoTuningSetting = -2;
    }
    if ( v0 >= 0 )
      EQoSpUpdateTcpNSIProvider();
  }
LABEL_9:
  EQoSpLogAutoTuningSettingAndStatus(v0);
  return (unsigned int)v0;
}
