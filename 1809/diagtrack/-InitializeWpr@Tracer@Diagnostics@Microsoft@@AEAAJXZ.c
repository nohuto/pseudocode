/*
 * XREFs of ?InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAAJXZ @ 0x180193348
 * Callers:
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x180192338 (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z.c)
 *     ?ConfigureSnapshotByPID@Tracer@Diagnostics@Microsoft@@QEAAJV?$span@$$CBK$0?0@gsl@@_N@Z @ 0x180192ACC (-ConfigureSnapshotByPID@Tracer@Diagnostics@Microsoft@@QEAAJV-$span@$$CBK$0-0@gsl@@_N@Z.c)
 *     ?ConfigureSnapshotByProcesName@Tracer@Diagnostics@Microsoft@@QEAAJV?$span@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0?0@gsl@@_N@Z @ 0x180192B64 (-ConfigureSnapshotByProcesName@Tracer@Diagnostics@Microsoft@@QEAAJV-$span@V-$basic_string_view@_.c)
 *     ?MergeShutdownTrace@Tracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x180193694 (-MergeShutdownTrace@Tracer@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1801939B4 (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBVITraceProfileDef@23@_NAEA_N@Z @ 0x1801943C8 (-StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBVITraceProfileDef@23@_NAEA_N@Z.c)
 *     ?UpdateTraceState@Tracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x180194B90 (-UpdateTraceState@Tracer@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?SnapSnapshot@AlternativeSlot@Diagnostics@Microsoft@@UEAAJV?$span@$$CBK$0?0@gsl@@@Z @ 0x180196800 (-SnapSnapshot@AlternativeSlot@Diagnostics@Microsoft@@UEAAJV-$span@$$CBK$0-0@gsl@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012804 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180141B54 (--0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@.c)
 *     ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x180141DC0 (--1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_W$0A@$$T@details@wil@@@details@wil@@@1@PEB_W@Z @ 0x180194DF8 (-make_bstr@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysF.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Tracer::InitializeWpr(
        Microsoft::Diagnostics::Tracer *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 result; // rax
  int v7; // eax
  unsigned int v8; // ebx
  const char *v9; // r9
  char *v10; // rbx
  char *v11; // rdx
  _QWORD *bstr; // r14
  __int64 v13; // rcx
  int v14; // r14d
  _QWORD *v15; // r14
  __int64 v16; // rcx
  int v17; // ebx
  _QWORD *v18; // rbx
  BSTR v19; // [rsp+48h] [rbp-4D0h] BYREF
  BSTR bstrString; // [rsp+50h] [rbp-4C8h] BYREF
  BSTR v21; // [rsp+58h] [rbp-4C0h] BYREF
  __m128i v22; // [rsp+60h] [rbp-4B8h]
  __int128 v23; // [rsp+70h] [rbp-4A8h]
  __int64 v24; // [rsp+80h] [rbp-498h]
  __m128i v25; // [rsp+90h] [rbp-488h] BYREF
  __int128 v26; // [rsp+A0h] [rbp-478h] BYREF
  _BYTE v27[1080]; // [rsp+B0h] [rbp-468h] BYREF
  char v28; // [rsp+4E8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+518h] [rbp+0h]

  v24 = -2LL;
  if ( *((_BYTE *)this + 2) )
    return 0LL;
  v22.m128i_i64[0] = (__int64)L"ErrorCode";
  v22.m128i_i64[1] = 9LL;
  v25 = v22;
  *(_QWORD *)&v23 = L"Tracer_FailedToInitializeTracer_0";
  *((_QWORD *)&v23 + 1) = 33LL;
  v26 = v23;
  try
  {
    Microsoft::Diagnostics::SyntheticOnFailure::SyntheticOnFailure((__int64)v27, &v26, &v25, a4, 0, 0);
    v28 = 1;
    v7 = WPRCDisableBuiltinProfiles();
    v8 = v7;
    if ( v7 >= 0 )
    {
      v10 = (char *)this + 8;
      v11 = (char *)this + 8;
      if ( *((_QWORD *)this + 4) >= 8uLL )
        v11 = *(char **)v10;
      bstr = (_QWORD *)wil::make_bstr(&bstrString, v11);
      v13 = *((_QWORD *)this + 10);
      *((_QWORD *)this + 10) = 0LL;
      if ( v13 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      v14 = WPRCCreateInstanceUnderInstanceName(
              *bstr,
              &GUID_971a7808_88be_4aad_9e1e_7c7e258512e3,
              0LL,
              1LL,
              &GUID_c66bc1c2_d913_4bf0_9e08_014523e4a205,
              (char *)this + 80);
      if ( bstrString )
        SysFreeString(bstrString);
      if ( v14 >= 0 )
      {
        if ( *((_QWORD *)this + 4) >= 8uLL )
          v10 = *(char **)v10;
        v15 = (_QWORD *)wil::make_bstr(&v21, v10);
        v16 = *((_QWORD *)this + 11);
        *((_QWORD *)this + 11) = 0LL;
        if ( v16 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
        v17 = WPRCCreateInstanceUnderInstanceName(
                *v15,
                &GUID_971a7808_88be_4aad_9e1e_7c7e258512e3,
                0LL,
                1LL,
                &GUID_21ab4191_347e_44b8_846d_d12f427b2740,
                (char *)this + 88);
        if ( v21 )
          SysFreeString(v21);
        if ( v17 >= 0 )
        {
          v18 = (_QWORD *)((char *)this + 40);
          if ( *((_QWORD *)this + 7) )
          {
            Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)this + 20, 1);
            if ( *((_QWORD *)this + 8) >= 8uLL )
              v18 = (_QWORD *)*v18;
            wil::make_bstr(&v19, v18);
            (*(void (__fastcall **)(_QWORD, BSTR))(**((_QWORD **)this + 10) + 152LL))(*((_QWORD *)this + 10), v19);
            if ( v19 )
              SysFreeString(v19);
          }
          *((_BYTE *)this + 2) = 1;
          v28 = 0;
          Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v27);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x63,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
            (const char *)(unsigned int)v17);
          Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v27);
          result = (unsigned int)v17;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x5C,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v14);
        Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v27);
        result = (unsigned int)v14;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x54,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v7);
      Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v27);
      result = v8;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x71,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
                           v9);
  }
  return result;
}
