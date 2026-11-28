/*
 * XREFs of ?GetPublisherFromCurrentProcess@@YAJPEAPEAG@Z @ 0x18028DE6C
 * Callers:
 *     ??R_lambda_d2a3bd0fc9b59c99a13518aee8ffbc80_@@QEBAJXZ @ 0x18012396C (--R_lambda_d2a3bd0fc9b59c99a13518aee8ffbc80_@@QEBAJXZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x18007C820 (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?GetPublisherFromAppId@@YAJPEBGPEAPEAG@Z @ 0x18028DC10 (-GetPublisherFromAppId@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetPublisherFromExecutable@@YAJPEBGPEAPEAG@Z @ 0x18028E008 (-GetPublisherFromExecutable@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x180556508 (-GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetPublisherFromCurrentProcess(unsigned __int16 **a1)
{
  HANDLE CurrentProcess; // rax
  unsigned __int16 **v3; // r8
  int PublisherFromAppId; // eax
  int PublisherFromExecutable; // esi
  int v6; // eax
  __int128 v8; // [rsp+20h] [rbp-59h]
  _BYTE v9[8]; // [rsp+30h] [rbp-49h] BYREF
  __int64 (__fastcall **v10)(); // [rsp+38h] [rbp-41h] BYREF
  __int128 v11; // [rsp+40h] [rbp-39h]
  __int64 (__fastcall ***v12)(); // [rsp+A0h] [rbp+27h]
  HANDLE v13; // [rsp+A8h] [rbp+2Fh] BYREF
  LPVOID pv; // [rsp+B0h] [rbp+37h] BYREF
  unsigned __int16 *v15; // [rsp+B8h] [rbp+3Fh] BYREF
  int v16; // [rsp+C0h] [rbp+47h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  *a1 = 0LL;
  v15 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&v15,
    0LL);
  CurrentProcess = GetCurrentProcess();
  if ( (int)CallerIdentity::GetProcessAppId(CurrentProcess, &v15, v3) >= 0 )
  {
    PublisherFromAppId = GetPublisherFromAppId(v15, a1);
    PublisherFromExecutable = PublisherFromAppId;
    if ( PublisherFromAppId < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6EE,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
        (const char *)(unsigned int)PublisherFromAppId);
      goto LABEL_12;
    }
    goto LABEL_11;
  }
  pv = 0LL;
  v16 = 0;
  v13 = GetCurrentProcess();
  *(_QWORD *)&v8 = &v13;
  *((_QWORD *)&v8 + 1) = &v16;
  v10 = off_1805A74D8;
  v11 = v8;
  v12 = &v10;
  v6 = wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
         &pv,
         (__int64)v9);
  PublisherFromExecutable = v6;
  if ( v6 >= 0 )
  {
    PublisherFromExecutable = GetPublisherFromExecutable((const unsigned __int16 *)pv, a1);
    if ( PublisherFromExecutable >= 0 )
    {
      if ( pv )
        CoTaskMemFree(pv);
LABEL_11:
      PublisherFromExecutable = 0;
      goto LABEL_12;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6F3,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
      (const char *)(unsigned int)v6);
  }
  if ( pv )
    CoTaskMemFree(pv);
LABEL_12:
  if ( v15 )
    CoTaskMemFree(v15);
  return (unsigned int)PublisherFromExecutable;
}
