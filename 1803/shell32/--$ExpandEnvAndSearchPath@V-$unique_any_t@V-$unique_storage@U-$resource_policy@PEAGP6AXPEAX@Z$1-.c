/*
 * XREFs of ??$ExpandEnvAndSearchPath@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJPEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x1800600E8
 * Callers:
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x18005DE70 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     SHDefExtractIconW @ 0x18005FF50 (SHDefExtractIconW.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x180060204 (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall wil::ExpandEnvAndSearchPath<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>,256>(
        __int64 a1,
        __int64 a2)
{
  int v3; // eax
  void *v4; // rbx
  unsigned int v5; // edi
  __int64 v7; // rdx
  __int128 v8; // [rsp+28h] [rbp-59h]
  __int64 (__fastcall **v9)(); // [rsp+40h] [rbp-41h] BYREF
  __int128 v10; // [rsp+48h] [rbp-39h]
  __int64 *v11; // [rsp+58h] [rbp-29h]
  __int64 (__fastcall ***v12)(); // [rsp+A8h] [rbp+27h]
  LPVOID pv; // [rsp+B0h] [rbp+2Fh] BYREF
  __int64 v14; // [rsp+B8h] [rbp+37h] BYREF
  __int64 v15; // [rsp+C0h] [rbp+3Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  pv = 0LL;
  v9 = off_1804E8368;
  v14 = a1;
  *(_QWORD *)&v10 = &v14;
  v12 = &v9;
  v3 = wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>,256>(
         &pv,
         &v9);
  v4 = pv;
  v5 = v3;
  if ( v3 < 0 )
  {
    v7 = 155LL;
  }
  else
  {
    v15 = 0LL;
    v14 = 0LL;
    *(_QWORD *)&v8 = &v14;
    *((_QWORD *)&v8 + 1) = &pv;
    v9 = off_1804E8338;
    v12 = &v9;
    v10 = v8;
    v11 = &v15;
    v3 = wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>,256>(
           a2,
           &v9);
    v5 = v3;
    if ( v3 >= 0 )
    {
      v5 = 0;
      goto LABEL_4;
    }
    v7 = 156LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"internal\\sdk\\inc\\wil\\win32helpers.h",
    (const char *)(unsigned int)v3);
LABEL_4:
  if ( v4 )
    CoTaskMemFree(v4);
  return v5;
}
