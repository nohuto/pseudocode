/*
 * XREFs of ?_SetUserChoiceAndHash@@YAJPEBG0@Z @ 0x180069868
 * Callers:
 *     ?SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1800699F4 (-SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SetUserChoiceAndHash__lambda_56be8491b98e5c76c1f782b208efdf00___ @ 0x18006765C (SetUserChoiceAndHash__lambda_56be8491b98e5c76c1f782b208efdf00___.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800699B0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     SHGetUserSid @ 0x180081A7C (SHGetUserSid.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x1800926C8 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180092B50 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 */

__int64 __fastcall _SetUserChoiceAndHash(const unsigned __int16 *a1, unsigned __int16 *a2)
{
  __int64 v4; // rcx
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // edi
  int v9; // ebx
  __int64 (__fastcall **v11)(); // [rsp+30h] [rbp-40h] BYREF
  _BYTE v12[24]; // [rsp+40h] [rbp-30h] BYREF
  int v13; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  char v15; // [rsp+A0h] [rbp+30h] BYREF
  HLOCAL hMem; // [rsp+A8h] [rbp+38h] BYREF

  v11 = off_18056B880;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v12,
    (struct wil::details::IFailureCallback *)&v11,
    0LL,
    1);
  hMem = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &hMem,
    0LL);
  hMem = 0LL;
  v5 = SHGetUserSid(v4, &hMem);
  v8 = v5;
  if ( v5 < 0 )
  {
    v9 = -2147024891;
    if ( v5 != -2147024891 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x68,
        (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
        (const char *)(unsigned int)v5);
      v9 = v8;
    }
  }
  else
  {
    v9 = SetUserChoiceAndHash__lambda_56be8491b98e5c76c1f782b208efdf00_(
           v7,
           v6,
           (const unsigned __int16 *)hMem,
           a1,
           a2,
           (__int64)&v15);
    if ( v9 >= 0 )
      v9 = 0;
  }
  if ( hMem )
    LocalFree(hMem);
  if ( v13 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v12);
  return (unsigned int)v9;
}
