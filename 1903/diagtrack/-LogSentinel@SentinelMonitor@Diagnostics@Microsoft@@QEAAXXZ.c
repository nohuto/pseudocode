/*
 * XREFs of ?LogSentinel@SentinelMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x180229E50
 * Callers:
 *     ?LogSentinels@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180224DBC (-LogSentinels@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NVTriggerCategory@23@@Z @ 0x180229878 (-IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NVTriggerCategory@23@@Z.c)
 *     ?SaveValue@EventMonitor@Diagnostics@Microsoft@@IEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x18022ABD8 (-SaveValue@EventMonitor@Diagnostics@Microsoft@@IEBAXV-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

void __fastcall Microsoft::Diagnostics::SentinelMonitor::LogSentinel(Microsoft::Diagnostics::SentinelMonitor *this)
{
  int v2; // ebx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  const GUID *v6; // r8
  const GUID *v7; // r9
  int v8; // eax
  const GUID *v9; // r8
  const GUID *v10; // r9
  int v11; // eax
  const GUID *v12; // r8
  const GUID *v13; // r9
  int v14; // eax
  const GUID *v15; // r8
  const GUID *v16; // r9
  int v17; // eax
  _DWORD v18[4]; // [rsp+30h] [rbp-9h] BYREF
  __int128 v19; // [rsp+40h] [rbp+7h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp+17h] BYREF
  _DWORD *v21; // [rsp+70h] [rbp+37h]
  int v22; // [rsp+78h] [rbp+3Fh]
  int v23; // [rsp+7Ch] [rbp+43h]

  if ( *((_DWORD *)this + 23) )
  {
    if ( Microsoft::Diagnostics::SentinelMonitor::IsCategorySampledIn(2) )
    {
      v2 = *((_DWORD *)this + 24);
      *((_DWORD *)this + 24) = (unsigned int)(v2 + 1) < *((_DWORD *)this + 23) ? v2 + 1 : 0;
      v19 = *(_OWORD *)&off_18029F730;
      Microsoft::Diagnostics::EventMonitor::SaveValue(this, &v19);
      if ( !v2 )
      {
        v3 = *((_DWORD *)this + 20);
        if ( v3 )
        {
          v4 = v3 - 1;
          if ( v4 )
          {
            v5 = v4 - 1;
            if ( v5 )
            {
              if ( v5 == 1 && (unsigned int)dword_18037A168 > 5 )
              {
                if ( TlgKeywordOn((TraceLoggingHProvider)&dword_18037A168, 0x400000000000uLL) )
                {
                  v8 = *((_DWORD *)this + 21);
                  v23 = 0;
                  v18[0] = v8;
                  v21 = v18;
                  v22 = 4;
                  TlgWrite(
                    (TraceLoggingHProvider)&dword_18037A168,
                    &unk_1802E3E71,
                    v6,
                    v7,
                    3u,
                    (EVENT_DATA_DESCRIPTOR *)pData);
                }
              }
            }
            else if ( (unsigned int)dword_18037A168 > 5
                   && TlgKeywordOn((TraceLoggingHProvider)&dword_18037A168, 0x400000000000uLL) )
            {
              v11 = *((_DWORD *)this + 21);
              v23 = 0;
              v18[0] = v11;
              v21 = v18;
              v22 = 4;
              TlgWrite(
                (TraceLoggingHProvider)&dword_18037A168,
                &unk_1802E3E40,
                v9,
                v10,
                3u,
                (EVENT_DATA_DESCRIPTOR *)pData);
            }
          }
          else if ( (unsigned int)dword_18037A168 > 5
                 && TlgKeywordOn((TraceLoggingHProvider)&dword_18037A168, 0x400000000000uLL) )
          {
            v14 = *((_DWORD *)this + 21);
            v23 = 0;
            v18[0] = v14;
            v21 = v18;
            v22 = 4;
            TlgWrite(
              (TraceLoggingHProvider)&dword_18037A168,
              &unk_1802E3EBB,
              v12,
              v13,
              3u,
              (EVENT_DATA_DESCRIPTOR *)pData);
          }
        }
        else if ( (unsigned int)dword_18037A168 > 5
               && TlgKeywordOn((TraceLoggingHProvider)&dword_18037A168, 0x400000000000uLL) )
        {
          v17 = *((_DWORD *)this + 21);
          v23 = 0;
          v18[0] = v17;
          v21 = v18;
          v22 = 4;
          TlgWrite(
            (TraceLoggingHProvider)&dword_18037A168,
            &unk_1802E3E95,
            v15,
            v16,
            3u,
            (EVENT_DATA_DESCRIPTOR *)pData);
        }
        ++*((_DWORD *)this + 21);
        v19 = *(_OWORD *)&off_18029F720;
        Microsoft::Diagnostics::EventMonitor::SaveValue(this, &v19);
      }
    }
  }
}
