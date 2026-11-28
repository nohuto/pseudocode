/*
 * XREFs of ?ThrottleDownToNewCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018D440
 * Callers:
 *     ?EnforceBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018AFD8 (-EnforceBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?GetTotalBufferBudgetInUse@TraceManager@Diagnostics@Microsoft@@AEBA_KXZ @ 0x18018B4C4 (-GetTotalBufferBudgetInUse@TraceManager@Diagnostics@Microsoft@@AEBA_KXZ.c)
 *     ?ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x180192FF8 (-ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

void __fastcall Microsoft::Diagnostics::TraceManager::ThrottleDownToNewCap(Microsoft::Diagnostics::TraceManager *this)
{
  const GUID *v2; // r8
  const GUID *v3; // r9
  unsigned int i; // ebx
  __int64 v5; // rcx
  __int64 v6; // rax
  const GUID *v7; // r9
  const GUID *v8; // r8
  unsigned int v9; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  unsigned int *v11; // [rsp+58h] [rbp-20h]
  int v12; // [rsp+60h] [rbp-18h]
  int v13; // [rsp+64h] [rbp-14h]

  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DDE57, v2, v3, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  for ( i = 0; i < 4; ++i )
  {
    v9 = 3 - i;
    v5 = *((_QWORD *)this + 3 - i + 2);
    v6 = *(_QWORD *)(v5 + 8) - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v6 )
      v6 = *(_QWORD *)(v5 + 16) - *(_QWORD *)GUID_NULL.Data4;
    if ( v6 && !*(_BYTE *)(v5 + 61) )
    {
      if ( Microsoft::Diagnostics::TraceManager::GetTotalBufferBudgetInUse(this) <= *((_QWORD *)this + 44) )
        return;
      if ( hProvider > 4u )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
        {
          v13 = 0;
          v11 = &v9;
          v12 = 4;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DDE88, v8, v7, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
          LODWORD(v7) = v9;
        }
      }
      Microsoft::Diagnostics::TraceSlot::ThrottleSlot(*((Microsoft::Diagnostics::TraceSlot **)this + (unsigned int)v7 + 2));
    }
  }
}
