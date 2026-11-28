/*
 * XREFs of EQoSpLogAppMarkingSettingAndStatus @ 0x1C022D218
 * Callers:
 *     EQoSpProcessAppMarkingSettings @ 0x1C022D4A8 (EQoSpProcessAppMarkingSettings.c)
 * Callees:
 *     McTemplateK0q @ 0x1C014D474 (McTemplateK0q.c)
 *     McTemplateK0d @ 0x1C01741CC (McTemplateK0d.c)
 */

int __fastcall EQoSpLogAppMarkingSettingAndStatus(__int64 a1, __int64 a2, __int64 a3)
{
  int result; // eax

  if ( (int)a1 >= 0 )
  {
    result = EQoSpPolicyAppMarkingSetting + 1;
    if ( (unsigned int)(EQoSpPolicyAppMarkingSetting + 1) <= 2 && (Microsoft_Windows_EQoSEnableBits & 2) != 0 )
      return McTemplateK0d(a1, &AppMarkingSettingInfo, a3, EQoSpPolicyAppMarkingSetting);
  }
  else if ( (Microsoft_Windows_EQoSEnableBits & 8) != 0 )
  {
    return McTemplateK0q((struct _MCGEN_TRACE_CONTEXT *)&EQOS_EVENT_PROVIDER_Context, &SettingAppMarkingError, 0LL, a1);
  }
  return result;
}
