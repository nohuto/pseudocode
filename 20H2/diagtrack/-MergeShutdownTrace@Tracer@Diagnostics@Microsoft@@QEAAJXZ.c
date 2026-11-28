/*
 * XREFs of ?MergeShutdownTrace@Tracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021B844
 * Callers:
 *     ?MergeShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAXXZ @ 0x18021C4C4 (-MergeShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18008ED88 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@1@PEB_W@Z @ 0x1800AF58C (-make_bstr@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysF.c)
 *     ?GetTraceMergeProperties@Tracer@Diagnostics@Microsoft@@AEAA?AV?$com_ptr_t@UITraceMergeProperties@@Uerr_exception_policy@wil@@@wil@@VMergeType@23@@Z @ 0x1800AF988 (-GetTraceMergeProperties@Tracer@Diagnostics@Microsoft@@AEAA-AV-$com_ptr_t@UITraceMergeProperties.c)
 *     ?QueryCurrentTraceProfileCollection@Tracer@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x1800B08CC (-QueryCurrentTraceProfileCollection@Tracer@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 *     ?try_query_to@?$com_ptr_t@UIControlManager@@Uerr_exception_policy@wil@@@wil@@QEBA_NAEBU_GUID@@PEAPEAX@Z @ 0x1800B0AF0 (-try_query_to@-$com_ptr_t@UIControlManager@@Uerr_exception_policy@wil@@@wil@@QEBA_NAEBU_GUID@@PE.c)
 *     ?InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA?AVAutoUninitializeWpr@123@XZ @ 0x1800B1454 (-InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA-AVAutoUninitializeWpr@123@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180144C18 (--1-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysFreeString@@YAX0@ZU-$integral_const.c)
 *     ??1AutoUninitializeWpr@Tracer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180148FC0 (--1AutoUninitializeWpr@Tracer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::Tracer::MergeShutdownTrace(Microsoft::Diagnostics::Tracer *this)
{
  const char *v2; // r9
  __int64 result; // rax
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, BSTR, __int64, __int64); // r15
  __int64 v6; // rsi
  __int64 v7; // r14
  const OLECHAR *v8; // rdx
  BSTR *bstr; // rax
  int v10; // ebx
  BSTR v11[7]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v13; // [rsp+78h] [rbp+10h] BYREF
  __int64 v14; // [rsp+80h] [rbp+18h] BYREF
  Microsoft::Diagnostics::Tracer *v15; // [rsp+88h] [rbp+20h] BYREF

  try
  {
    Microsoft::Diagnostics::Tracer::InitializeWpr((__int64)this, &v15);
    if ( (int)Microsoft::Diagnostics::Tracer::QueryCurrentTraceProfileCollection(this, 0) >= 0 )
    {
      Microsoft::Diagnostics::Tracer::GetTraceMergeProperties((__int64)this, &v14, 1u);
      v13 = 0LL;
      if ( !wil::com_ptr_t<IControlManager,wil::err_exception_policy>::try_query_to((_QWORD *)this + 21) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x14F,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)0x80004005LL);
        wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v13);
        wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v14);
        Microsoft::Diagnostics::Tracer::AutoUninitializeWpr::~AutoUninitializeWpr(&v15);
        return 2147500037LL;
      }
      v4 = v13;
      v5 = *(__int64 (__fastcall **)(__int64, BSTR, __int64, __int64))(*(_QWORD *)v13 + 88LL);
      v6 = v14;
      v7 = *((_QWORD *)this + 23);
      v8 = (const OLECHAR *)((char *)this + 128);
      if ( *((_QWORD *)this + 19) >= 8uLL )
        v8 = *(const OLECHAR **)v8;
      bstr = wil::make_bstr(v11, v8);
      v10 = v5(v4, *bstr, v7, v6);
      wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(v11);
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x151,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v10);
        wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v13);
        wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v14);
        Microsoft::Diagnostics::Tracer::AutoUninitializeWpr::~AutoUninitializeWpr(&v15);
        return (unsigned int)v10;
      }
      wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v13);
      wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v14);
    }
    Microsoft::Diagnostics::Tracer::AutoUninitializeWpr::~AutoUninitializeWpr(&v15);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x154,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
                           v2);
  }
  return result;
}
