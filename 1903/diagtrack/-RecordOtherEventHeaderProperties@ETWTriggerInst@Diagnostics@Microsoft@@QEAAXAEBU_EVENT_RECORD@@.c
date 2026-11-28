/*
 * XREFs of ?RecordOtherEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBVUtcJsonEtwReader@@@Z @ 0x1801CC830
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEA_KAEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@VAuthorizationInfo@23@_N55@Z @ 0x1801B9490 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV-$shared_ptr@VETWTriggerInst@Diag.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z @ 0x1801BED10 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800351D8 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@QEAAXPEA_W@Z @ 0x18003BD04 (-reset@-$unique_storage@U-$resource_policy@PEA_WP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_.c)
 *     ?_ScaleCompute@utl@@YA_K_K0E@Z @ 0x1801FBF5C (-_ScaleCompute@utl@@YA_K_K0E@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ETWTriggerInst::RecordOtherEventHeaderProperties(
        Microsoft::Diagnostics::ETWTriggerInst *this,
        const struct _EVENT_RECORD *a2,
        const struct UtcJsonEtwReader *a3,
        unsigned __int8 a4)
{
  const struct UtcJsonEtwReader *v4; // r10
  unsigned __int64 v7; // rax
  __int64 v8; // r10
  unsigned __int16 i; // si
  __int64 v10; // rbx
  unsigned __int64 v11; // r8
  LPWSTR StringSid; // [rsp+50h] [rbp+8h] BYREF

  v4 = a3;
  *((_BYTE *)this + 928) = *((_BYTE *)a2 + 44);
  *((_DWORD *)this + 166) = *((_DWORD *)a2 + 2);
  *((_DWORD *)this + 140) = *((_DWORD *)a2 + 3);
  LOBYTE(a3) = *((_BYTE *)a3 + 32);
  v7 = utl::_ScaleCompute(*((utl **)a2 + 2), *((_QWORD *)v4 + 3), (unsigned __int64)a3, a4);
  *((_QWORD *)this + 32) = *(_QWORD *)(v8 + 16) + v7;
  for ( i = 0; i < *((_WORD *)a2 + 42); ++i )
  {
    v10 = *((_QWORD *)a2 + 11) + 16LL * i;
    if ( *(_WORD *)(v10 + 2) == 2 )
    {
      if ( (unsigned __int16)(*(_WORD *)(v10 + 6) - 12) <= 0x38u )
      {
        StringSid = 0LL;
        wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::reset(
          (void **)&StringSid,
          0LL);
        if ( ConvertSidToStringSidW(*(PSID *)(v10 + 8), &StringSid) )
        {
          v11 = -1LL;
          do
            ++v11;
          while ( StringSid[v11] );
          std::wstring::assign((char *)this + 288, StringSid, v11);
        }
        if ( StringSid )
          LocalFree(StringSid);
      }
    }
    else if ( *(_WORD *)(v10 + 2) == 10 )
    {
      if ( *(_WORD *)(v10 + 6) == 8 )
        *((_QWORD *)this + 82) = **(_QWORD **)(v10 + 8);
    }
    else if ( *(_WORD *)(v10 + 2) == 13 && *(_WORD *)(v10 + 6) == 8 )
    {
      *((_QWORD *)this + 69) = **(_QWORD **)(v10 + 8);
    }
  }
  Microsoft::Diagnostics::ETWTriggerInst::PopulateOsVersion(this);
}
