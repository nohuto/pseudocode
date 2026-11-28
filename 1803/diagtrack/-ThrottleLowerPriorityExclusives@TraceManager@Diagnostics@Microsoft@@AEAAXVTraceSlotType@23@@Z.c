/*
 * XREFs of ?ThrottleLowerPriorityExclusives@TraceManager@Diagnostics@Microsoft@@AEAAXVTraceSlotType@23@@Z @ 0x18013B124
 * Callers:
 *     ?OnBeforeTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@K_NAEA_K2@Z @ 0x18013A13C (-OnBeforeTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@K_NAEA_K2@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?IsRunningTraceExclusive@TraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18013F040 (-IsRunningTraceExclusive@TraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801406C4 (-ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

void __fastcall Microsoft::Diagnostics::TraceManager::ThrottleLowerPriorityExclusives(__int64 a1, unsigned __int8 a2)
{
  unsigned int v4; // edx
  __int64 v5; // rax
  unsigned int v6; // r8d
  __int64 v7; // rcx
  __int64 v8; // rax
  Microsoft::Diagnostics::TraceSlot *v9; // rcx
  const GUID *v10; // r8
  const GUID *v11; // r9
  unsigned __int8 v13; // [rsp+30h] [rbp-9h] BYREF
  unsigned int v14; // [rsp+34h] [rbp-5h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp+7h] BYREF
  char *v16; // [rsp+60h] [rbp+27h]
  int v17; // [rsp+68h] [rbp+2Fh]
  int v18; // [rsp+6Ch] [rbp+33h]
  unsigned int *v19; // [rsp+70h] [rbp+37h]
  int v20; // [rsp+78h] [rbp+3Fh]
  int v21; // [rsp+7Ch] [rbp+43h]

  v4 = a2 + 1;
  v14 = v4;
  if ( v4 < 4 )
  {
    v5 = v4;
    v6 = v4;
    do
    {
      v7 = *(_QWORD *)(a1 + 8 * v5 + 16);
      v8 = *(_QWORD *)(v7 + 8) - *(_QWORD *)&GUID_NULL.Data1;
      if ( !v8 )
        v8 = *(_QWORD *)(v7 + 16) - *(_QWORD *)GUID_NULL.Data4;
      if ( v8 )
      {
        v9 = *(Microsoft::Diagnostics::TraceSlot **)(a1 + 8LL * v6 + 16);
        if ( !*((_BYTE *)v9 + 61) )
        {
          if ( Microsoft::Diagnostics::TraceSlot::IsRunningTraceExclusive(v9) )
          {
            if ( (unsigned int)hProvider > 4
              && (qword_1802D0100 & 0x44) != 0
              && (qword_1802D0108 & 0x44) == qword_1802D0108 )
            {
              v18 = 0;
              v21 = 0;
              v16 = (char *)&v13;
              v19 = &v14;
              v13 = a2;
              v17 = 1;
              v20 = 4;
              TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180233DAC, v10, v11, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
            }
            Microsoft::Diagnostics::TraceSlot::ThrottleSlot(*(Microsoft::Diagnostics::TraceSlot **)(a1 + 8LL * v14 + 16));
          }
          v4 = v14;
        }
      }
      v14 = ++v4;
      v6 = v4;
      v5 = v4;
    }
    while ( v4 < 4 );
  }
}
