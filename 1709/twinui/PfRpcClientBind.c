/*
 * XREFs of PfRpcClientBind @ 0x1800521D0
 * Callers:
 *     PfRpcSendCommand @ 0x1800520FC (PfRpcSendCommand.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     PfRpcGetTokenUserInfo @ 0x180461D94 (PfRpcGetTokenUserInfo.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall PfRpcClientBind(unsigned int UseDefaultPrincipal, wchar_t **HandleOut)
{
  void *v4; // rdi
  DWORD LastError; // ebx
  __int64 v6; // rax
  unsigned int TokenUserInfo; // eax
  HANDLE ProcessHeap; // rax
  wchar_t *StringBinding; // [rsp+68h] [rbp-19h] BYREF
  _TOKEN_USER *UserInfo; // [rsp+70h] [rbp-11h] BYREF
  void *Sid; // [rsp+78h] [rbp-9h] BYREF
  _RPC_SECURITY_QOS_V3_W SecurityQOS; // [rsp+80h] [rbp-1h] BYREF
  __int64 NtAuthority; // [rsp+A8h] [rbp+27h] OVERLAPPED
  _SID_IDENTIFIER_AUTHORITY pIdentifierAuthority; // [rsp+B0h] [rbp+2Fh] BYREF

  *(_WORD *)&pIdentifierAuthority.Value[4] = 1280;
  *(_DWORD *)pIdentifierAuthority.Value = 0;
  *(_QWORD *)&SecurityQOS.Version = 0LL;
  StringBinding = 0LL;
  UserInfo = 0LL;
  Sid = 0LL;
  v4 = 0LL;
  LastError = RpcStringBindingComposeW(0LL, (RPC_WSTR)L"ncalrpc", 0LL, 0LL, 0LL, (RPC_WSTR *)&UserInfo);
  if ( !LastError )
  {
    LastError = RpcBindingFromStringBindingW((RPC_WSTR)UserInfo, (RPC_BINDING_HANDLE *)&StringBinding);
    if ( !LastError )
    {
      memset_0(&SecurityQOS.IdentityTracking, 0, sizeof(_RPC_SECURITY_QOS_V3_W));
      NtAuthority = 0LL;
      SecurityQOS.IdentityTracking = 3;
      SecurityQOS.ImpersonationType = 1;
      SecurityQOS.AdditionalSecurityInfoType = 1;
      *(_QWORD *)(&SecurityQOS.AdditionalSecurityInfoType + 1) = 3LL;
      if ( UseDefaultPrincipal )
      {
        TokenUserInfo = PfRpcGetTokenUserInfo((void *)1, (_TOKEN_USER **)&Sid);
        v4 = Sid;
        LastError = TokenUserInfo;
        if ( TokenUserInfo )
          goto $cleanup_2;
        v6 = *(_QWORD *)Sid;
      }
      else
      {
        if ( !AllocateAndInitializeSid(&pIdentifierAuthority, 1u, 0x12u, 0, 0, 0, 0, 0, 0, 0, (PSID *)&SecurityQOS) )
        {
          LastError = GetLastError();
          goto $cleanup_2;
        }
        v6 = *(_QWORD *)&SecurityQOS.Version;
      }
      NtAuthority = v6;
      LastError = RpcBindingSetAuthInfoExW(
                    StringBinding,
                    0LL,
                    6u,
                    0xAu,
                    0LL,
                    0,
                    (RPC_SECURITY_QOS *)&SecurityQOS.IdentityTracking);
      if ( !LastError )
      {
        LastError = 0;
        *HandleOut = StringBinding;
        StringBinding = 0LL;
      }
    }
  }
$cleanup_2:
  if ( UserInfo )
    RpcStringFreeW((RPC_WSTR *)&UserInfo);
  if ( StringBinding )
    RpcBindingFree((RPC_BINDING_HANDLE *)&StringBinding);
  if ( *(_QWORD *)&SecurityQOS.Version )
    FreeSid(*(PSID *)&SecurityQOS.Version);
  if ( v4 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v4);
  }
  return LastError;
}
