/*
 * XREFs of ?LogSentinel@SentinelMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x180217F90
 * Callers:
 *     ?LogSentinels@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18021281C (-LogSentinels@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NVTriggerCategory@23@@Z @ 0x180217990 (-IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NVTriggerCategory@23@@Z.c)
 *     ?SaveValue@EventMonitor@Diagnostics@Microsoft@@IEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x180218CB8 (-SaveValue@EventMonitor@Diagnostics@Microsoft@@IEBAXV-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

void __fastcall Microsoft::Diagnostics::SentinelMonitor::LogSentinel(Microsoft::Diagnostics::SentinelMonitor *this)
{
  int v2; // ebx
  bool v3; // cf
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  const GUID *v7; // r8
  const GUID *v8; // r9
  int v9; // eax
  const GUID *v10; // r8
  const GUID *v11; // r9
  int v12; // eax
  const GUID *v13; // r8
  const GUID *v14; // r9
  int v15; // eax
  const GUID *v16; // r8
  const GUID *v17; // r9
  int v18; // eax
  _DWORD v19[4]; // [rsp+30h] [rbp-9h] BYREF
  __int128 v20; // [rsp+40h] [rbp+7h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp+17h] BYREF
  _DWORD *v22; // [rsp+70h] [rbp+37h]
  int v23; // [rsp+78h] [rbp+3Fh]
  int v24; // [rsp+7Ch] [rbp+43h]

  if ( *((_DWORD *)this + 23) )
  {
    if ( Microsoft::Diagnostics::SentinelMonitor::IsCategorySampledIn(2) )
    {
      v2 = *((_DWORD *)this + 24);
      v3 = (unsigned int)(v2 + 1) < *((_DWORD *)this + 23);
      v20 = *(_OWORD *)&off_180271BD0;
      *((_DWORD *)this + 24) = v3 ? v2 + 1 : 0;
      Microsoft::Diagnostics::EventMonitor::SaveValue(this, &v20);
      if ( !v2 )
      {
        v4 = *((_DWORD *)this + 20);
        if ( v4 )
        {
          v5 = v4 - 1;
          if ( v5 )
          {
            v6 = v5 - 1;
            if ( v6 )
            {
              if ( v6 == 1 && (unsigned int)dword_18033E238 > 5 )
              {
                if ( TlgKeywordOn((TraceLoggingHProvider)&dword_18033E238, 0x400000000000uLL) )
                {
                  v9 = *((_DWORD *)this + 21);
                  v24 = 0;
                  v19[0] = v9;
                  v22 = v19;
                  v23 = 4;
                  TlgWrite(
                    (TraceLoggingHProvider)&dword_18033E238,
                    &unk_1802BBC24,
                    v7,
                    v8,
                    3u,
                    (EVENT_DATA_DESCRIPTOR *)pData);
                }
              }
            }
            else if ( (unsigned int)dword_18033E238 > 5
                   && TlgKeywordOn((TraceLoggingHProvider)&dword_18033E238, 0x400000000000uLL) )
            {
              v12 = *((_DWORD *)this + 21);
              v24 = 0;
              v19[0] = v12;
              v22 = v19;
              v23 = 4;
              TlgWrite(
                (TraceLoggingHProvider)&dword_18033E238,
                &unk_1802BBC99,
                v10,
                v11,
                3u,
                (EVENT_DATA_DESCRIPTOR *)pData);
            }
          }
          else if ( (unsigned int)dword_18033E238 > 5
                 && TlgKeywordOn((TraceLoggingHProvider)&dword_18033E238, 0x400000000000uLL) )
          {
            v15 = *((_DWORD *)this + 21);
            v24 = 0;
            v19[0] = v15;
            v22 = v19;
            v23 = 4;
            TlgWrite(
              (TraceLoggingHProvider)&dword_18033E238,
              &unk_1802BBC6E,
              v13,
              v14,
              3u,
              (EVENT_DATA_DESCRIPTOR *)pData);
          }
        }
        else if ( (unsigned int)dword_18033E238 > 5
               && TlgKeywordOn((TraceLoggingHProvider)&dword_18033E238, 0x400000000000uLL) )
        {
          v18 = *((_DWORD *)this + 21);
          v24 = 0;
          v19[0] = v18;
          v22 = v19;
          v23 = 4;
          TlgWrite(
            (TraceLoggingHProvider)&dword_18033E238,
            &unk_1802BBC48,
            v16,
            v17,
            3u,
            (EVENT_DATA_DESCRIPTOR *)pData);
        }
        ++*((_DWORD *)this + 21);
        v20 = *(_OWORD *)&off_180271BC0;
        Microsoft::Diagnostics::EventMonitor::SaveValue(this, &v20);
      }
    }
  }
}
