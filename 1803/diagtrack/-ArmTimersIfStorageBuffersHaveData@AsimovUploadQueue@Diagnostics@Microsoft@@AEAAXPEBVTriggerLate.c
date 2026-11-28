/*
 * XREFs of ?ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXPEBVTriggerLatency@23@@Z @ 0x18005A6F8
 * Callers:
 *     ?StartTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x18005B96C (-StartTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?WorkCompleted@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXAEAVAsimovUploadWorkItem@23@@Z @ 0x18005BDB0 (-WorkCompleted@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXAEAVAsimovUploadWorkItem@23@@Z.c)
 *     ?NotifyInternetPresentUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x180087EC8 (-NotifyInternetPresentUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?AreAllPreCompressBuffersEmpty@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NVTriggerLatency@23@@Z @ 0x18005A668 (-AreAllPreCompressBuffersEmpty@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NVTriggerLatency@23.c)
 *     ?HasAnyPersistedData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NU?$optional@VTriggerPersistence@Diagnostics@Microsoft@@@better_enums@@VTriggerLatency@23@@Z @ 0x18005B19C (-HasAnyPersistedData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NU-$optional@VTriggerPersiste.c)
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800885B0 (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_traits@G@st.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::ArmTimersIfStorageBuffersHaveData(
        Microsoft::Diagnostics::AsimovUploadQueue *this,
        const struct Microsoft::Diagnostics::TriggerLatency *a2)
{
  char *v3; // rsi
  __int64 v4; // r14
  char v5; // bl
  __int64 v6; // rcx
  const GUID *v7; // r8
  const GUID *v8; // r9
  int v9; // eax
  char v11; // [rsp+38h] [rbp-9h] BYREF
  __int16 v12; // [rsp+3Ah] [rbp-7h]
  int v13; // [rsp+3Ch] [rbp-5h] BYREF
  char pData[32]; // [rsp+48h] [rbp+7h] BYREF
  char *v15; // [rsp+68h] [rbp+27h]
  int v16; // [rsp+70h] [rbp+2Fh]
  int v17; // [rsp+74h] [rbp+33h]
  int *v18; // [rsp+78h] [rbp+37h]
  int v19; // [rsp+80h] [rbp+3Fh]
  int v20; // [rsp+84h] [rbp+43h]

  v3 = (char *)&unk_18023D6D8;
  v4 = 3LL;
  do
  {
    v5 = *v3;
    if ( !a2 || v5 == *(_BYTE *)a2 )
    {
      if ( !Microsoft::Diagnostics::AsimovUploadQueue::AreAllPreCompressBuffersEmpty((__int64)this, *v3)
        || (v12 = 0,
            LOBYTE(v7) = v5,
            (unsigned __int8)Microsoft::Diagnostics::AsimovUploadQueue::HasAnyPersistedData(v6, 0LL, v7)) )
      {
        if ( a2 )
          v9 = *(char *)a2;
        else
          v9 = -1;
        v13 = v9;
        if ( (unsigned int)hProvider > 4
          && (qword_1802D0100 & 0x1000) != 0
          && (qword_1802D0108 & 0x1000) == qword_1802D0108 )
        {
          v17 = 0;
          v20 = 0;
          v15 = &v11;
          v18 = &v13;
          v11 = v5;
          v16 = 1;
          v19 = 4;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022ABDD, v7, v8, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        Microsoft::Diagnostics::SystemStateManager::SetTimer(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_1802D6888
                                                             + 1));
      }
    }
    ++v3;
    --v4;
  }
  while ( v4 );
}
