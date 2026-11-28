/*
 * XREFs of ?GetPublisherFromCurrentProcess@@YAJPEAPEAG@Z @ 0x180118C60
 * Callers:
 *     _lambda_dda54c303c3c9d4acba1d6b975a8d595_::operator() @ 0x180118094 (_lambda_dda54c303c3c9d4acba1d6b975a8d595_--operator().c)
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800300CC (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180030160 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x180056D90 (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?GetPublisherFromAppId@@YAJPEBGPEAPEAG@Z @ 0x180118A4C (-GetPublisherFromAppId@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetPublisherFromExecutable@@YAJPEBGPEAPEAG@Z @ 0x180118DB8 (-GetPublisherFromExecutable@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x180529E78 (-GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 */

__int64 __fastcall GetPublisherFromCurrentProcess(unsigned __int16 **a1)
{
  void *v2; // rbx
  HANDLE CurrentProcess; // rax
  unsigned __int16 **v4; // r8
  int PublisherFromAppId; // eax
  int PublisherFromExecutable; // ebx
  int v7; // eax
  __int128 v9; // [rsp+20h] [rbp-59h]
  __int64 (__fastcall **v10)(); // [rsp+30h] [rbp-49h] BYREF
  __int128 v11; // [rsp+38h] [rbp-41h]
  __int64 (__fastcall ***v12)(); // [rsp+98h] [rbp+1Fh]
  HANDLE v13; // [rsp+A0h] [rbp+27h] BYREF
  unsigned __int16 *v14; // [rsp+A8h] [rbp+2Fh] BYREF
  int v15; // [rsp+B0h] [rbp+37h] BYREF
  unsigned __int16 *v16; // [rsp+B8h] [rbp+3Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  *a1 = 0LL;
  v16 = 0LL;
  v2 = (void *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&v16);
  CurrentProcess = GetCurrentProcess();
  if ( (int)CallerIdentity::GetProcessAppId(CurrentProcess, v2, v4) < 0 )
  {
    v14 = 0LL;
    v15 = 0;
    v13 = GetCurrentProcess();
    *(_QWORD *)&v9 = &v13;
    *((_QWORD *)&v9 + 1) = &v15;
    v10 = off_180578ED8;
    v12 = &v10;
    v11 = v9;
    v7 = wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>,256>(
           (char *)&v14,
           (__int64)&v10);
    PublisherFromExecutable = v7;
    if ( v7 >= 0 )
    {
      PublisherFromExecutable = GetPublisherFromExecutable(v14, a1);
      if ( PublisherFromExecutable >= 0 )
      {
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>((void **)&v14);
        goto LABEL_9;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1700LL,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\fileassoc.cpp",
        (const char *)(unsigned int)v7);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>((void **)&v14);
    goto LABEL_10;
  }
  PublisherFromAppId = GetPublisherFromAppId(v16, a1);
  PublisherFromExecutable = PublisherFromAppId;
  if ( PublisherFromAppId >= 0 )
  {
LABEL_9:
    PublisherFromExecutable = 0;
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1695LL,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\fileassoc.cpp",
    (const char *)(unsigned int)PublisherFromAppId);
LABEL_10:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>((void **)&v16);
  return (unsigned int)PublisherFromExecutable;
}
