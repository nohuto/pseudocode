/*
 * XREFs of ?GetFailureInfo@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAPEBUFailureInfo@2@XZ @ 0x1801762D0
 * Callers:
 *     ?StopActivity@ColorGetValue@PersonalizeSettingsTelemetry@@MEAAXXZ @ 0x180187790 (-StopActivity@ColorGetValue@PersonalizeSettingsTelemetry@@MEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::GetFailureInfo(
        __int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax
  int v3; // ecx

  v1 = *(_QWORD *)(a1 + 48);
  result = 0LL;
  v3 = *(_DWORD *)(v1 + 76);
  if ( v3 < 0 && v3 == *(_DWORD *)(v1 + 84) )
    return v1 + 80;
  return result;
}
