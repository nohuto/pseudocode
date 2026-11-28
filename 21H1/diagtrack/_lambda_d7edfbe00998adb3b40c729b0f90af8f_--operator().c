/*
 * XREFs of _lambda_d7edfbe00998adb3b40c729b0f90af8f_::operator() @ 0x18021C854
 * Callers:
 *     ?InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA?AVAutoUninitializeWpr@123@XZ @ 0x18013CDE4 (-InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA-AVAutoUninitializeWpr@123@XZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$com_ptr_t@UIProfileCollection@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ @ 0x1800F3670 (-reset@-$com_ptr_t@UIProfileCollection@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ.c)
 *     ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@1@PEB_W@Z @ 0x18013DAB4 (-make_bstr@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysF.c)
 *     ??1?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1801531B8 (--1-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysFreeString@@YAX0@ZU-$integral_const.c)
 */

__int64 __fastcall lambda_d7edfbe00998adb3b40c729b0f90af8f_::operator()(__int64 a1)
{
  int v2; // ebx
  __int64 v3; // rdx
  __int64 *v5; // rbx
  const OLECHAR *v6; // rdx
  BSTR *bstr; // rax
  __int64 *v8; // rbx
  const OLECHAR *v9; // rdx
  BSTR *v10; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  OLECHAR *v12; // [rsp+48h] [rbp+10h] BYREF

  v2 = WPRCDisableBuiltinProfiles();
  if ( v2 < 0 )
  {
    v3 = 99LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  v5 = (__int64 *)(*(_QWORD *)a1 + 168LL);
  wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::reset(v5);
  v6 = (const OLECHAR *)(*(_QWORD *)a1 + 96LL);
  if ( *(_QWORD *)(*(_QWORD *)a1 + 120LL) >= 8uLL )
    v6 = *(const OLECHAR **)v6;
  bstr = wil::make_bstr(&v12, v6);
  v2 = WPRCCreateInstanceUnderInstanceName(
         *bstr,
         &GUID_971a7808_88be_4aad_9e1e_7c7e258512e3,
         0LL,
         1LL,
         &GUID_c66bc1c2_d913_4bf0_9e08_014523e4a205,
         v5);
  wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(&v12);
  if ( v2 < 0 )
  {
    v3 = 107LL;
    goto LABEL_3;
  }
  v8 = (__int64 *)(*(_QWORD *)a1 + 176LL);
  wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::reset(v8);
  v9 = (const OLECHAR *)(*(_QWORD *)a1 + 96LL);
  if ( *(_QWORD *)(*(_QWORD *)a1 + 120LL) >= 8uLL )
    v9 = *(const OLECHAR **)v9;
  v10 = wil::make_bstr(&v12, v9);
  v2 = WPRCCreateInstanceUnderInstanceName(
         *v10,
         &GUID_971a7808_88be_4aad_9e1e_7c7e258512e3,
         0LL,
         1LL,
         &GUID_21ab4191_347e_44b8_846d_d12f427b2740,
         v8);
  wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(&v12);
  if ( v2 < 0 )
  {
    v3 = 114LL;
    goto LABEL_3;
  }
  return 0LL;
}
