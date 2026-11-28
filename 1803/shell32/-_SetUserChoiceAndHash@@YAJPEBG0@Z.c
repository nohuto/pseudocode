/*
 * XREFs of ?_SetUserChoiceAndHash@@YAJPEBG0@Z @ 0x1800BD590
 * Callers:
 *     UserAssocSet @ 0x1800BD674 (UserAssocSet.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18005BC34 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18005BD48 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     SHGetUserSid @ 0x1800627C8 (SHGetUserSid.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18009C914 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     SetUserChoiceAndHash__lambda_19c568e2fd4dc404cbd1ff666406bb4e___ @ 0x1800BC030 (SetUserChoiceAndHash__lambda_19c568e2fd4dc404cbd1ff666406bb4e___.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall _SetUserChoiceAndHash(const unsigned __int16 *a1, unsigned __int16 *a2)
{
  void *v4; // rcx
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned int v8; // ebx
  __int64 v10; // rdx
  _BYTE v11[8]; // [rsp+30h] [rbp-50h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-48h] BYREF
  __int64 (__fastcall **v13)(); // [rsp+40h] [rbp-40h] BYREF
  _QWORD v14[3]; // [rsp+50h] [rbp-30h] BYREF
  int v15; // [rsp+68h] [rbp-18h]
  __int64 v16; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v14[0] = 0LL;
  v14[2] = 0LL;
  v15 = 0;
  v16 = 0LL;
  v13 = &off_1804EA9C8;
  v14[1] = &v13;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v14);
  hMem = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &hMem,
    0LL);
  hMem = 0LL;
  v5 = SHGetUserSid(v4, (LPWSTR *)&hMem);
  v8 = v5;
  if ( v5 < 0 )
  {
    v10 = 683LL;
  }
  else
  {
    v5 = SetUserChoiceAndHash__lambda_19c568e2fd4dc404cbd1ff666406bb4e_(
           v7,
           v6,
           (const unsigned __int16 *)hMem,
           a1,
           a2,
           (__int64)v11);
    v8 = v5;
    if ( v5 >= 0 )
    {
      v8 = 0;
      goto LABEL_4;
    }
    v10 = 684LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
    (const char *)(unsigned int)v5);
LABEL_4:
  if ( hMem )
    LocalFree(hMem);
  if ( v15 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v14);
  return v8;
}
