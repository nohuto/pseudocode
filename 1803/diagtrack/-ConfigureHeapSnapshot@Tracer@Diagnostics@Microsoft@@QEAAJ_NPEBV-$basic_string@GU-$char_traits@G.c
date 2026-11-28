/*
 * XREFs of ?ConfigureHeapSnapshot@Tracer@Diagnostics@Microsoft@@QEAAJ_NPEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBK@Z @ 0x180142310
 * Callers:
 *     ?StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x180146930 (-StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetad.c)
 *     ?StopSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x180147740 (-StopSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x180003F2C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18004C8A4 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x180144744 (-make_bstr@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFre.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Tracer::ConfigureHeapSnapshot(__int64 a1, char a2, _QWORD *a3, __int64 a4)
{
  _QWORD *bstr; // rbx
  int v7; // ebx
  const GUID *v8; // r8
  const GUID *v9; // r9
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  const WCHAR *v13; // rax
  LPCGUID v14; // r8
  LPCGUID v15; // r9
  UINT32 cData; // r10d
  unsigned __int16 v17; // di
  __int64 v18; // rbx
  _QWORD *v19; // rax
  unsigned __int16 v20; // di
  int v21; // eax
  __int64 v22; // [rsp+30h] [rbp-39h] BYREF
  BSTR bstrString[3]; // [rsp+38h] [rbp-31h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-19h] BYREF
  char *v25; // [rsp+70h] [rbp+7h]
  int v26; // [rsp+78h] [rbp+Fh]
  int v27; // [rsp+7Ch] [rbp+13h]
  __int64 v28; // [rsp+80h] [rbp+17h] BYREF
  int v29; // [rsp+88h] [rbp+1Fh]
  int v30; // [rsp+8Ch] [rbp+23h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  char v32; // [rsp+D8h] [rbp+6Fh] BYREF

  v32 = a2;
  bstrString[1] = (BSTR)-2LL;
  if ( !a3 )
  {
    if ( a4 )
      goto LABEL_3;
    return 2147942487LL;
  }
  if ( a4 )
    return 2147942487LL;
LABEL_3:
  bstr = (_QWORD *)wil::make_bstr(bstrString);
  v22 = 0LL;
  v7 = WPRCCreateInstanceUnderInstanceName(
         *bstr,
         &GUID_971a7808_88be_4aad_9e1e_7c7e258512e3,
         0LL,
         1LL,
         &GUID_21ab4191_347e_44b8_846d_d12f427b2740,
         &v22);
  if ( bstrString[0] )
    SysFreeString(bstrString[0]);
  if ( v7 >= 0 )
  {
    if ( a3 )
    {
      if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x44) != 0 && (qword_1802D0108 & 0x44) == qword_1802D0108 )
      {
        v25 = &v32;
        v26 = 1;
        v27 = 0;
        v13 = (const WCHAR *)std::wstring::c_str(a3);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)&v28, v13);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802349E7, v14, v15, cData, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      if ( v32 )
        v17 = -1;
      else
        v17 = 0;
      v18 = v22;
      std::wstring::c_str(a3);
      v19 = (_QWORD *)wil::make_bstr(bstrString);
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v18 + 96LL))(v18, *v19, v17);
      if ( bstrString[0] )
        SysFreeString(bstrString[0]);
      if ( v7 < 0 )
      {
        v10 = (unsigned int)v7;
        v11 = 677LL;
        goto LABEL_30;
      }
    }
    else
    {
      if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x44) != 0 && (qword_1802D0108 & 0x44) == qword_1802D0108 )
      {
        v25 = &v32;
        v26 = 1;
        v27 = 0;
        v28 = a4;
        v29 = 4;
        v30 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802349AB, v8, v9, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      if ( v32 )
        v20 = -1;
      else
        v20 = 0;
      v21 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)v22 + 88LL))(v22, a4, 1LL, v20);
      v7 = v21;
      if ( v21 < 0 )
      {
        v10 = (unsigned int)v21;
        v11 = 688LL;
        goto LABEL_30;
      }
    }
    v7 = 0;
    goto LABEL_32;
  }
  v10 = (unsigned int)v7;
  v11 = 666LL;
LABEL_30:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
    (const char *)v10);
LABEL_32:
  wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v22);
  return (unsigned int)v7;
}
