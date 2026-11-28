/*
 * XREFs of ?ThrottleDownToNewCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18013AD7C
 * Callers:
 *     ?EnforceBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180139CC0 (-EnforceBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?GetTotalBufferBudgetInUse@TraceManager@Diagnostics@Microsoft@@AEBA_KXZ @ 0x180139FDC (-GetTotalBufferBudgetInUse@TraceManager@Diagnostics@Microsoft@@AEBA_KXZ.c)
 *     ?ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801406C4 (-ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

void __fastcall Microsoft::Diagnostics::TraceManager::ThrottleDownToNewCap(
        Microsoft::Diagnostics::TraceManager *this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  unsigned int i; // ebx
  __int64 v6; // rcx
  __int64 v7; // rax
  const GUID *v8; // r8
  const GUID *v9; // r9
  unsigned int v11; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  unsigned int *v13; // [rsp+58h] [rbp-20h]
  int v14; // [rsp+60h] [rbp-18h]
  int v15; // [rsp+64h] [rbp-14h]

  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x40) != 0 && (qword_1802D0108 & 0x40) == qword_1802D0108 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180233C4A, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  for ( i = 0; i < 4; ++i )
  {
    v11 = 3 - i;
    v6 = *((_QWORD *)this + 3 - i + 2);
    v7 = *(_QWORD *)(v6 + 8) - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v7 )
      v7 = *(_QWORD *)(v6 + 16) - *(_QWORD *)GUID_NULL.Data4;
    if ( v7 && !*(_BYTE *)(v6 + 61) )
    {
      if ( Microsoft::Diagnostics::TraceManager::GetTotalBufferBudgetInUse(this) <= *((_QWORD *)this + 34) )
        return;
      if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x40) != 0 && (qword_1802D0108 & 0x40) == qword_1802D0108 )
      {
        v15 = 0;
        v13 = &v11;
        v14 = 4;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180233C02, v8, v9, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
        LODWORD(v8) = v11;
      }
      Microsoft::Diagnostics::TraceSlot::ThrottleSlot(*((Microsoft::Diagnostics::TraceSlot **)this + (unsigned int)v8 + 2));
    }
  }
}
