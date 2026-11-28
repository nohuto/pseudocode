/*
 * XREFs of ?GetPublisherFromProgId@@YAJPEBGPEAPEAG@Z @ 0x1801127F8
 * Callers:
 *     _lambda_c81ee4b9f84b0131670e811e4709a68d_::operator() @ 0x180111588 (_lambda_c81ee4b9f84b0131670e811e4709a68d_--operator().c)
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180035AFC (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180035B90 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?GetAppInfoForAssociation@@YAJPEBGW4ASSOCSTR@@PEAPEAG@Z @ 0x180111DD0 (-GetAppInfoForAssociation@@YAJPEBGW4ASSOCSTR@@PEAPEAG@Z.c)
 *     ?GetPublisherFromAppId@@YAJPEBGPEAPEAG@Z @ 0x18011234C (-GetPublisherFromAppId@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetPublisherFromExecutable@@YAJPEBGPEAPEAG@Z @ 0x1801126B8 (-GetPublisherFromExecutable@@YAJPEBGPEAPEAG@Z.c)
 *     ?IsVerbHandlerAppxPackaged@@YA_NPEBG0@Z @ 0x180118870 (-IsVerbHandlerAppxPackaged@@YA_NPEBG0@Z.c)
 */

__int64 __fastcall GetPublisherFromProgId(const unsigned __int16 *a1, unsigned __int16 **a2)
{
  unsigned __int16 **v4; // rax
  int AppInfoForAssociation; // eax
  int PublisherFromExecutable; // ebx
  __int64 v7; // rdx
  unsigned __int16 **v8; // rax
  unsigned __int16 *v10; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0LL;
  v10 = 0LL;
  if ( IsVerbHandlerAppxPackaged(a1, (const unsigned __int16 *)a2) )
  {
    v4 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&v10);
    AppInfoForAssociation = GetAppInfoForAssociation(a1, 0x15u, v4);
    PublisherFromExecutable = AppInfoForAssociation;
    if ( AppInfoForAssociation < 0 )
    {
      v7 = 1765LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\fileassoc.cpp",
        (const char *)(unsigned int)AppInfoForAssociation);
LABEL_10:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v10);
      return (unsigned int)PublisherFromExecutable;
    }
    AppInfoForAssociation = GetPublisherFromAppId(v10, a2);
    PublisherFromExecutable = AppInfoForAssociation;
    if ( AppInfoForAssociation < 0 )
    {
      v7 = 1766LL;
      goto LABEL_8;
    }
  }
  else
  {
    v8 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&v10);
    AppInfoForAssociation = GetAppInfoForAssociation(a1, 2u, v8);
    PublisherFromExecutable = AppInfoForAssociation;
    if ( AppInfoForAssociation < 0 )
    {
      v7 = 1771LL;
      goto LABEL_8;
    }
    PublisherFromExecutable = GetPublisherFromExecutable(v10, a2);
    if ( PublisherFromExecutable < 0 )
      goto LABEL_10;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v10);
  return 0LL;
}
