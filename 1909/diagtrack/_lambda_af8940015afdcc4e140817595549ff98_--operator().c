/*
 * XREFs of _lambda_af8940015afdcc4e140817595549ff98_::operator() @ 0x180198BA8
 * Callers:
 *     ?InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA?AVAutoUninitializeWpr@123@XZ @ 0x180199EB0 (-InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA-AVAutoUninitializeWpr@123@XZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$com_ptr_t@UIProfileCollection@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ @ 0x1800C7E00 (-reset@-$com_ptr_t@UIProfileCollection@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ.c)
 *     ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@1@PEB_W@Z @ 0x18019C70C (-make_bstr@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysF.c)
 */

__int64 __fastcall lambda_af8940015afdcc4e140817595549ff98_::operator()(_QWORD *a1)
{
  int v2; // ebx
  __int64 v3; // rdx
  _QWORD *bstr; // rbx
  __int64 *v6; // rdi
  _QWORD *v7; // rbx
  __int64 *v8; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  BSTR bstrString; // [rsp+48h] [rbp+10h] BYREF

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
  bstr = (_QWORD *)wil::make_bstr(&bstrString);
  v6 = (__int64 *)(*a1 + 168LL);
  wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::reset(v6);
  v2 = WPRCCreateInstanceUnderInstanceName(
         *bstr,
         &GUID_971a7808_88be_4aad_9e1e_7c7e258512e3,
         0LL,
         1LL,
         &GUID_c66bc1c2_d913_4bf0_9e08_014523e4a205,
         v6);
  if ( bstrString )
    SysFreeString(bstrString);
  if ( v2 < 0 )
  {
    v3 = 107LL;
    goto LABEL_3;
  }
  v7 = (_QWORD *)wil::make_bstr(&bstrString);
  v8 = (__int64 *)(*a1 + 176LL);
  wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::reset(v8);
  v2 = WPRCCreateInstanceUnderInstanceName(
         *v7,
         &GUID_971a7808_88be_4aad_9e1e_7c7e258512e3,
         0LL,
         1LL,
         &GUID_21ab4191_347e_44b8_846d_d12f427b2740,
         v8);
  if ( bstrString )
    SysFreeString(bstrString);
  if ( v2 < 0 )
  {
    v3 = 114LL;
    goto LABEL_3;
  }
  return 0LL;
}
