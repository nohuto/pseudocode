/*
 * XREFs of ?SnapSlotTrace@SelfDiagSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KQEBG_KAEBUSnapTraceMetadata@23@@Z @ 0x18014F5C0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800368AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18013EBC0 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?HandleWprErrors@TraceSlot@Diagnostics@Microsoft@@IEAA_NJ@Z @ 0x18013EF00 (-HandleWprErrors@TraceSlot@Diagnostics@Microsoft@@IEAA_NJ@Z.c)
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180143084 (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SelfDiagSlot::SnapSlotTrace(
        OLECHAR *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        const unsigned __int64 *a4,
        WCHAR *pwsz,
        unsigned __int64 a6,
        const struct Microsoft::Diagnostics::SnapTraceMetadata *a7)
{
  LPCGUID v8; // r8
  LPCGUID v9; // r9
  unsigned int v10; // ebx
  const char *v11; // r9
  __int64 result; // rax
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // ebx
  const GUID *v16; // r8
  const GUID *v17; // r9
  int v18; // [rsp+30h] [rbp-88h] BYREF
  std::_Ref_count_base *v19[2]; // [rsp+38h] [rbp-80h] BYREF
  __int64 v20; // [rsp+48h] [rbp-70h]
  _QWORD pData[4]; // [rsp+50h] [rbp-68h] BYREF
  const struct _GUID *v22; // [rsp+70h] [rbp-48h]
  int v23; // [rsp+78h] [rbp-40h]
  int v24; // [rsp+7Ch] [rbp-3Ch]
  const struct _GUID *v25; // [rsp+80h] [rbp-38h]
  int v26; // [rsp+88h] [rbp-30h]
  int v27; // [rsp+8Ch] [rbp-2Ch]
  __int64 v28; // [rsp+90h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v20 = -2LL;
  try
  {
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x44) != 0 && (qword_1802D0108 & 0x44) == qword_1802D0108 )
    {
      v22 = a2;
      v23 = 16;
      v24 = 0;
      v25 = a3;
      v26 = 16;
      v27 = 0;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)&v28, pwsz);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180235B4F, v8, v9, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    *(_OWORD *)v19 = 0LL;
    if ( Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
           (__int64)this,
           (_QWORD *)this + 1,
           (__int64 *)this + 3,
           (__int64)v19,
           0) )
    {
      std::wstring::wstring((char *)pData, pwsz);
      LOBYTE(v13) = *((_BYTE *)a7 + 2);
      v15 = Microsoft::Diagnostics::Tracer::SaveTraceToFile(this + 168, pData, v13, v14);
      std::wstring::_Tidy_deallocate((__int64)pData);
      if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x44) != 0 && (qword_1802D0108 & 0x44) == qword_1802D0108 )
      {
        v22 = (const struct _GUID *)(this + 12);
        v23 = 8;
        v24 = 0;
        v18 = v15;
        v25 = (const struct _GUID *)&v18;
        v26 = 4;
        v27 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180235B0A, v16, v17, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      Microsoft::Diagnostics::TraceSlot::HandleWprErrors((Microsoft::Diagnostics::TraceSlot *)this, v15, v16, v17);
      if ( v15 >= 0 )
      {
        if ( v19[1] )
          std::_Ref_count_base::_Decref(v19[1]);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xD1,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\selfdiagslot.cpp",
          (const char *)(unsigned int)v15);
        if ( v19[1] )
          std::_Ref_count_base::_Decref(v19[1]);
        result = (unsigned int)v15;
      }
    }
    else
    {
      v10 = wil::details::in1diag3::Return_Win32(
              retaddr,
              190LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\selfdiagslot.cpp",
              (const char *)0x139F);
      if ( v19[1] )
        std::_Ref_count_base::_Decref(v19[1]);
      result = v10;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xD5,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\selfdiagslot.cpp",
                           v11);
  }
  return result;
}
