/*
 * XREFs of ?GetTelemetryEventMessage@ETWTriggerInst@Diagnostics@Microsoft@@UEBA?BUAgentTelemetryEventMessage@23@XZ @ 0x1801B74A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerLatency@23@XZ @ 0x18004CE98 (-GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerLatency@23@XZ.c)
 *     ?GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerPersistence@23@XZ @ 0x18004CED4 (-GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerPersistence@23@XZ.c)
 *     ?GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVStorageBufferType@23@XZ @ 0x18004CFE4 (-GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVStorageBufferType@23@XZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ETWTriggerInst::GetTelemetryEventMessage(__int64 a1, __int64 a2)
{
  __int128 v3; // xmm7
  __int128 *v4; // rax
  unsigned __int8 v5; // r12
  char v6; // bp
  char v7; // si
  __int128 v8; // xmm6
  char v9; // di
  __int64 v10; // r15
  __int64 v11; // r14
  char v12; // bl
  char v13; // cl
  __int64 result; // rax
  _BYTE v15[4]; // [rsp+20h] [rbp-78h] BYREF
  int v16; // [rsp+24h] [rbp-74h]
  int v17; // [rsp+28h] [rbp-70h]
  int v18; // [rsp+2Ch] [rbp-6Ch]
  char v19; // [rsp+A0h] [rbp+8h]
  char v21; // [rsp+B0h] [rbp+18h] BYREF
  char v22; // [rsp+B8h] [rbp+20h] BYREF

  v3 = *(_OWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
  v4 = (__int128 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 56LL))(a1);
  v5 = *(_BYTE *)(a1 + 572);
  v6 = *(_BYTE *)(a1 + 929);
  v7 = *(_BYTE *)(a1 + 272);
  v8 = *v4;
  v19 = BYTE2(qword_1803864AE);
  v16 = *(_DWORD *)(a1 + 968);
  v18 = *(_DWORD *)(a1 + 664);
  v17 = *(_DWORD *)(a1 + 560);
  v9 = *Microsoft::Diagnostics::IAsimovEvent::GetStorageBufferType(a1, &v21);
  v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 40LL))(a1);
  v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 32LL))(a1);
  v12 = *Microsoft::Diagnostics::IAsimovEvent::GetPersistence(a1, &v22);
  v13 = *Microsoft::Diagnostics::IAsimovEvent::GetLatency(a1, v15);
  *(_BYTE *)a2 &= 0xE0u;
  *(_BYTE *)(a2 + 1) = v13;
  *(_BYTE *)(a2 + 2) = v12;
  *(_BYTE *)a2 |= v5 & 3 | (v5 >> 3) & 0xC | (16 * (v19 & 1));
  *(_DWORD *)(a2 + 8) = v16;
  *(_DWORD *)(a2 + 64) = v17;
  *(_DWORD *)(a2 + 68) = v18;
  result = a2;
  *(_OWORD *)(a2 + 32) = v8;
  *(_BYTE *)(a2 + 3) = v7;
  *(_OWORD *)(a2 + 48) = v3;
  *(_BYTE *)(a2 + 4) = v6;
  *(_BYTE *)(a2 + 5) = v9;
  *(_QWORD *)(a2 + 16) = v11;
  *(_QWORD *)(a2 + 24) = v10;
  return result;
}
