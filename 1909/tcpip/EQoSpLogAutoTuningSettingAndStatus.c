/*
 * XREFs of EQoSpLogAutoTuningSettingAndStatus @ 0x1C0231240
 * Callers:
 *     EQoSpProcessTcpAutoTuningSettings @ 0x1C0231554 (EQoSpProcessTcpAutoTuningSettings.c)
 * Callees:
 *     McTemplateK0q @ 0x1C014E56C (McTemplateK0q.c)
 *     McTemplateK0d @ 0x1C017562C (McTemplateK0d.c)
 */

ULONG __fastcall EQoSpLogAutoTuningSettingAndStatus(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG result; // eax

  if ( (int)a1 >= 0 )
  {
    if ( (EQoSpPolicyTcpAutoTuningSetting == -2 || (unsigned int)EQoSpPolicyTcpAutoTuningSetting <= 3)
      && (Microsoft_Windows_EQoSEnableBits & 2) != 0 )
    {
      return McTemplateK0d(a1, &TcpAutotuningLevelInfo, a3, EQoSpPolicyTcpAutoTuningSetting);
    }
  }
  else if ( (Microsoft_Windows_EQoSEnableBits & 8) != 0 )
  {
    return McTemplateK0q(
             (struct _MCGEN_TRACE_CONTEXT *)&EQOS_EVENT_PROVIDER_Context,
             &SettingTcpAutotuningError,
             0LL,
             a1);
  }
  return result;
}
