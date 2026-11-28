/*
 * XREFs of ?MergeShutdownTrace@Tracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x180142C74
 * Callers:
 *     ?MergeShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAXXZ @ 0x180145284 (-MergeShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18004C8A4 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAAJXZ @ 0x180142A34 (-InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x180144744 (-make_bstr@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFre.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::Tracer::MergeShutdownTrace(
        Microsoft::Diagnostics::Tracer *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  int v5; // eax
  int v6; // ebx
  __int64 v8; // rbx
  __int64 v9; // rcx
  _QWORD *bstr; // rbx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rbx
  _QWORD *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rbx
  _QWORD *v17; // rax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v19; // [rsp+68h] [rbp+28h] BYREF
  __int64 v20; // [rsp+70h] [rbp+30h] BYREF
  BSTR bstrString; // [rsp+78h] [rbp+38h] BYREF

  v5 = Microsoft::Diagnostics::Tracer::InitializeWpr(this, a2, a3, a4);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD2,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v6;
  }
  v8 = *((_QWORD *)this + 10);
  v9 = *((_QWORD *)this + 11);
  *((_QWORD *)this + 11) = 0LL;
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  if ( (*(int (__fastcall **)(__int64, char *, _QWORD))(*(_QWORD *)v8 + 120LL))(v8, (char *)this + 88, 0LL) >= 0 )
  {
    v19 = 0LL;
    bstr = (_QWORD *)wil::make_bstr(&bstrString);
    v11 = v19;
    v19 = 0LL;
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    v6 = WPRCCreateInstanceUnderInstanceName(
           *bstr,
           &GUID_cab2bdd5_5b3b_40ac_985f_2ea49e430fe4,
           0LL,
           1LL,
           &GUID_629e2bbb_9629_45d8_8314_5d72324ae33f,
           &v19);
    if ( bstrString )
      SysFreeString(bstrString);
    if ( v6 < 0 )
    {
      v12 = 221LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v6);
LABEL_25:
      wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v19);
      return (unsigned int)v6;
    }
    v13 = v19;
    v14 = (_QWORD *)wil::make_bstr(&bstrString);
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 64LL))(v13, *v14);
    if ( bstrString )
      SysFreeString(bstrString);
    if ( v6 < 0 )
    {
      v12 = 223LL;
      goto LABEL_17;
    }
    v20 = 0LL;
    if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 10))(
           *((_QWORD *)this + 10),
           &GUID_0b626b7d_c028_411a_84b2_1fe7ee6ef9a0,
           &v20) < 0 )
    {
      v6 = -2147467259;
      v15 = 231LL;
LABEL_24:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v6);
      wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v20);
      goto LABEL_25;
    }
    v16 = v20;
    v17 = (_QWORD *)wil::make_bstr(&bstrString);
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v16 + 88LL))(
           v16,
           *v17,
           *((_QWORD *)this + 11),
           v19);
    if ( bstrString )
      SysFreeString(bstrString);
    if ( v6 < 0 )
    {
      v15 = 232LL;
      goto LABEL_24;
    }
    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v20);
    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v19);
  }
  return 0LL;
}
