/*
 * XREFs of ?CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ @ 0x180072FDC
 * Callers:
 *     ?DiagTrackTraceLoggingEnableCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z @ 0x1800060C0 (-DiagTrackTraceLoggingEnableCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NPEAX@Z @ 0x1800361DC (-IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NPEAX@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6A_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0KPEAXK@Z@6@K@Z @ 0x18004D574 (-DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits.c)
 *     ?GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@U?$optional@VTriggerDataType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1800751A8 (-GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIConsumer@Diagnostics@M.c)
 *     ?DoCaptureState@BlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800A46F0 (-DoCaptureState@BlackBox@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::LifetimeManager::CaptureState(
        __int64 a1,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  const GUID *v4; // r8
  const GUID *v5; // r9
  HANDLE CurrentProcess; // rax
  const GUID *v7; // r8
  const GUID *v8; // r9
  const GUID *v9; // r8
  const GUID *v10; // r9
  int v11; // [rsp+34h] [rbp-244h] BYREF
  __int64 v12; // [rsp+38h] [rbp-240h] BYREF
  std::_Ref_count_base *v13; // [rsp+40h] [rbp-238h]
  __int64 v14; // [rsp+48h] [rbp-230h]
  _QWORD v15[8]; // [rsp+58h] [rbp-220h] BYREF
  _QWORD v16[4]; // [rsp+98h] [rbp-1E0h] BYREF
  _BYTE v17[32]; // [rsp+B8h] [rbp-1C0h] BYREF
  int *v18; // [rsp+D8h] [rbp-1A0h]
  __int64 v19; // [rsp+E0h] [rbp-198h]
  __int64 pData; // [rsp+E8h] [rbp-190h] BYREF
  _BYTE v21[32]; // [rsp+108h] [rbp-170h] BYREF
  _BYTE v22[32]; // [rsp+128h] [rbp-150h] BYREF
  _BYTE v23[32]; // [rsp+148h] [rbp-130h] BYREF
  _BYTE v24[32]; // [rsp+168h] [rbp-110h] BYREF
  _BYTE v25[32]; // [rsp+188h] [rbp-F0h] BYREF
  _BYTE v26[32]; // [rsp+1A8h] [rbp-D0h] BYREF
  _BYTE v27[32]; // [rsp+1C8h] [rbp-B0h] BYREF
  _BYTE v28[32]; // [rsp+1E8h] [rbp-90h] BYREF
  _BYTE v29[32]; // [rsp+208h] [rbp-70h] BYREF
  _BYTE v30[32]; // [rsp+228h] [rbp-50h] BYREF
  _BYTE v31[32]; // [rsp+248h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  v14 = -2LL;
  try
  {
    if ( (unsigned int)hProvider > 4
      && (qword_1802D0100 & 0x80000) != 0
      && (qword_1802D0108 & 0x80000) == qword_1802D0108 )
    {
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022BCA7, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
    }
    v11 = dword_1802D6908;
    if ( (unsigned int)hProvider > 4
      && (qword_1802D0100 & 0x80000) != 0
      && (qword_1802D0108 & 0x80000) == qword_1802D0108 )
    {
      v18 = &v11;
      v19 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022BCC8, a3, a4, 3u, (EVENT_DATA_DESCRIPTOR *)v17);
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1802D67E0, 0LL, 0LL) )
    {
      (*(void (__fastcall **)(Microsoft::Diagnostics::SettingsManager *))(*(_QWORD *)xmmword_1802D67E0 + 8LL))(xmmword_1802D67E0);
    }
    else if ( (unsigned int)hProvider > 3
           && (qword_1802D0100 & 0x80000) != 0
           && (qword_1802D0108 & 0x80000) == qword_1802D0108 )
    {
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022BC74, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)v21);
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1802D67F8, 0LL, 0LL) )
    {
      (*(void (__fastcall **)(char *))(*((_QWORD *)xmmword_1802D67F8 + 1) + 8LL))((char *)xmmword_1802D67F8 + 8);
    }
    else if ( (unsigned int)hProvider > 3
           && (qword_1802D0100 & 0x80000) != 0
           && (qword_1802D0108 & 0x80000) == qword_1802D0108 )
    {
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022BC41, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)v22);
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1802D6838 + 1, 0LL, 0LL) )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*(&xmmword_1802D6838 + 1) + 8LL))(*(&xmmword_1802D6838 + 1));
    }
    else if ( (unsigned int)hProvider > 3
           && (qword_1802D0100 & 0x80000) != 0
           && (qword_1802D0108 & 0x80000) == qword_1802D0108 )
    {
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022BC11, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)v23);
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1802D6898, 0LL, 0LL) )
    {
      (*(void (__fastcall **)(char *))(*((_QWORD *)xmmword_1802D6898 + 20) + 8LL))((char *)xmmword_1802D6898 + 160);
    }
    else if ( (unsigned int)hProvider > 3
           && (qword_1802D0100 & 0x80000) != 0
           && (qword_1802D0108 & 0x80000) == qword_1802D0108 )
    {
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022BBE0, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)v24);
    }
    Microsoft::Diagnostics::BlackBox::DoCaptureState((Microsoft::Diagnostics::BlackBox *)&xmmword_1802D62C0);
    if ( (unsigned int)hProvider > 4
      && (qword_1802D0100 & 0x80000) != 0
      && (qword_1802D0108 & 0x80000) == qword_1802D0108 )
    {
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022BB6D, v4, v5, 2u, (EVENT_DATA_DESCRIPTOR *)v25);
    }
    CurrentProcess = GetCurrentProcess();
    if ( Microsoft::Diagnostics::Utils::Os::IsProcessPpl(CurrentProcess)
      && (unsigned int)hProvider > 3
      && (qword_1802D0100 & 0x80000) != 0
      && (qword_1802D0108 & 0x80000) == qword_1802D0108 )
    {
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022BB98, v7, v8, 2u, (EVENT_DATA_DESCRIPTOR *)v26);
    }
    std::wstring::wstring((char *)v16, L"%DiagtrackRegistryRoot%\\TestHooks");
    v15[0] = off_1801FBA48;
    v15[7] = v15;
    Microsoft::Diagnostics::Utils::Registry::DoForEachValueInKey(v16, (__int64)v15, 0xF003Fu);
    std::wstring::_Tidy_deallocate((__int64)v16);
    if ( (unsigned int)hProvider > 4
      && (qword_1802D0100 & 0x80000) != 0
      && (qword_1802D0108 & 0x80000) == qword_1802D0108 )
    {
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022BB42, v9, v10, 2u, (EVENT_DATA_DESCRIPTOR *)v27);
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1802D6808, 0LL, 0LL) )
    {
      Microsoft::Diagnostics::TriggerListener::GetConsumer(xmmword_1802D6808, &v12, 1LL);
      if ( v12 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)(v12 + 16) + 8LL))(v12 + 16);
      }
      else if ( (unsigned int)hProvider > 3
             && (qword_1802D0100 & 0x80000) != 0
             && (qword_1802D0108 & 0x80000) == qword_1802D0108 )
      {
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022BAE0, v9, v10, 2u, (EVENT_DATA_DESCRIPTOR *)v28);
      }
      if ( v13 )
        std::_Ref_count_base::_Decref(v13);
    }
    else if ( (unsigned int)hProvider > 3
           && (qword_1802D0100 & 0x80000) != 0
           && (qword_1802D0108 & 0x80000) == qword_1802D0108 )
    {
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022BB0F, v9, v10, 2u, (EVENT_DATA_DESCRIPTOR *)v29);
    }
    if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_1802D68D8 + 1, 0LL, 0LL) )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*((_QWORD *)&xmmword_1802D68D8 + 1) + 16LL) + 8LL))(*((_QWORD *)&xmmword_1802D68D8 + 1) + 16LL);
    }
    else if ( (unsigned int)hProvider > 3
           && (qword_1802D0100 & 0x80000) != 0
           && (qword_1802D0108 & 0x80000) == qword_1802D0108 )
    {
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022BA8B, v9, v10, 2u, (EVENT_DATA_DESCRIPTOR *)v30);
    }
    if ( (unsigned int)hProvider > 4
      && (qword_1802D0100 & 0x80000) != 0
      && (qword_1802D0108 & 0x80000) == qword_1802D0108 )
    {
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022BABF, v9, v10, 2u, (EVENT_DATA_DESCRIPTOR *)v31);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x566,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)v10);
  }
}
