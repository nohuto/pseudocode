/*
 * XREFs of ?GetTelemetryEventMessage@TimeTriggerInst@Diagnostics@Microsoft@@UEBA?BUAgentTelemetryEventMessage@23@XZ @ 0x1801CD560
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerLatency@23@XZ @ 0x18004CE98 (-GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerLatency@23@XZ.c)
 *     ?GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerPersistence@23@XZ @ 0x18004CED4 (-GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerPersistence@23@XZ.c)
 *     ?GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVStorageBufferType@23@XZ @ 0x18004CFE4 (-GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVStorageBufferType@23@XZ.c)
 */

_BYTE *__fastcall Microsoft::Diagnostics::TimeTriggerInst::GetTelemetryEventMessage(__int64 a1, _BYTE *a2)
{
  __int128 v3; // xmm7
  __int128 *v4; // rax
  char v5; // r13
  unsigned __int8 v6; // r15
  char v7; // si
  __int128 v8; // xmm6
  char v9; // di
  __int64 v10; // r14
  __int64 v11; // rbp
  char v12; // bl
  char *Latency; // rax
  _BYTE *v14; // r8
  char v15; // cl
  _BYTE *result; // rax
  int v17; // [rsp+20h] [rbp-78h]
  int v18; // [rsp+24h] [rbp-74h]
  char v19; // [rsp+A0h] [rbp+8h] BYREF
  _BYTE *v20; // [rsp+A8h] [rbp+10h]
  char v21; // [rsp+B0h] [rbp+18h] BYREF
  char v22; // [rsp+B8h] [rbp+20h] BYREF

  v20 = a2;
  v3 = *(_OWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
  v4 = (__int128 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 56LL))(a1);
  v5 = BYTE2(qword_1803864AE);
  v6 = *(_BYTE *)(a1 + 572);
  v7 = *(_BYTE *)(a1 + 272);
  v8 = *v4;
  v18 = *(_DWORD *)(a1 + 664);
  v17 = *(_DWORD *)(a1 + 560);
  v9 = *Microsoft::Diagnostics::IAsimovEvent::GetStorageBufferType(a1, &v19);
  v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 40LL))(a1);
  v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 32LL))(a1);
  v12 = *Microsoft::Diagnostics::IAsimovEvent::GetPersistence(a1, &v21);
  Latency = Microsoft::Diagnostics::IAsimovEvent::GetLatency(a1, &v22);
  v14 = v20;
  v15 = *Latency;
  *v20 &= 0xE0u;
  *v14 |= v6 & 3 | (v6 >> 3) & 0xC | (16 * (v5 & 1));
  *((_DWORD *)v14 + 2) = 0;
  *((_DWORD *)v14 + 16) = v17;
  *((_OWORD *)v14 + 2) = v8;
  *((_DWORD *)v14 + 17) = v18;
  result = v14;
  *((_OWORD *)v14 + 3) = v3;
  v14[1] = v15;
  v14[2] = v12;
  v14[3] = v7;
  v14[4] = 1;
  v14[5] = v9;
  *((_QWORD *)v14 + 2) = v11;
  *((_QWORD *)v14 + 3) = v10;
  return result;
}
