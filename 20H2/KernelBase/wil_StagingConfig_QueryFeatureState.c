/*
 * XREFs of wil_StagingConfig_QueryFeatureState @ 0x1800E5424
 * Callers:
 *     wil_details_GetCurrentFeatureEnabledState @ 0x1800E56D4 (wil_details_GetCurrentFeatureEnabledState.c)
 * Callees:
 *     GetProcessHeap @ 0x1800516A0 (GetProcessHeap.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     wil_details_StagingConfig_Load @ 0x1800E5908 (wil_details_StagingConfig_Load.c)
 *     wil_details_StagingConfig_QueryFeatureState @ 0x1800E5BEC (wil_details_StagingConfig_QueryFeatureState.c)
 */

__int64 __fastcall wil_StagingConfig_QueryFeatureState(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  unsigned int v5; // esi
  unsigned int FeatureState; // edi
  PVOID v8; // rbx
  HANDLE ProcessHeap; // rax
  _BYTE v11[56]; // [rsp+30h] [rbp-148h] BYREF
  PVOID P; // [rsp+68h] [rbp-110h]
  int v13; // [rsp+80h] [rbp-F8h]
  __int64 v14; // [rsp+90h] [rbp-E8h] BYREF

  v5 = a3;
  FeatureState = 0;
  if ( !(unsigned int)wil_details_StagingConfig_Load(v11, a2, a3, &v14) )
  {
    FeatureState = wil_details_StagingConfig_QueryFeatureState(v11, a2, v5, a4);
    if ( v13 )
    {
      v8 = P;
      ProcessHeap = GetProcessHeap();
      RtlFreeHeap(ProcessHeap, 0, v8);
    }
  }
  return FeatureState;
}
