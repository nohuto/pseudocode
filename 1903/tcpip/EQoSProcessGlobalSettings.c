/*
 * XREFs of EQoSProcessGlobalSettings @ 0x1C0231180
 * Callers:
 *     EQoSpProcessPolicyChange @ 0x1C01709E4 (EQoSpProcessPolicyChange.c)
 * Callees:
 *     EQoSpProcessAppMarkingSettings @ 0x1C023149C (EQoSpProcessAppMarkingSettings.c)
 *     EQoSpProcessTcpAutoTuningSettings @ 0x1C0231554 (EQoSpProcessTcpAutoTuningSettings.c)
 */

__int64 __fastcall EQoSProcessGlobalSettings(char a1)
{
  int v1; // edi
  int v2; // ebx
  __int64 result; // rax

  v1 = a1 & 1;
  if ( (a1 & 1) == 0 || EQoSpPolicyTcpAutoTuningSetting == -1 )
    v2 = EQoSpProcessTcpAutoTuningSettings();
  else
    v2 = 0;
  if ( v2 >= 0 )
    v2 = 0;
  if ( !v1 || EQoSpPolicyAppMarkingSetting == -2 )
    result = EQoSpProcessAppMarkingSettings();
  else
    result = 0LL;
  if ( (int)result >= 0 )
    return (unsigned int)v2;
  return result;
}
