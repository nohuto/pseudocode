/*
 * XREFs of ?GetTelemetryEventMessage@TimeTriggerInst@Diagnostics@Microsoft@@UEBA?BUAgentTelemetryEventMessage@23@XZ @ 0x1801729C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerLatency@23@XZ @ 0x1800417D8 (-GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerLatency@23@XZ.c)
 *     ?GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerPersistence@23@XZ @ 0x180041808 (-GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerPersistence@23@XZ.c)
 *     ?GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVStorageBufferType@23@XZ @ 0x180041918 (-GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVStorageBufferType@23@XZ.c)
 */

_BYTE *__fastcall Microsoft::Diagnostics::TimeTriggerInst::GetTelemetryEventMessage(_BYTE *a1, _BYTE *a2)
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
  char v19; // cl
  _BYTE *result; // rax
  char v21; // [rsp+90h] [rbp+8h] BYREF
  _BYTE *v22; // [rsp+98h] [rbp+10h]
  char v23; // [rsp+A0h] [rbp+18h] BYREF
  char v24; // [rsp+A8h] [rbp+20h] BYREF

  v22 = a2;
  v3 = *(_OWORD *)(*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)a1 + 56LL))(a1);
  v4 = (__int128 *)(*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)a1 + 48LL))(a1);
  v5 = BYTE4(qword_1802D6910);
  v6 = a1[380];
  v7 = a1[48];
  v8 = *v4;
  v11 = *Microsoft::Diagnostics::IAsimovEvent::GetStorageBufferType((__int64)a1, &v21, v9, v10);
  v12 = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)a1 + 32LL))(a1);
  v13 = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)a1 + 24LL))(a1);
  v16 = *Microsoft::Diagnostics::IAsimovEvent::GetPersistence((__int64)a1, &v23, v14, v15);
  v19 = *Microsoft::Diagnostics::IAsimovEvent::GetLatency((__int64)a1, &v24, v17, v18);
  result = v22;
  *v22 &= 0xE0u;
  *result |= v6 & 3 | (v6 >> 3) & 0xC | (16 * (v5 & 1));
  *((_DWORD *)result + 2) = 0;
  *((_OWORD *)result + 2) = v8;
  result[1] = v19;
  *((_OWORD *)result + 3) = v3;
  result[2] = v16;
  result[3] = v7;
  result[4] = 1;
  result[5] = v11;
  *((_QWORD *)result + 2) = v13;
  *((_QWORD *)result + 3) = v12;
  return result;
}
