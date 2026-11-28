/*
 * XREFs of ?Invoke@?$OperationCallback@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@@UEAAJPEAU?$IAsyncOperation@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@W4AsyncStatus@34ABI@@@Z @ 0x180014950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall OperationCallback<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *>::Invoke(
        __int64 a1)
{
  SetEvent(*(HANDLE *)(a1 + 16));
  return 0LL;
}
