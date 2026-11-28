/*
 * XREFs of ?RecordOtherEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEAVUtcJsonEtwReader@@@Z @ 0x180171CB0
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180156ABC (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z @ 0x180163AD8 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180003E0C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?RawTimestampToSystemTime@JsonEventReaderBase@@QEBA_JAEB_J@Z @ 0x180197608 (-RawTimestampToSystemTime@JsonEventReaderBase@@QEBA_JAEB_J@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ETWTriggerInst::RecordOtherEventHeaderProperties(
        Microsoft::Diagnostics::ETWTriggerInst *this,
        const struct _EVENT_RECORD *a2,
        struct UtcJsonEtwReader *a3)
{
  unsigned __int16 i; // di
  __int64 v6; // rcx
  unsigned __int64 v7; // r8
  LPWSTR StringSid; // [rsp+40h] [rbp+8h] BYREF

  *((_BYTE *)this + 640) = *((_BYTE *)a2 + 44);
  *((_DWORD *)this + 106) = *((_DWORD *)a2 + 2);
  *((_DWORD *)this + 92) = *((_DWORD *)a2 + 3);
  *((_QWORD *)this + 4) = JsonEventReaderBase::RawTimestampToSystemTime(a3, (const __int64 *)a2 + 2);
  for ( i = 0; i < *((_WORD *)a2 + 42); ++i )
  {
    v6 = *((_QWORD *)a2 + 11) + 16LL * i;
    if ( *(_WORD *)(v6 + 2) == 2 )
    {
      if ( (unsigned __int16)(*(_WORD *)(v6 + 6) - 12) <= 0x38u )
      {
        StringSid = 0LL;
        if ( ConvertSidToStringSidW(*(PSID *)(v6 + 8), &StringSid) )
        {
          v7 = -1LL;
          do
            ++v7;
          while ( StringSid[v7] );
          std::wstring::assign((char *)this + 96, StringSid, v7);
        }
        if ( StringSid )
          LocalFree(StringSid);
      }
    }
    else if ( *(_WORD *)(v6 + 2) == 10 )
    {
      if ( *(_WORD *)(v6 + 6) == 8 )
        *((_QWORD *)this + 52) = **(_QWORD **)(v6 + 8);
    }
    else if ( *(_WORD *)(v6 + 2) == 13 && *(_WORD *)(v6 + 6) == 8 )
    {
      *((_QWORD *)this + 45) = **(_QWORD **)(v6 + 8);
    }
  }
  Microsoft::Diagnostics::ETWTriggerInst::PopulateOsVersion(this);
}
