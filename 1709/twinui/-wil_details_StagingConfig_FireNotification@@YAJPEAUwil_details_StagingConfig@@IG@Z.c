/*
 * XREFs of ?wil_details_StagingConfig_FireNotification@@YAJPEAUwil_details_StagingConfig@@IG@Z @ 0x180176E00
 * Callers:
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x180062290 (-WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 * Callees:
 *     ?wil_details_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAKPEAX3@Z @ 0x18006368C (-wil_details_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAK.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1800FCAB0 (_alloca_probe.c)
 *     ?wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1KK@Z @ 0x180176B54 (-wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1K.c)
 */

__int64 __fastcall wil_details_StagingConfig_FireNotification(
        wil_details_StagingConfig *config,
        const __WIL__WNF_TYPE_ID *featureId,
        const void *serviceReportingKind)
{
  wil_details_StagingConfigUsageTrigger *triggers; // rbx
  __int16 v4; // si
  int v5; // r14d
  const __WIL__WNF_TYPE_ID *v7; // r9
  unsigned int i; // edi
  unsigned int v9; // eax
  unsigned int v10; // r8d
  unsigned int v11; // edx
  __int64 v12; // rcx
  _WORD *v13; // rax
  void *StateName; // [rsp+20h] [rbp-E0h]
  unsigned int TypeId; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int BufferSize; // [rsp+44h] [rbp-BCh] BYREF
  __WIL__WNF_STATE_NAME trigger; // [rsp+48h] [rbp-B8h] BYREF
  int CheckStamp; // [rsp+50h] [rbp-B0h] BYREF
  _WORD v20[2046]; // [rsp+54h] [rbp-ACh] BYREF

  triggers = config->triggers;
  v4 = (__int16)serviceReportingKind;
  v5 = (int)featureId;
  LODWORD(v7) = 0;
  for ( i = 0; i < config->header->featureUsageTriggerCount; ++i )
  {
    if ( triggers[i].featureId == v5 && triggers[i].serviceReportingKind == v4 )
    {
      trigger = (__WIL__WNF_STATE_NAME)triggers[i].trigger;
      do
      {
        TypeId = 4096;
        v9 = wil_details_NtQueryWnfStateData(
               &trigger,
               featureId,
               serviceReportingKind,
               &BufferSize,
               &CheckStamp,
               &TypeId);
        v7 = (const __WIL__WNF_TYPE_ID *)v9;
        if ( !v9 )
        {
          v10 = TypeId;
          v11 = 0;
          if ( (TypeId & 7) != 0 )
            v10 = 0;
          TypeId = v10;
          v12 = v10 >> 3;
          if ( (_DWORD)v12 )
          {
            v13 = v20;
            while ( *((_DWORD *)v13 - 1) != v5 || *v13 != v4 )
            {
              ++v11;
              v13 += 4;
              if ( v11 >= (unsigned int)v12 )
                goto LABEL_13;
            }
          }
          else
          {
LABEL_13:
            if ( (unsigned __int64)v10 + 8 <= 0x1000 )
            {
              v10 += 8;
              *(_DWORD *)&v20[4 * v12 - 2] = v5;
              TypeId = v10;
              v20[4 * v12] = v4;
            }
          }
          LODWORD(v7) = wil_details_NtUpdateWnfStateData(&trigger, &CheckStamp, v10, v7, StateName, BufferSize, 1u);
        }
      }
      while ( (_DWORD)v7 == -1073741823 );
    }
  }
  return (unsigned int)v7;
}
