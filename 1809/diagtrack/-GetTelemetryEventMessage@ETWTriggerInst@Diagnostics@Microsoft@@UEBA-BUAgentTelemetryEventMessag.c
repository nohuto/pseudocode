/*
 * XREFs of ?GetTelemetryEventMessage@ETWTriggerInst@Diagnostics@Microsoft@@UEBA?BUAgentTelemetryEventMessage@23@XZ @ 0x1801C5840
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerLatency@23@XZ @ 0x180052D10 (-GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerLatency@23@XZ.c)
 *     ?GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerPersistence@23@XZ @ 0x180052D54 (-GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerPersistence@23@XZ.c)
 *     ?GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVStorageBufferType@23@XZ @ 0x180052E6C (-GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVStorageBufferType@23@XZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ETWTriggerInst::GetTelemetryEventMessage(__int64 a1, __int64 a2)
{
  __int128 v3; // xmm7
  __int128 *v4; // rax
  unsigned __int8 v5; // r12
  char v6; // bp
  char v7; // si
  __int128 v8; // xmm6
  __int64 v9; // r8
  const char *v10; // r9
  char v11; // di
  __int64 v12; // r15
  __int64 v13; // r14
  __int64 v14; // r8
  const char *v15; // r9
  char v16; // bl
  __int64 v17; // r8
  const char *v18; // r9
  char v19; // cl
  __int64 result; // rax
  _BYTE v21[4]; // [rsp+20h] [rbp-78h] BYREF
  int v22; // [rsp+24h] [rbp-74h]
  int v23; // [rsp+28h] [rbp-70h]
  int v24; // [rsp+2Ch] [rbp-6Ch]
  char v25; // [rsp+A0h] [rbp+8h]
  char v27; // [rsp+B0h] [rbp+18h] BYREF
  char v28; // [rsp+B8h] [rbp+20h] BYREF

  v3 = *(_OWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
  v4 = (__int128 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 56LL))(a1);
  v5 = *(_BYTE *)(a1 + 380);
  v6 = *(_BYTE *)(a1 + 737);
  v7 = *(_BYTE *)(a1 + 48);
  v8 = *v4;
  v25 = BYTE2(dword_18034508A);
  v22 = *(_DWORD *)(a1 + 776);
  v24 = *(_DWORD *)(a1 + 472);
  v23 = *(_DWORD *)(a1 + 368);
  v11 = *Microsoft::Diagnostics::IAsimovEvent::GetStorageBufferType(a1, &v27, v9, v10);
  v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 40LL))(a1);
  v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 32LL))(a1);
  v16 = *Microsoft::Diagnostics::IAsimovEvent::GetPersistence(a1, &v28, v14, v15);
  v19 = *Microsoft::Diagnostics::IAsimovEvent::GetLatency(a1, v21, v17, v18);
  *(_BYTE *)a2 &= 0xE0u;
  *(_BYTE *)(a2 + 1) = v19;
  *(_BYTE *)(a2 + 2) = v16;
  *(_BYTE *)a2 |= v5 & 3 | (v5 >> 3) & 0xC | (16 * (v25 & 1));
  *(_DWORD *)(a2 + 8) = v22;
  *(_DWORD *)(a2 + 64) = v23;
  *(_DWORD *)(a2 + 68) = v24;
  result = a2;
  *(_OWORD *)(a2 + 32) = v8;
  *(_BYTE *)(a2 + 3) = v7;
  *(_OWORD *)(a2 + 48) = v3;
  *(_BYTE *)(a2 + 4) = v6;
  *(_BYTE *)(a2 + 5) = v11;
  *(_QWORD *)(a2 + 16) = v13;
  *(_QWORD *)(a2 + 24) = v12;
  return result;
}
