/*
 * XREFs of ?SnapHeapSnapshotOnDemand@Tracer@Diagnostics@Microsoft@@QEAAJPEBK@Z @ 0x180143BC0
 * Callers:
 *     ?SnapSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KQEBG_KAEBUSnapTraceMetadata@23@@Z @ 0x180145E10 (-SnapSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KQEBG_KAEBUSnapTraceM.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18004C8A4 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x180144744 (-make_bstr@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFre.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Tracer::SnapHeapSnapshotOnDemand(
        Microsoft::Diagnostics::Tracer *this,
        const unsigned int *a2)
{
  _QWORD *bstr; // rbx
  int v4; // ebx
  const GUID *v5; // r8
  const GUID *v6; // r9
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  int v9; // eax
  __int64 v11; // [rsp+30h] [rbp-50h] BYREF
  BSTR bstrString[2]; // [rsp+38h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-38h] BYREF
  const unsigned int *v14; // [rsp+68h] [rbp-18h]
  int v15; // [rsp+70h] [rbp-10h]
  int v16; // [rsp+74h] [rbp-Ch]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  bstrString[1] = (BSTR)-2LL;
  if ( a2 && *a2 )
  {
    bstr = (_QWORD *)wil::make_bstr(bstrString);
    v11 = 0LL;
    v4 = WPRCCreateInstanceUnderInstanceName(
           *bstr,
           &GUID_971a7808_88be_4aad_9e1e_7c7e258512e3,
           0LL,
           1LL,
           &GUID_21ab4191_347e_44b8_846d_d12f427b2740,
           &v11);
    if ( bstrString[0] )
      SysFreeString(bstrString[0]);
    if ( v4 >= 0 )
    {
      if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x44) != 0 && (qword_1802D0108 & 0x44) == qword_1802D0108 )
      {
        v14 = a2;
        v15 = 4;
        v16 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180234977, v5, v6, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      v9 = (*(__int64 (__fastcall **)(__int64, __int64, const unsigned int *))(*(_QWORD *)v11 + 72LL))(v11, 1LL, a2);
      v4 = v9;
      if ( v9 >= 0 )
        goto LABEL_14;
      v7 = (unsigned int)v9;
      v8 = 722LL;
    }
    else
    {
      v7 = (unsigned int)v4;
      v8 = 714LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
      (const char *)v7);
LABEL_14:
    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v11);
    return (unsigned int)v4;
  }
  return 87LL;
}
