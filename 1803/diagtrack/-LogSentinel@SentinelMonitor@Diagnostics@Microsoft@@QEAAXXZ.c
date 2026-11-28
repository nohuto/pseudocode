/*
 * XREFs of ?LogSentinel@SentinelMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801BC370
 * Callers:
 *     ?LogSentinels@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801B7794 (-LogSentinels@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NVTriggerCategory@23@@Z @ 0x1801BBE44 (-IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NVTriggerCategory@23@@Z.c)
 *     ?SaveValue@EventMonitor@Diagnostics@Microsoft@@IEBAXPEBGK@Z @ 0x1801BD010 (-SaveValue@EventMonitor@Diagnostics@Microsoft@@IEBAXPEBGK@Z.c)
 */

void __fastcall Microsoft::Diagnostics::SentinelMonitor::LogSentinel(Microsoft::Diagnostics::SentinelMonitor *this)
{
  int v2; // ebx
  unsigned int v3; // r8d
  const GUID *v4; // r8
  const GUID *v5; // r9
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // [rsp+30h] [rbp-40h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-38h] BYREF
  int *v15; // [rsp+58h] [rbp-18h]
  int v16; // [rsp+60h] [rbp-10h]
  int v17; // [rsp+64h] [rbp-Ch]

  if ( *((_DWORD *)this + 23) )
  {
    if ( Microsoft::Diagnostics::SentinelMonitor::IsCategorySampledIn(2) )
    {
      v2 = *((_DWORD *)this + 24);
      v3 = (unsigned int)(v2 + 1) < *((_DWORD *)this + 23) ? v2 + 1 : 0;
      *((_DWORD *)this + 24) = v3;
      Microsoft::Diagnostics::EventMonitor::SaveValue(this, L"FireCount", v3);
      if ( !v2 )
      {
        v6 = *((_DWORD *)this + 20);
        if ( v6 )
        {
          v7 = v6 - 1;
          if ( v7 )
          {
            v8 = v7 - 1;
            if ( v8 )
            {
              if ( v8 == 1
                && (unsigned int)dword_1802D0240 > 5
                && (qword_1802D0250 & 0x400000000000LL) != 0
                && (qword_1802D0258 & 0x400000000000LL) == qword_1802D0258 )
              {
                v9 = *((_DWORD *)this + 21);
                v17 = 0;
                v13 = v9;
                v15 = &v13;
                v16 = 4;
                TlgWrite(
                  (TraceLoggingHProvider)&dword_1802D0240,
                  &unk_1802399C4,
                  v4,
                  v5,
                  3u,
                  (EVENT_DATA_DESCRIPTOR *)pData);
              }
            }
            else if ( (unsigned int)dword_1802D0240 > 5
                   && (qword_1802D0250 & 0x400000000000LL) != 0
                   && (qword_1802D0258 & 0x400000000000LL) == qword_1802D0258 )
            {
              v10 = *((_DWORD *)this + 21);
              v17 = 0;
              v13 = v10;
              v15 = &v13;
              v16 = 4;
              TlgWrite(
                (TraceLoggingHProvider)&dword_1802D0240,
                &unk_180239A0E,
                v4,
                v5,
                3u,
                (EVENT_DATA_DESCRIPTOR *)pData);
            }
          }
          else if ( (unsigned int)dword_1802D0240 > 5
                 && (qword_1802D0250 & 0x400000000000LL) != 0
                 && (qword_1802D0258 & 0x400000000000LL) == qword_1802D0258 )
          {
            v11 = *((_DWORD *)this + 21);
            v17 = 0;
            v13 = v11;
            v15 = &v13;
            v16 = 4;
            TlgWrite(
              (TraceLoggingHProvider)&dword_1802D0240,
              &unk_180239A3F,
              v4,
              v5,
              3u,
              (EVENT_DATA_DESCRIPTOR *)pData);
          }
        }
        else if ( (unsigned int)dword_1802D0240 > 5
               && (qword_1802D0250 & 0x400000000000LL) != 0
               && (qword_1802D0258 & 0x400000000000LL) == qword_1802D0258 )
        {
          v12 = *((_DWORD *)this + 21);
          v17 = 0;
          v13 = v12;
          v15 = &v13;
          v16 = 4;
          TlgWrite((TraceLoggingHProvider)&dword_1802D0240, &unk_1802399E8, v4, v5, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        Microsoft::Diagnostics::EventMonitor::SaveValue(this, L"SentinelSn", ++*((_DWORD *)this + 21));
      }
    }
  }
}
