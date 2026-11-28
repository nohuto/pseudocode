/*
 * XREFs of ?InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAAJXZ @ 0x180142A34
 * Callers:
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x180141BF8 (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z.c)
 *     ?MergeShutdownTrace@Tracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x180142C74 (-MergeShutdownTrace@Tracer@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180143084 (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBUWprDecodedTraceProfile@23@_NAEA_N@Z @ 0x180143D60 (-StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBUWprDecodedTraceProfile@23@_NAEA_.c)
 *     ?UpdateTraceState@Tracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x18014449C (-UpdateTraceState@Tracer@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NPEAX@Z @ 0x18000D334 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@PEBG0_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180109D8C (--0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@PEBG0_KVTriggerPersistence@12@VTriggerLatency@.c)
 *     ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x180109FBC (--1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x180144744 (-make_bstr@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFre.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Tracer::InitializeWpr(
        Microsoft::Diagnostics::Tracer *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 result; // rax
  int v6; // eax
  unsigned int v7; // ebx
  _QWORD *bstr; // rbx
  __int64 v9; // rcx
  int v10; // ebx
  BSTR v11; // [rsp+48h] [rbp-400h] BYREF
  BSTR bstrString[2]; // [rsp+50h] [rbp-3F8h] BYREF
  _BYTE v13[968]; // [rsp+60h] [rbp-3E8h] BYREF
  char v14; // [rsp+428h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+448h] [rbp+0h]

  bstrString[1] = (BSTR)-2LL;
  try
  {
    if ( *((_BYTE *)this + 2) )
    {
      result = 0LL;
    }
    else
    {
      Microsoft::Diagnostics::SyntheticOnFailure::SyntheticOnFailure(
        (__int64)v13,
        (__int64)L"Tracer_FailedToInitializeTracer_0",
        a3,
        (__int64)a4,
        0,
        0);
      v14 = 1;
      v6 = WPRCDisableBuiltinProfiles();
      v7 = v6;
      if ( v6 >= 0 )
      {
        bstr = (_QWORD *)wil::make_bstr(bstrString);
        v9 = *((_QWORD *)this + 10);
        *((_QWORD *)this + 10) = 0LL;
        if ( v9 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        v10 = WPRCCreateInstanceUnderInstanceName(
                *bstr,
                &GUID_971a7808_88be_4aad_9e1e_7c7e258512e3,
                0LL,
                1LL,
                &GUID_c66bc1c2_d913_4bf0_9e08_014523e4a205,
                (char *)this + 80);
        if ( bstrString[0] )
          SysFreeString(bstrString[0]);
        if ( v10 >= 0 )
        {
          if ( *((_QWORD *)this + 7) )
          {
            Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)this + 20, 1);
            wil::make_bstr(&v11);
            (*(void (__fastcall **)(_QWORD, BSTR))(**((_QWORD **)this + 10) + 152LL))(*((_QWORD *)this + 10), v11);
            if ( v11 )
              SysFreeString(v11);
          }
          *((_BYTE *)this + 2) = 1;
          v14 = 0;
          Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v13);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x7C,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
            (const char *)(unsigned int)v10);
          Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v13);
          result = (unsigned int)v10;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x74,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v6);
        Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v13);
        result = v7;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x8A,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
                           a4);
  }
  return result;
}
