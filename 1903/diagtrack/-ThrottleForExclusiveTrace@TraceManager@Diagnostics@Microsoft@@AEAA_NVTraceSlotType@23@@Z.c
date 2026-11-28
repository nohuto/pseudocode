/*
 * XREFs of ?ThrottleForExclusiveTrace@TraceManager@Diagnostics@Microsoft@@AEAA_NVTraceSlotType@23@@Z @ 0x18018D588
 * Callers:
 *     ?OnBeforeTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@K_NAEA_K2@Z @ 0x18018B620 (-OnBeforeTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@K_NAEA_K2@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x180192FF8 (-ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

char __fastcall Microsoft::Diagnostics::TraceManager::ThrottleForExclusiveTrace(__int64 a1, unsigned __int8 a2)
{
  const struct _TlgProvider_t *v4; // rcx
  const GUID *v5; // r8
  const GUID *v6; // r9
  __int64 v7; // rax
  unsigned int v8; // edx
  __int64 v9; // rcx
  __int64 v10; // rax
  const GUID *v11; // r9
  const struct _TlgProvider_t *v12; // rcx
  const GUID *v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rax
  const struct _TlgProvider_t *v17; // rcx
  const GUID *v18; // r8
  const GUID *v19; // r9
  _BYTE v20[4]; // [rsp+38h] [rbp-19h] BYREF
  _DWORD v21[3]; // [rsp+3Ch] [rbp-15h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-9h] BYREF
  _BYTE *v23; // [rsp+68h] [rbp+17h]
  int v24; // [rsp+70h] [rbp+1Fh]
  int v25; // [rsp+74h] [rbp+23h]
  _DWORD *v26; // [rsp+78h] [rbp+27h]
  int v27; // [rsp+80h] [rbp+2Fh]
  int v28; // [rsp+84h] [rbp+33h]

  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
  {
    v25 = 0;
    v23 = v20;
    v20[0] = a2;
    v24 = 1;
    TlgWrite(v4, &unk_1802DE067, v5, v6, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v21[0] = 0;
  v7 = 0LL;
  v8 = 0;
  while ( 1 )
  {
    if ( (_DWORD)v7 == a2 )
    {
LABEL_11:
      LODWORD(v11) = 0;
      v21[0] = 0;
      do
      {
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
        {
          v25 = 0;
          v28 = 0;
          v23 = v20;
          v26 = v21;
          v20[0] = a2;
          v24 = 1;
          v27 = 4;
          TlgWrite(v12, &unk_1802DDFB2, v13, v11, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
          LODWORD(v11) = v21[0];
        }
        v14 = *(_QWORD *)(a1 + 8LL * (unsigned int)v11 + 16);
        v15 = *(_QWORD *)(v14 + 8) - *(_QWORD *)&GUID_NULL.Data1;
        if ( !v15 )
          v15 = *(_QWORD *)(v14 + 16) - *(_QWORD *)GUID_NULL.Data4;
        if ( v15 )
        {
          if ( !*(_BYTE *)(v14 + 61) )
          {
            Microsoft::Diagnostics::TraceSlot::ThrottleSlot((Microsoft::Diagnostics::TraceSlot *)v14);
            LODWORD(v11) = v21[0];
          }
        }
        LODWORD(v11) = (_DWORD)v11 + 1;
        v21[0] = (_DWORD)v11;
      }
      while ( (unsigned int)v11 < 4 );
      return 1;
    }
    v9 = *(_QWORD *)(a1 + 8 * v7 + 16);
    v10 = *(_QWORD *)(v9 + 8) - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v10 )
      v10 = *(_QWORD *)(v9 + 16) - *(_QWORD *)GUID_NULL.Data4;
    if ( v10 && !*(_BYTE *)(*(_QWORD *)(a1 + 8LL * v8 + 16) + 61LL) )
      break;
    v7 = v8 + 1;
    v21[0] = v7;
    ++v8;
    if ( (unsigned int)v7 >= 4 )
      goto LABEL_11;
  }
  if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
  {
    v25 = 0;
    v28 = 0;
    v23 = v20;
    v26 = v21;
    v20[0] = a2;
    v24 = 1;
    v27 = 4;
    TlgWrite(v17, &unk_1802DDF3D, v18, v19, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return 0;
}
