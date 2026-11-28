/*
 * XREFs of EQoSpProcessAppMarkingSettings @ 0x1C023149C
 * Callers:
 *     EQoSProcessGlobalSettings @ 0x1C0231180 (EQoSProcessGlobalSettings.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     EQoSUpdateAppMarkingSetting @ 0x1C017438C (EQoSUpdateAppMarkingSetting.c)
 *     EQoSQueryRegValueUnderQoSRootKey @ 0x1C0230FE4 (EQoSQueryRegValueUnderQoSRootKey.c)
 *     EQoSpLogAppMarkingSettingAndStatus @ 0x1C02311E4 (EQoSpLogAppMarkingSettingAndStatus.c)
 *     EQoSpParseAppMarkingSetting @ 0x1C02312A0 (EQoSpParseAppMarkingSetting.c)
 */

__int64 EQoSpProcessAppMarkingSettings()
{
  __int64 v0; // rdx
  int v1; // ecx
  int v2; // ebx
  __int64 v3; // r8
  _BYTE v5[4]; // [rsp+30h] [rbp-38h] BYREF
  int v6; // [rsp+34h] [rbp-34h] BYREF
  int v7; // [rsp+38h] [rbp-30h] BYREF
  WCHAR SourceString[8]; // [rsp+40h] [rbp-28h] BYREF

  v7 = 0;
  v6 = 0;
  v5[0] = 0;
  v2 = EQoSQueryRegValueUnderQoSRootKey(
         (const WCHAR *)L"Application DSCP Marking Request",
         0x10u,
         SourceString,
         v5,
         &v6,
         &v7);
  if ( v2 >= 0 )
  {
    if ( v5[0] )
    {
      if ( v6 != 1 )
      {
        v2 = -1073741492;
        goto LABEL_9;
      }
      SourceString[7] = 0;
      v2 = EQoSpParseAppMarkingSetting(SourceString);
    }
    else
    {
      EQoSpPolicyAppMarkingSetting = -1;
    }
    if ( v2 >= 0 )
      EQoSUpdateAppMarkingSetting(v1);
  }
LABEL_9:
  EQoSpLogAppMarkingSettingAndStatus((unsigned int)v2, v0, v3);
  return (unsigned int)v2;
}
