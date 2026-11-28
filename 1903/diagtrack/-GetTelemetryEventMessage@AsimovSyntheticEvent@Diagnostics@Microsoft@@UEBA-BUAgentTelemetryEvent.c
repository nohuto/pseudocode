/*
 * XREFs of ?GetTelemetryEventMessage@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBA?BUAgentTelemetryEventMessage@23@XZ @ 0x1801AEA40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerLatency@23@XZ @ 0x180042B38 (-GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerLatency@23@XZ.c)
 *     ?GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerPersistence@23@XZ @ 0x180042B74 (-GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerPersistence@23@XZ.c)
 *     ?GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVStorageBufferType@23@XZ @ 0x180042C84 (-GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVStorageBufferType@23@XZ.c)
 */

GUID *__fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::GetTelemetryEventMessage(__int64 a1, GUID *a2)
{
  unsigned __int8 v2; // r12
  char v4; // si
  unsigned int v5; // r13d
  GUID v6; // xmm6
  char v7; // di
  __int64 v8; // r15
  __int64 v9; // rbp
  char v10; // bl
  char *Latency; // rax
  GUID *v12; // r8
  char v13; // cl
  char v14; // dl
  GUID *result; // rax
  int v16; // [rsp+20h] [rbp-78h]
  char v17; // [rsp+A0h] [rbp+8h] BYREF
  GUID *v18; // [rsp+A8h] [rbp+10h]
  char v19; // [rsp+B0h] [rbp+18h] BYREF
  char v20; // [rsp+B8h] [rbp+20h] BYREF

  v18 = a2;
  v2 = *(_BYTE *)(a1 + 572);
  v4 = *(_BYTE *)(a1 + 272);
  v5 = *(_DWORD *)(a1 + 560);
  v6 = *(GUID *)(a1 + 952);
  v16 = *(_DWORD *)(a1 + 664);
  v7 = *Microsoft::Diagnostics::IAsimovEvent::GetStorageBufferType(a1, &v17);
  v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 40LL))(a1);
  v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 32LL))(a1);
  v10 = *Microsoft::Diagnostics::IAsimovEvent::GetPersistence(a1, &v19);
  Latency = Microsoft::Diagnostics::IAsimovEvent::GetLatency(a1, &v20);
  v12 = v18;
  v13 = *Latency;
  LOBYTE(Latency) = v18->Data1 & 0xE0;
  BYTE1(v18->Data1) = v13;
  v14 = (unsigned __int8)Latency | (v2 >> 3) & 0xC;
  BYTE2(v12->Data1) = v10;
  *(_DWORD *)v12->Data4 = 0;
  v12[2] = v6;
  *(_DWORD *)&v12[4].Data2 = v16;
  result = v12;
  v12[3] = GUID_NULL;
  LOBYTE(v12->Data1) = v2 & 3 | v14;
  HIBYTE(v12->Data1) = v4;
  LOBYTE(v12->Data2) = 1;
  HIBYTE(v12->Data2) = v7;
  *(_QWORD *)&v12[1].Data1 = v9;
  *(_QWORD *)v12[1].Data4 = v8;
  v12[4].Data1 = v5;
  return result;
}
