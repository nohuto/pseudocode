/*
 * XREFs of ?wil_details_StagingConfig_FireNotification@@YAJPEAUwil_details_StagingConfig@@IGH@Z @ 0x18011EF70
 * Callers:
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x18007E6A0 (-WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 * Callees:
 *     ?wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1KK@Z @ 0x18000D788 (-wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1K.c)
 *     ?wil_details_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAKPEAX3@Z @ 0x180014810 (-wil_details_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAK.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1800C7AE0 (_alloca_probe.c)
 */

__int64 __fastcall wil_details_StagingConfig_FireNotification(
        wil_details_StagingConfig *config,
        const __WIL__WNF_TYPE_ID *featureId,
        const void *serviceReportingKind,
        int fireVariantConfigNotifications)
{
  wil_details_StagingConfigUsageTrigger *triggers; // rdi
  __int16 v6; // r14
  int v7; // esi
  unsigned int updated; // r10d
  unsigned int i; // ebx
  const __WIL__WNF_TYPE_ID *v11; // r9
  unsigned int v12; // r8d
  unsigned int v13; // edx
  __int64 v14; // rcx
  _WORD *v15; // rax
  void *StateName; // [rsp+20h] [rbp-E0h]
  unsigned int TypeId; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int BufferSize; // [rsp+44h] [rbp-BCh] BYREF
  __WIL__WNF_STATE_NAME trigger; // [rsp+48h] [rbp-B8h] BYREF
  int CheckStamp; // [rsp+50h] [rbp-B0h] BYREF
  _WORD v22[2046]; // [rsp+54h] [rbp-ACh] BYREF

  triggers = config->triggers;
  v6 = (__int16)serviceReportingKind;
  v7 = (int)featureId;
  updated = 0;
  for ( i = 0; i < config->header->featureUsageTriggerCount; ++i )
  {
    if ( triggers[i].featureId == v7
      && *((_WORD *)&triggers[i] + 6) == v6
      && ((*((_DWORD *)&triggers[i] + 3) & 0x10000) == 0 || fireVariantConfigNotifications) )
    {
      trigger = (__WIL__WNF_STATE_NAME)triggers[i].trigger;
      do
      {
        TypeId = 4096;
        updated = wil_details_NtQueryWnfStateData(
                    &trigger,
                    featureId,
                    serviceReportingKind,
                    &BufferSize,
                    &CheckStamp,
                    &TypeId);
        if ( !updated )
        {
          v12 = TypeId;
          v13 = 0;
          if ( (TypeId & 7) != 0 )
            v12 = 0;
          TypeId = v12;
          v14 = v12 >> 3;
          if ( (_DWORD)v14 )
          {
            v15 = v22;
            while ( *((_DWORD *)v15 - 1) != v7 || *v15 != v6 )
            {
              ++v13;
              v15 += 4;
              if ( v13 >= (unsigned int)v14 )
                goto LABEL_15;
            }
          }
          else
          {
LABEL_15:
            if ( (unsigned __int64)v12 + 8 <= 0x1000 )
            {
              v12 += 8;
              *(_DWORD *)&v22[4 * v14 - 2] = v7;
              TypeId = v12;
              v22[4 * v14] = v6;
            }
          }
          updated = wil_details_NtUpdateWnfStateData(&trigger, &CheckStamp, v12, v11, StateName, BufferSize, 1u);
        }
      }
      while ( updated == -1073741823 );
    }
  }
  return updated;
}
