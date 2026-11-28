/*
 * XREFs of ?GetTelemetryEventMessage@TimeTriggerInst@Diagnostics@Microsoft@@UEBA?BUAgentTelemetryEventMessage@23@XZ @ 0x1801C6FD0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerLatency@23@XZ @ 0x180052D10 (-GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerLatency@23@XZ.c)
 *     ?GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerPersistence@23@XZ @ 0x180052D54 (-GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerPersistence@23@XZ.c)
 *     ?GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVStorageBufferType@23@XZ @ 0x180052E6C (-GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVStorageBufferType@23@XZ.c)
 */

_BYTE *__fastcall Microsoft::Diagnostics::TimeTriggerInst::GetTelemetryEventMessage(__int64 a1, _BYTE *a2)
{
  __int128 v3; // xmm7
  __int128 *v4; // rax
  char v5; // r13
  unsigned __int8 v6; // r15
  char v7; // si
  __int128 v8; // xmm6
  __int64 v9; // r8
  const char *v10; // r9
  char v11; // di
  __int64 v12; // r14
  __int64 v13; // rbp
  __int64 v14; // r8
  const char *v15; // r9
  char v16; // bl
  __int64 v17; // r8
  const char *v18; // r9
  char *Latency; // rax
  _BYTE *v20; // r8
  char v21; // cl
  _BYTE *result; // rax
  int v23; // [rsp+20h] [rbp-78h]
  int v24; // [rsp+24h] [rbp-74h]
  char v25; // [rsp+A0h] [rbp+8h] BYREF
  _BYTE *v26; // [rsp+A8h] [rbp+10h]
  char v27; // [rsp+B0h] [rbp+18h] BYREF
  char v28; // [rsp+B8h] [rbp+20h] BYREF

  v26 = a2;
  v3 = *(_OWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
  v4 = (__int128 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 56LL))(a1);
  v5 = BYTE2(dword_18034508A);
  v6 = *(_BYTE *)(a1 + 380);
  v7 = *(_BYTE *)(a1 + 48);
  v8 = *v4;
  v24 = *(_DWORD *)(a1 + 472);
  v23 = *(_DWORD *)(a1 + 368);
  v11 = *Microsoft::Diagnostics::IAsimovEvent::GetStorageBufferType(a1, &v25, v9, v10);
  v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 40LL))(a1);
  v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 32LL))(a1);
  v16 = *Microsoft::Diagnostics::IAsimovEvent::GetPersistence(a1, &v27, v14, v15);
  Latency = Microsoft::Diagnostics::IAsimovEvent::GetLatency(a1, &v28, v17, v18);
  v20 = v26;
  v21 = *Latency;
  *v26 &= 0xE0u;
  *v20 |= v6 & 3 | (v6 >> 3) & 0xC | (16 * (v5 & 1));
  *((_DWORD *)v20 + 2) = 0;
  *((_DWORD *)v20 + 16) = v23;
  *((_OWORD *)v20 + 2) = v8;
  *((_DWORD *)v20 + 17) = v24;
  result = v20;
  *((_OWORD *)v20 + 3) = v3;
  v20[1] = v21;
  v20[2] = v16;
  v20[3] = v7;
  v20[4] = 1;
  v20[5] = v11;
  *((_QWORD *)v20 + 2) = v13;
  *((_QWORD *)v20 + 3) = v12;
  return result;
}
