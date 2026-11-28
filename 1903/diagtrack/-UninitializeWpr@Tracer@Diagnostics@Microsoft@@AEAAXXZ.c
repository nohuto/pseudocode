/*
 * XREFs of ?UninitializeWpr@Tracer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18019C658
 * Callers:
 *     ??1AutoUninitializeWpr@Tracer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180198D70 (--1AutoUninitializeWpr@Tracer@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180038B28 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$com_ptr_t@UIProfileCollection@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ @ 0x1800C08E0 (-reset@-$com_ptr_t@UIProfileCollection@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ.c)
 *     ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@1@PEB_W@Z @ 0x18019CB8C (-make_bstr@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysF.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::Tracer::UninitializeWpr(Microsoft::Diagnostics::Tracer *this)
{
  __int64 *i; // rbx
  _QWORD *bstr; // rax
  int v4; // eax
  int v5; // eax
  _Mtx_t v6; // [rsp+28h] [rbp-20h] BYREF
  char v7; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  BSTR bstrString; // [rsp+50h] [rbp+8h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v6,
    (Microsoft::Diagnostics::Tracer *)((char *)this + 8));
  wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::reset((__int64 *)this + 24);
  wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::reset((__int64 *)this + 23);
  wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::reset((__int64 *)this + 22);
  wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::reset((__int64 *)this + 21);
  for ( i = (__int64 *)((char *)this + 200); i != (__int64 *)((char *)this + 248); i += 3 )
    wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::reset(i);
  bstr = (_QWORD *)wil::make_bstr(&bstrString);
  v4 = WPRCReleaseInstanceByName(*bstr);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      245LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
      (const char *)(unsigned int)v4);
    __debugbreak();
  }
  if ( bstrString )
    SysFreeString(bstrString);
  if ( v7 )
  {
    v5 = _Mtx_unlock(v6);
    if ( v5 )
      std::_Throw_C_error(v5);
  }
}
