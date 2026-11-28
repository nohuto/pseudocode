/*
 * XREFs of ?LogSentinel@SentinelMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800CD1B0
 * Callers:
 *     ?LogSentinels@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180129A4C (-LogSentinels@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180003A60 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NVTriggerCategory@23@@Z @ 0x1800CD340 (-IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NVTriggerCategory@23@@Z.c)
 *     ?SaveValue@EventMonitor@Diagnostics@Microsoft@@IEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x1800CD8F8 (-SaveValue@EventMonitor@Diagnostics@Microsoft@@IEBAXV-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

void __fastcall Microsoft::Diagnostics::SentinelMonitor::LogSentinel(Microsoft::Diagnostics::SentinelMonitor *this)
{
  Microsoft::Diagnostics::SentinelMonitor *v1; // rdi
  int v2; // ebx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned __int8 *v8; // rdx
  __int128 v9; // [rsp+30h] [rbp-10h] BYREF
  int v10; // [rsp+50h] [rbp+10h] BYREF

  v1 = this;
  if ( *((_DWORD *)this + 23) )
  {
    LOBYTE(this) = 2;
    if ( (unsigned __int8)Microsoft::Diagnostics::SentinelMonitor::IsCategorySampledIn(this) )
    {
      v2 = *((_DWORD *)v1 + 24);
      *((_DWORD *)v1 + 24) = (unsigned int)(v2 + 1) < *((_DWORD *)v1 + 23) ? v2 + 1 : 0;
      v9 = *(_OWORD *)&off_1802CE350;
      Microsoft::Diagnostics::EventMonitor::SaveValue(v1, &v9);
      if ( !v2 )
      {
        v3 = *((_DWORD *)v1 + 20);
        if ( v3 )
        {
          v4 = v3 - 1;
          if ( v4 )
          {
            v5 = v4 - 1;
            if ( v5 )
            {
              if ( v5 != 1
                || (unsigned int)dword_180378310 <= 5
                || !tlgKeywordOn((__int64)&dword_180378310, 0x400000000000LL) )
              {
                goto LABEL_21;
              }
              v8 = (unsigned __int8 *)&unk_180330B37;
            }
            else
            {
              if ( (unsigned int)dword_180378310 <= 5 || !tlgKeywordOn((__int64)&dword_180378310, 0x400000000000LL) )
                goto LABEL_21;
              v8 = (unsigned __int8 *)&unk_180330B5B;
            }
          }
          else
          {
            if ( (unsigned int)dword_180378310 <= 5 || !tlgKeywordOn((__int64)&dword_180378310, 0x400000000000LL) )
              goto LABEL_21;
            v8 = (unsigned __int8 *)&unk_180330B8C;
          }
        }
        else
        {
          if ( (unsigned int)dword_180378310 <= 5 || !tlgKeywordOn((__int64)&dword_180378310, 0x400000000000LL) )
            goto LABEL_21;
          v8 = (unsigned __int8 *)&unk_180330BB7;
        }
        v10 = *((_DWORD *)v1 + 21);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
          (__int64)&dword_180378310,
          v8,
          v6,
          v7,
          (__int64)&v10);
LABEL_21:
        ++*((_DWORD *)v1 + 21);
        v9 = *(_OWORD *)&off_1802CE330;
        Microsoft::Diagnostics::EventMonitor::SaveValue(v1, &v9);
      }
    }
  }
}
