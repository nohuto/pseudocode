/*
 * XREFs of ?GetTelemetryEventMessage@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBA?BUAgentTelemetryEventMessage@23@XZ @ 0x18015E810
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerLatency@23@XZ @ 0x1800417D8 (-GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerLatency@23@XZ.c)
 *     ?GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerPersistence@23@XZ @ 0x180041808 (-GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerPersistence@23@XZ.c)
 *     ?GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVStorageBufferType@23@XZ @ 0x180041918 (-GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVStorageBufferType@23@XZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::GetTelemetryEventMessage(
        _BYTE *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  const struct _GUID *v6; // rax
  unsigned __int8 v7; // r12
  char v8; // si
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
  char v19; // cl
  char v20; // dl
  __int64 result; // rax
  char v22; // [rsp+80h] [rbp+8h] BYREF
  char v23; // [rsp+88h] [rbp+10h] BYREF
  char v24; // [rsp+90h] [rbp+18h] BYREF

  v6 = (const struct _GUID *)&s_microsoftPartnerGroupId;
  v7 = a1[380];
  v8 = a1[48];
  if ( !a1[664] )
    v6 = &s_microsoftTelemetryGroupId;
  v9 = *v6;
  v10 = *Microsoft::Diagnostics::IAsimovEvent::GetStorageBufferType((__int64)a1, &v22, a3, a4);
  v11 = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)a1 + 32LL))(a1);
  v12 = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)a1 + 24LL))(a1);
  v15 = *Microsoft::Diagnostics::IAsimovEvent::GetPersistence((__int64)a1, &v23, v13, v14);
  Latency = Microsoft::Diagnostics::IAsimovEvent::GetLatency((__int64)a1, &v24, v16, v17);
  *(_BYTE *)(a2 + 2) = v15;
  v19 = *Latency;
  LOBYTE(Latency) = *(_BYTE *)a2 & 0xE0;
  *(_BYTE *)(a2 + 1) = v19;
  *(_BYTE *)(a2 + 3) = v8;
  v20 = v7 & 3 | (unsigned __int8)Latency | (v7 >> 3) & 0xC;
  *(_BYTE *)(a2 + 4) = 1;
  *(_DWORD *)(a2 + 8) = 0;
  result = a2;
  *(struct _GUID *)(a2 + 32) = v9;
  *(_BYTE *)a2 = v20;
  *(GUID *)(a2 + 48) = GUID_NULL;
  *(_BYTE *)(a2 + 5) = v10;
  *(_QWORD *)(a2 + 16) = v12;
  *(_QWORD *)(a2 + 24) = v11;
  return result;
}
