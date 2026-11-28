/*
 * XREFs of _lambda_5a81f51047e78b703d07946b58d59f1e_::operator() @ 0x1803D6650
 * Callers:
 *     ?GetHandlersFromStateRepoHelper@CStorageProviderRootsCache@@AEAAJXZ @ 0x1803D8340 (-GetHandlersFromStateRepoHelper@CStorageProviderRootsCache@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_4e905052e21b2ca1a4ce8cb51d65236d___ @ 0x1803D5CFC (Windows--Internal--ComTaskPool--QueueTask__lambda_4e905052e21b2ca1a4ce8cb51d65236d___.c)
 */

__int64 __fastcall lambda_5a81f51047e78b703d07946b58d59f1e_::operator()(__int64 *a1)
{
  __int64 v1; // rdx
  _WORD *v2; // rax
  DWORD CurrentThreadId; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // ebx
  __int64 v7; // rdx
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF
  int v10; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v1 = *a1;
  v2 = *(_WORD **)(*a1 + 120);
  if ( v2 && *v2 )
  {
    v10 = 0;
    *(_QWORD *)&v9 = &v10;
    *((_QWORD *)&v9 + 1) = v1;
    CurrentThreadId = GetCurrentThreadId();
    v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_4e905052e21b2ca1a4ce8cb51d65236d___(
           v5,
           v4,
           CurrentThreadId,
           &v9);
    if ( v6 < 0 )
    {
      v7 = 1239LL;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (__int64)"shell\\shell32\\syncrootmanager.cpp",
        (const char *)(unsigned int)v6);
      return (unsigned int)v6;
    }
    v6 = v10;
    if ( v10 < 0 )
    {
      v7 = 1240LL;
      goto LABEL_5;
    }
  }
  return 0LL;
}
