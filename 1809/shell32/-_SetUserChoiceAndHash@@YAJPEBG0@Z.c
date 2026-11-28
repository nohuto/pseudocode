/*
 * XREFs of ?_SetUserChoiceAndHash@@YAJPEBG0@Z @ 0x18002EFA0
 * Callers:
 *     UserAssocSet @ 0x18002EC50 (UserAssocSet.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18002F09C (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180049C6C (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     SetUserChoiceAndHash__lambda_28520d836c02ef06d1a5db80a249d60d___ @ 0x18011BD90 (SetUserChoiceAndHash__lambda_28520d836c02ef06d1a5db80a249d60d___.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_92c3075646ce21b84911f0b20c921dc0___::_ThreadFailureCallbackFn__lambda_92c3075646ce21b84911f0b20c921dc0___ @ 0x18011C414 (wil--details--ThreadFailureCallbackFn__lambda_92c3075646ce21b84911f0b20c921dc0___--_ThreadFailur.c)
 *     _GetUserSidForHash @ 0x18011D298 (_GetUserSidForHash.c)
 */

__int64 __fastcall _SetUserChoiceAndHash(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  int v2; // esi
  int UserSidForHash; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned int v7; // ebx
  __int64 v8; // rdx
  int v10; // [rsp+20h] [rbp-68h]
  HLOCAL hMem; // [rsp+38h] [rbp-50h] BYREF
  _QWORD v12[2]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v13; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v2 = (int)a2;
  v12[0] = &off_180579728;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)&v13,
    (struct wil::details::IFailureCallback *)v12,
    0LL,
    1);
  hMem = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &hMem,
    0LL);
  UserSidForHash = GetUserSidForHash(&hMem);
  v7 = UserSidForHash;
  if ( UserSidForHash < 0 )
  {
    v8 = 706LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
      (const char *)(unsigned int)UserSidForHash,
      v10);
    goto LABEL_7;
  }
  v10 = v2;
  UserSidForHash = SetUserChoiceAndHash__lambda_28520d836c02ef06d1a5db80a249d60d_(v6, v5, hMem, a1);
  v7 = UserSidForHash;
  if ( UserSidForHash < 0 )
  {
    v8 = 707LL;
    goto LABEL_5;
  }
  v7 = 0;
LABEL_7:
  if ( hMem )
    LocalFree(hMem);
  wil::details::ThreadFailureCallbackFn__lambda_92c3075646ce21b84911f0b20c921dc0___::_ThreadFailureCallbackFn__lambda_92c3075646ce21b84911f0b20c921dc0___(v12);
  return v7;
}
