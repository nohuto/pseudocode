/*
 * XREFs of ?GetTelemetryEventMessage@TimeTriggerInst@Diagnostics@Microsoft@@UEBA?BUAgentTelemetryEventMessage@23@XZ @ 0x18022F730
 * Callers:
 *     <none>
 * Callees:
 *     ?GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerLatency@23@XZ @ 0x1801239A8 (-GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerLatency@23@XZ.c)
 *     ?GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVStorageBufferType@23@XZ @ 0x1801239DC (-GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVStorageBufferType@23@XZ.c)
 *     ?GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerPersistence@23@XZ @ 0x1801286E0 (-GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerPersistence@23@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

_BYTE *__fastcall Microsoft::Diagnostics::TimeTriggerInst::GetTelemetryEventMessage(__int64 a1, _BYTE *a2, __int64 a3)
{
  char v3; // r13
  char *StorageBufferType; // rax
  unsigned __int8 v6; // r12
  char v7; // si
  __int128 v8; // xmm7
  __int128 v9; // xmm6
  __int64 v10; // r14
  __int64 v11; // rax
  char v12; // di
  __int64 v13; // rbp
  __int64 v14; // r8
  char v15; // bl
  __int64 v16; // r8
  char *Latency; // rax
  _BYTE *v18; // r8
  char v19; // cl
  _BYTE *result; // rax
  int v21; // [rsp+20h] [rbp-78h]
  int v22; // [rsp+24h] [rbp-74h]
  char v23; // [rsp+A0h] [rbp+8h] BYREF
  _BYTE *v24; // [rsp+A8h] [rbp+10h]
  char v25; // [rsp+B0h] [rbp+18h] BYREF
  char v26; // [rsp+B8h] [rbp+20h] BYREF

  v24 = a2;
  v3 = BYTE2(dword_180382AD6);
  v22 = *(_DWORD *)(a1 + 664);
  v21 = *(_DWORD *)(a1 + 560);
  StorageBufferType = Microsoft::Diagnostics::IAsimovEvent::GetStorageBufferType(a1, &v23, a3);
  v6 = *(_BYTE *)(a1 + 572);
  v7 = *StorageBufferType;
  v8 = *(_OWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
  v9 = *(_OWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 56LL))(a1);
  v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 40LL))(a1);
  v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 32LL))(a1);
  v12 = *(_BYTE *)(a1 + 272);
  v13 = v11;
  v15 = *Microsoft::Diagnostics::IAsimovEvent::GetPersistence(a1, &v25, v14);
  Latency = Microsoft::Diagnostics::IAsimovEvent::GetLatency(a1, &v26, v16);
  v18 = v24;
  v19 = *Latency;
  *v24 &= 0xE0u;
  *v18 |= v6 & 3 | (v6 >> 3) & 0xC | (16 * (v3 & 1));
  *((_DWORD *)v18 + 2) = 0;
  *((_DWORD *)v18 + 16) = v21;
  *((_OWORD *)v18 + 2) = v9;
  *((_DWORD *)v18 + 17) = v22;
  result = v18;
  *((_OWORD *)v18 + 3) = v8;
  v18[1] = v19;
  v18[2] = v15;
  v18[3] = v12;
  v18[4] = 1;
  v18[5] = v7;
  *((_QWORD *)v18 + 2) = v13;
  *((_QWORD *)v18 + 3) = v10;
  return result;
}
