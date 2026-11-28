/*
 * XREFs of ?GetPBMBindingHandle@CPlaybackManager@@AEAAJPEAPEAX@Z @ 0x18004CD08
 * Callers:
 *     ?SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18004CBD0 (-SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?OnServiceStateChanged@CPlaybackManager@@UEAAXK@Z @ 0x180356B30 (-OnServiceStateChanged@CPlaybackManager@@UEAAXK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPlaybackManager::GetPBMBindingHandle(CPlaybackManager *this, void **a2)
{
  RPC_STATUS v3; // ebx
  RPC_WSTR StringBinding; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  StringBinding = 0LL;
  v3 = RpcStringBindingComposeW(0LL, (RPC_WSTR)L"ncalrpc", 0LL, (RPC_WSTR)L"PlaybackManagerRpc", 0LL, &StringBinding);
  if ( !v3 )
  {
    v3 = RpcBindingFromStringBindingW(StringBinding, a2);
    RpcStringFreeW(&StringBinding);
  }
  if ( v3 > 0 )
    return (unsigned __int16)v3 | 0x80070000;
  return (unsigned int)v3;
}
