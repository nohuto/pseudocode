/*
 * XREFs of ?GetTelemetryEventMessage@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBA?BUAgentTelemetryEventMessage@23@XZ @ 0x1801B02C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerLatency@23@XZ @ 0x180052D10 (-GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerLatency@23@XZ.c)
 *     ?GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerPersistence@23@XZ @ 0x180052D54 (-GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerPersistence@23@XZ.c)
 *     ?GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVStorageBufferType@23@XZ @ 0x180052E6C (-GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVStorageBufferType@23@XZ.c)
 */

GUID *__fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::GetTelemetryEventMessage(
        __int64 a1,
        GUID *a2,
        __int64 a3,
        const char *a4)
{
  const struct _GUID *v5; // rax
  unsigned __int8 v6; // r12
  char v7; // si
  unsigned int v8; // r13d
  struct _GUID v9; // xmm6
  char v10; // di
  __int64 v11; // r14
  __int64 v12; // rbp
  __int64 v13; // r8
  const char *v14; // r9
  char v15; // bl
  __int64 v16; // r8
  const char *v17; // r9
  char *Latency; // rax
  GUID *v19; // r8
  char v20; // cl
  char v21; // dl
  GUID *result; // rax
  int v23; // [rsp+20h] [rbp-78h]
  char v24; // [rsp+A0h] [rbp+8h] BYREF
  GUID *v25; // [rsp+A8h] [rbp+10h]
  char v26; // [rsp+B0h] [rbp+18h] BYREF
  char v27; // [rsp+B8h] [rbp+20h] BYREF

  v25 = a2;
  v5 = (const struct _GUID *)&s_microsoftPartnerGroupId;
  v6 = *(_BYTE *)(a1 + 380);
  v7 = *(_BYTE *)(a1 + 48);
  if ( !*(_BYTE *)(a1 + 760) )
    v5 = &s_microsoftTelemetryGroupId;
  v8 = *(_DWORD *)(a1 + 368);
  v9 = *v5;
  v23 = *(_DWORD *)(a1 + 472);
  v10 = *Microsoft::Diagnostics::IAsimovEvent::GetStorageBufferType(a1, &v24, a3, a4);
  v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 40LL))(a1);
  v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 32LL))(a1);
  v15 = *Microsoft::Diagnostics::IAsimovEvent::GetPersistence(a1, &v26, v13, v14);
  Latency = Microsoft::Diagnostics::IAsimovEvent::GetLatency(a1, &v27, v16, v17);
  v19 = v25;
  v20 = *Latency;
  LOBYTE(Latency) = v25->Data1 & 0xE0;
  BYTE1(v25->Data1) = v20;
  v21 = (unsigned __int8)Latency | (v6 >> 3) & 0xC;
  BYTE2(v19->Data1) = v15;
  *(_DWORD *)v19->Data4 = 0;
  v19[2] = v9;
  *(_DWORD *)&v19[4].Data2 = v23;
  result = v19;
  v19[3] = GUID_NULL;
  LOBYTE(v19->Data1) = v6 & 3 | v21;
  HIBYTE(v19->Data1) = v7;
  LOBYTE(v19->Data2) = 1;
  HIBYTE(v19->Data2) = v10;
  *(_QWORD *)&v19[1].Data1 = v12;
  *(_QWORD *)v19[1].Data4 = v11;
  v19[4].Data1 = v8;
  return result;
}
