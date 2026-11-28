/*
 * XREFs of ?UninitializeWpr@Tracer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18021D33C
 * Callers:
 *     ??1AutoUninitializeWpr@Tracer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18013B308 (--1AutoUninitializeWpr@Tracer@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?reset@?$com_ptr_t@UIProfileCollection@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ @ 0x1800F3670 (-reset@-$com_ptr_t@UIProfileCollection@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18010C6B0 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180111130 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@1@PEB_W@Z @ 0x18013DAB4 (-make_bstr@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysF.c)
 *     ??1?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1801531B8 (--1-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysFreeString@@YAX0@ZU-$integral_const.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180174778 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::Tracer::UninitializeWpr(Microsoft::Diagnostics::Tracer *this)
{
  __int64 *i; // rbx
  const OLECHAR *v3; // rdx
  BSTR *bstr; // rax
  int v5; // eax
  _BYTE v6[24]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  OLECHAR *v8; // [rsp+40h] [rbp+8h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v6,
    (Microsoft::Diagnostics::Tracer *)((char *)this + 8));
  wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::reset((__int64 *)this + 24);
  wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::reset((__int64 *)this + 23);
  wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::reset((__int64 *)this + 22);
  wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::reset((__int64 *)this + 21);
  for ( i = (__int64 *)((char *)this + 200); i != (__int64 *)((char *)this + 248); i += 3 )
    wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::reset(i);
  v3 = (const OLECHAR *)((char *)this + 96);
  if ( *((_QWORD *)this + 15) >= 8uLL )
    v3 = *(const OLECHAR **)v3;
  bstr = wil::make_bstr(&v8, v3);
  v5 = WPRCReleaseInstanceByName(*bstr);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0xF5,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
      (const char *)(unsigned int)v5);
    __debugbreak();
  }
  wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(&v8);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v6);
}
