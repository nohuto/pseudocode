/*
 * XREFs of ?ThrottleForExclusiveTrace@TraceManager@Diagnostics@Microsoft@@AEAA_NVTraceSlotType@23@@Z @ 0x18013AEDC
 * Callers:
 *     ?OnBeforeTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@K_NAEA_K2@Z @ 0x18013A13C (-OnBeforeTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@K_NAEA_K2@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801406C4 (-ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

char __fastcall Microsoft::Diagnostics::TraceManager::ThrottleForExclusiveTrace(
        __int64 a1,
        unsigned __int8 a2,
        const GUID *a3,
        const GUID *a4)
{
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // r8
  const GUID *v9; // r9
  __int64 v10; // rcx
  __int64 v11; // rax
  unsigned int v12; // ecx
  __int64 v15; // rax
  _BYTE v16[4]; // [rsp+38h] [rbp-9h] BYREF
  _DWORD v17[3]; // [rsp+3Ch] [rbp-5h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp+7h] BYREF
  _BYTE *v19; // [rsp+68h] [rbp+27h]
  int v20; // [rsp+70h] [rbp+2Fh]
  int v21; // [rsp+74h] [rbp+33h]
  _DWORD *v22; // [rsp+78h] [rbp+37h]
  int v23; // [rsp+80h] [rbp+3Fh]
  int v24; // [rsp+84h] [rbp+43h]

  v6 = qword_1802D0108;
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x40) != 0 && (qword_1802D0108 & 0x40) == qword_1802D0108 )
  {
    v21 = 0;
    v19 = v16;
    v16[0] = a2;
    v20 = 1;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180233C7B, a3, a4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    v6 = qword_1802D0108;
  }
  v17[0] = 0;
  v7 = 0LL;
  v8 = 0LL;
  v9 = (const GUID *)a2;
  while ( 1 )
  {
    if ( (_DWORD)v7 == a2 )
    {
LABEL_12:
      v12 = 0;
      v17[0] = 0;
      do
      {
        if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x40) != 0 && (v6 & 0x40) == v6 )
        {
          v21 = 0;
          v24 = 0;
          v19 = v16;
          v22 = v17;
          v16[0] = a2;
          v20 = 1;
          v23 = 4;
          TlgWrite(
            (TraceLoggingHProvider)&hProvider,
            &unk_180233B34,
            (LPCGUID)v8,
            v9,
            4u,
            (EVENT_DATA_DESCRIPTOR *)pData);
          v12 = v17[0];
          v6 = qword_1802D0108;
        }
        v8 = *(_QWORD *)(a1 + 8LL * v12 + 16);
        v15 = *(_QWORD *)(v8 + 8) - *(_QWORD *)&GUID_NULL.Data1;
        if ( !v15 )
          v15 = *(_QWORD *)(v8 + 16) - *(_QWORD *)GUID_NULL.Data4;
        if ( v15 )
        {
          if ( !*(_BYTE *)(v8 + 61) )
          {
            Microsoft::Diagnostics::TraceSlot::ThrottleSlot(*(Microsoft::Diagnostics::TraceSlot **)(a1 + 8LL * v12 + 16));
            v12 = v17[0];
            v6 = qword_1802D0108;
          }
        }
        v17[0] = ++v12;
      }
      while ( v12 < 4 );
      return 1;
    }
    v10 = *(_QWORD *)(a1 + 8 * v7 + 16);
    v11 = *(_QWORD *)(v10 + 8) - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v11 )
      v11 = *(_QWORD *)(v10 + 16) - *(_QWORD *)GUID_NULL.Data4;
    if ( v11 && !*(_BYTE *)(*(_QWORD *)(a1 + 8LL * (unsigned int)v8 + 16) + 61LL) )
      break;
    v7 = (unsigned int)(v8 + 1);
    v17[0] = v7;
    v8 = v7;
    if ( (unsigned int)v7 >= 4 )
      goto LABEL_12;
  }
  if ( (unsigned int)hProvider > 3 && (qword_1802D0100 & 0x40) != 0 && (v6 & 0x40) == v6 )
  {
    v21 = 0;
    v24 = 0;
    v19 = v16;
    v22 = v17;
    v16[0] = a2;
    v20 = 1;
    v23 = 4;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_180233B8D,
      (LPCGUID)v8,
      (LPCGUID)a2,
      4u,
      (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return 0;
}
