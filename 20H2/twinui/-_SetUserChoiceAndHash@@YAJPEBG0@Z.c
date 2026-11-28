/*
 * XREFs of ?_SetUserChoiceAndHash@@YAJPEBG0@Z @ 0x1803CCF4C
 * Callers:
 *     ?SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1803CC988 (-SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     SHGetUserSid @ 0x180040BBC (SHGetUserSid.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18004E414 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18005167C (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     SetUserChoiceAndHash__lambda_f5dab507c31cbe43228a3f2244e78e21___ @ 0x1803CB30C (SetUserChoiceAndHash__lambda_f5dab507c31cbe43228a3f2244e78e21___.c)
 */

__int64 __fastcall _SetUserChoiceAndHash(const unsigned __int16 *a1, unsigned __int16 *a2)
{
  void *v4; // rcx
  __int64 v5; // r8
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // edi
  int v10; // ebx
  __int64 (__fastcall **v12)(); // [rsp+30h] [rbp-48h] BYREF
  _BYTE v13[24]; // [rsp+40h] [rbp-38h] BYREF
  int v14; // [rsp+58h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  char v16; // [rsp+90h] [rbp+18h] BYREF
  HLOCAL hMem; // [rsp+98h] [rbp+20h] BYREF

  v12 = &off_180471A60;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v13,
    (struct wil::details::IFailureCallback *)&v12,
    0LL,
    1);
  hMem = 0LL;
  v6 = SHGetUserSid(v4, (LPWSTR *)&hMem, v5);
  v9 = v6;
  if ( v6 >= 0 )
  {
    v10 = SetUserChoiceAndHash__lambda_f5dab507c31cbe43228a3f2244e78e21_(
            v8,
            v7,
            (const unsigned __int16 *)hMem,
            a1,
            a2,
            (__int64)&v16);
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
        (void *)0x6F,
        (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
        (const char *)(unsigned int)v6);
      v10 = v9;
    }
  }
  if ( hMem )
    LocalFree(hMem);
  if ( v14 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v13);
  return (unsigned int)v10;
}
