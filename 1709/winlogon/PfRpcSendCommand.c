/*
 * XREFs of PfRpcSendCommand @ 0x140030800
 * Callers:
 *     PfRpcSyncPrefetchforBoot @ 0x140030714 (PfRpcSyncPrefetchforBoot.c)
 * Callees:
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 */

__int64 __fastcall PfRpcSendCommand(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  int v4; // r12d
  RPC_BINDING_HANDLE v5; // rsi
  PSID *v6; // r15
  DWORD LastError; // ebx
  PSID v8; // rax
  CLIENT_CALL_RETURN v9; // rax
  PSID *v11; // r14
  SIZE_T v12; // rbx
  HANDLE ProcessHeap; // rax
  HANDLE v14; // rax
  HANDLE v15; // rax
  DWORD ReturnLength; // [rsp+60h] [rbp-B8h] BYREF
  RPC_BINDING_HANDLE Binding; // [rsp+68h] [rbp-B0h] BYREF
  int v18; // [rsp+70h] [rbp-A8h]
  RPC_BINDING_HANDLE v19; // [rsp+78h] [rbp-A0h] BYREF
  RPC_WSTR String; // [rsp+80h] [rbp-98h] BYREF
  PSID pSid; // [rsp+88h] [rbp-90h] BYREF
  int Pointer; // [rsp+90h] [rbp-88h]
  __int64 v23; // [rsp+98h] [rbp-80h]
  _DWORD SecurityQOS[3]; // [rsp+A0h] [rbp-78h] BYREF
  __int64 SecurityQOS_12; // [rsp+ACh] [rbp-6Ch]
  int v26; // [rsp+B4h] [rbp-64h]
  __int64 v27; // [rsp+B8h] [rbp-60h]
  PSID v28; // [rsp+C0h] [rbp-58h]
  DWORD v29; // [rsp+C8h] [rbp-50h] BYREF
  __int64 v30; // [rsp+D0h] [rbp-48h]
  __int64 v31; // [rsp+D8h] [rbp-40h]
  _SID_IDENTIFIER_AUTHORITY pIdentifierAuthority; // [rsp+E0h] [rbp-38h] BYREF

  v2 = a2;
  v23 = a2;
  v30 = a1;
  v31 = a2;
  v4 = 0;
  v18 = 0;
  v5 = 0LL;
  v19 = 0LL;
  while ( 1 )
  {
    *(_DWORD *)pIdentifierAuthority.Value = 0;
    *(_WORD *)&pIdentifierAuthority.Value[4] = 1280;
    pSid = 0LL;
    Binding = 0LL;
    String = 0LL;
    v6 = 0LL;
    LastError = RpcStringBindingComposeW(0LL, (RPC_WSTR)L"ncalrpc", 0LL, 0LL, 0LL, &String);
    if ( LastError )
      goto LABEL_9;
    LastError = RpcBindingFromStringBindingW(String, &Binding);
    if ( LastError )
      goto LABEL_9;
    v26 = 0;
    v27 = 0LL;
    SecurityQOS[0] = 3;
    SecurityQOS[1] = 1;
    SecurityQOS[2] = 1;
    SecurityQOS_12 = 3LL;
    v28 = 0LL;
    if ( !v4 )
    {
      if ( !AllocateAndInitializeSid(&pIdentifierAuthority, 1u, LastError + 18, 0, 0, 0, 0, 0, 0, 0, &pSid) )
      {
        LastError = GetLastError();
        goto LABEL_9;
      }
      v8 = pSid;
      goto LABEL_7;
    }
    v11 = 0LL;
    ReturnLength = 0;
    GetTokenInformation((HANDLE)0xFFFFFFFFFFFFFFFBLL, TokenUser, 0LL, 0, &ReturnLength);
    if ( ReturnLength )
    {
      v12 = ReturnLength;
      ProcessHeap = GetProcessHeap();
      v11 = (PSID *)HeapAlloc(ProcessHeap, 0, v12);
      if ( v11 )
      {
        if ( GetTokenInformation((HANDLE)0xFFFFFFFFFFFFFFFBLL, TokenUser, v11, ReturnLength, &v29) )
        {
          v6 = v11;
          v11 = 0LL;
          LastError = 0;
        }
        else
        {
          LastError = 24;
        }
      }
      else
      {
        LastError = 8;
      }
    }
    else
    {
      LastError = GetLastError();
      if ( !LastError )
        LastError = 28;
    }
    if ( v11 )
    {
      v14 = GetProcessHeap();
      HeapFree(v14, 0, v11);
    }
    v2 = v23;
    if ( !LastError )
    {
      v8 = *v6;
LABEL_7:
      v28 = v8;
      LastError = RpcBindingSetAuthInfoExW(Binding, 0LL, 6u, 0xAu, 0LL, 0, (RPC_SECURITY_QOS *)SecurityQOS);
      if ( !LastError )
      {
        v5 = Binding;
        v19 = Binding;
        Binding = 0LL;
        LastError = 0;
      }
    }
LABEL_9:
    if ( String )
      RpcStringFreeW(&String);
    if ( Binding )
      RpcBindingFree(&Binding);
    if ( pSid )
      FreeSid(pSid);
    if ( v6 )
    {
      v15 = GetProcessHeap();
      HeapFree(v15, 0, v6);
    }
    if ( v5 )
    {
      v9.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_140074140, 0, 0LL, v5, a1, v2).Pointer;
      LastError = (DWORD)v9.Pointer;
      pSid = (PSID)v9.Simple;
      Pointer = (int)v9.Pointer;
      v19 = v5;
      RpcBindingFree(&v19);
      v5 = 0LL;
      v19 = 0LL;
    }
    if ( LastError != 1753 || v4 )
      return LastError;
    v4 = 1;
    v18 = 1;
  }
}
