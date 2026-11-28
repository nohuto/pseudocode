/*
 * XREFs of ?GetTelemetryEventMessage@ETWTriggerInst@Diagnostics@Microsoft@@UEBA?BUAgentTelemetryEventMessage@23@XZ @ 0x180226DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerLatency@23@XZ @ 0x18011A96C (-GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerLatency@23@XZ.c)
 *     ?GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVStorageBufferType@23@XZ @ 0x18011A9A0 (-GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVStorageBufferType@23@XZ.c)
 *     ?GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerPersistence@23@XZ @ 0x18011F768 (-GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerPersistence@23@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ETWTriggerInst::GetTelemetryEventMessage(__int64 a1, __int64 a2, __int64 a3)
{
  char *StorageBufferType; // rax
  unsigned __int8 v5; // r13
  char v6; // si
  char v7; // bp
  __int128 v8; // xmm7
  __int128 v9; // xmm6
  __int64 v10; // r15
  __int64 v11; // rax
  char v12; // di
  __int64 v13; // r14
  __int64 v14; // r8
  char v15; // bl
  __int64 v16; // r8
  char v17; // cl
  __int64 result; // rax
  _BYTE v19[4]; // [rsp+20h] [rbp-78h] BYREF
  int v20; // [rsp+24h] [rbp-74h]
  int v21; // [rsp+28h] [rbp-70h]
  int v22; // [rsp+2Ch] [rbp-6Ch]
  char v23; // [rsp+A0h] [rbp+8h]
  char v25; // [rsp+B0h] [rbp+18h] BYREF
  char v26; // [rsp+B8h] [rbp+20h] BYREF

  v22 = *(_DWORD *)(a1 + 664);
  v21 = *(_DWORD *)(a1 + 560);
  v23 = BYTE2(dword_180385B26);
  StorageBufferType = Microsoft::Diagnostics::IAsimovEvent::GetStorageBufferType(a1, &v25, a3);
  v5 = *(_BYTE *)(a1 + 572);
  v6 = *(_BYTE *)(a1 + 929);
  v7 = *StorageBufferType;
  v20 = *(_DWORD *)(a1 + 968);
  v8 = *(_OWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
  v9 = *(_OWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 56LL))(a1);
  v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 40LL))(a1);
  v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 32LL))(a1);
  v12 = *(_BYTE *)(a1 + 272);
  v13 = v11;
  v15 = *Microsoft::Diagnostics::IAsimovEvent::GetPersistence(a1, &v26, v14);
  v17 = *Microsoft::Diagnostics::IAsimovEvent::GetLatency(a1, v19, v16);
  *(_BYTE *)a2 &= 0xE0u;
  *(_BYTE *)(a2 + 1) = v17;
  *(_BYTE *)(a2 + 2) = v15;
  *(_BYTE *)a2 |= v5 & 3 | (v5 >> 3) & 0xC | (16 * (v23 & 1));
  *(_DWORD *)(a2 + 8) = v20;
  *(_DWORD *)(a2 + 64) = v21;
  *(_DWORD *)(a2 + 68) = v22;
  result = a2;
  *(_OWORD *)(a2 + 32) = v9;
  *(_BYTE *)(a2 + 3) = v12;
  *(_OWORD *)(a2 + 48) = v8;
  *(_BYTE *)(a2 + 4) = v6;
  *(_BYTE *)(a2 + 5) = v7;
  *(_QWORD *)(a2 + 16) = v13;
  *(_QWORD *)(a2 + 24) = v10;
  return result;
}
