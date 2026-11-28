/*
 * XREFs of ?GetPublisherFromProgId@@YAJPEBGPEAPEAG@Z @ 0x18028E134
 * Callers:
 *     ??R_lambda_d2a3bd0fc9b59c99a13518aee8ffbc80_@@QEBAJXZ @ 0x18012396C (--R_lambda_d2a3bd0fc9b59c99a13518aee8ffbc80_@@QEBAJXZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?GetAppInfoForAssociation@@YAJPEBGW4ASSOCSTR@@PEAPEAG@Z @ 0x18028D8D0 (-GetAppInfoForAssociation@@YAJPEBGW4ASSOCSTR@@PEAPEAG@Z.c)
 *     ?GetPublisherFromAppId@@YAJPEBGPEAPEAG@Z @ 0x18028DC10 (-GetPublisherFromAppId@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetPublisherFromExecutable@@YAJPEBGPEAPEAG@Z @ 0x18028E008 (-GetPublisherFromExecutable@@YAJPEBGPEAPEAG@Z.c)
 *     ?IsVerbHandlerAppxPackaged@@YA_NPEBG0@Z @ 0x180574338 (-IsVerbHandlerAppxPackaged@@YA_NPEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetPublisherFromProgId(const unsigned __int16 *a1, unsigned __int16 **a2)
{
  int AppInfoForAssociation; // eax
  int PublisherFromExecutable; // edi
  void *v6; // rbx
  __int64 v7; // rdx
  int v9; // eax
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0LL;
  pv = 0LL;
  if ( IsVerbHandlerAppxPackaged(a1, (const unsigned __int16 *)a2) )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      0LL);
    AppInfoForAssociation = GetAppInfoForAssociation(a1, 0x15u, (unsigned __int16 **)&pv);
    PublisherFromExecutable = AppInfoForAssociation;
    v6 = pv;
    if ( AppInfoForAssociation < 0 )
    {
      v7 = 1791LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
        (const char *)(unsigned int)AppInfoForAssociation);
LABEL_7:
      if ( v6 )
        CoTaskMemFree(v6);
      return (unsigned int)PublisherFromExecutable;
    }
    AppInfoForAssociation = GetPublisherFromAppId((const unsigned __int16 *)pv, a2);
    PublisherFromExecutable = AppInfoForAssociation;
    if ( AppInfoForAssociation < 0 )
    {
      v7 = 1792LL;
      goto LABEL_6;
    }
  }
  else
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      0LL);
    v9 = GetAppInfoForAssociation(a1, 2u, (unsigned __int16 **)&pv);
    PublisherFromExecutable = v9;
    v6 = pv;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x705,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
        (const char *)(unsigned int)v9);
      goto LABEL_7;
    }
    PublisherFromExecutable = GetPublisherFromExecutable((const unsigned __int16 *)pv, a2);
    if ( PublisherFromExecutable < 0 )
      goto LABEL_7;
  }
  if ( v6 )
    CoTaskMemFree(v6);
  return 0LL;
}
