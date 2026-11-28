/*
 * XREFs of ?_SetUserChoiceAndHash@@YAJPEBG0@Z @ 0x180400648
 * Callers:
 *     ?SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1803FFF98 (-SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHGetUserSid @ 0x180064774 (SHGetUserSid.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180069B30 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180087EFC (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ??0IFailureCallback@details@wil@@QEAA@XZ @ 0x180089250 (--0IFailureCallback@details@wil@@QEAA@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18018EF6C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ?close_reset@?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@SAXPEAG@Z @ 0x180192C80 (-close_reset@-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_constant@_K$0.c)
 *     SetUserChoiceAndHash__lambda_56be8491b98e5c76c1f782b208efdf00___ @ 0x1803FEC18 (SetUserChoiceAndHash__lambda_56be8491b98e5c76c1f782b208efdf00___.c)
 */

__int64 __fastcall _SetUserChoiceAndHash(const wchar_t *pszExtOrProtocol, wchar_t *pszProgId)
{
  int v4; // r8d
  wchar_t *m_ptr; // rcx
  HRESULT v6; // eax
  IMigrationContext *v7; // rdx
  HKEY__ *v8; // rcx
  HRESULT v9; // edi
  int v10; // ebx
  wil::details::ThreadFailureCallbackFn<<lambda_a7061c647e14b3fd6144ec752b4ba94f> > monitor; // [rsp+30h] [rbp-40h] BYREF
  void *retaddr; // [rsp+88h] [rbp+18h]
  _SetUserChoiceAndHash::__l2::<lambda_56be8491b98e5c76c1f782b208efdf00> logFunction; // [rsp+A0h] [rbp+30h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (__cdecl*)(void *),&LocalFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > pszUserSid; // [rsp+A8h] [rbp+38h] BYREF

  wil::details::IFailureCallback::IFailureCallback(&monitor);
  monitor.__vftable = (wil::details::ThreadFailureCallbackFn<<lambda_a7061c647e14b3fd6144ec752b4ba94f> >_vtbl *)wil::details::ThreadFailureCallbackFn__lambda_a7061c647e14b3fd6144ec752b4ba94f___::_vftable_;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(&monitor.m_callbackHolder, &monitor, 0LL, 1);
  Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&pszUserSid);
  m_ptr = pszUserSid.m_ptr;
  if ( pszUserSid.m_ptr )
    wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(pszUserSid.m_ptr);
  pszUserSid.m_ptr = 0LL;
  v6 = SHGetUserSid((_TOKEN_USER *)m_ptr, &pszUserSid.m_ptr, v4);
  v9 = v6;
  if ( v6 >= 0 )
  {
    v10 = SetUserChoiceAndHash__lambda_56be8491b98e5c76c1f782b208efdf00_(
            v8,
            v7,
            pszUserSid.m_ptr,
            pszExtOrProtocol,
            pszProgId,
            &logFunction);
    if ( v10 >= 0 )
      v10 = 0;
  }
  else
  {
    v10 = -2147024891;
    if ( v6 != -2147024891 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x68u,
        "onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
        v6);
      v10 = v9;
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (__cdecl*)(void *),&LocalFree,wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t> > > *)&pszUserSid);
  if ( monitor.m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&monitor.m_callbackHolder);
  return (unsigned int)v10;
}
