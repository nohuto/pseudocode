/*
 * XREFs of WSCEnumProtocols32 @ 0x180082F30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall WSCEnumProtocols32(
        LPINT lpiProtocols,
        LPWSAPROTOCOL_INFOW lpProtocolBuffer,
        LPDWORD lpdwBufferLength,
        LPINT lpErrno)
{
  *lpErrno = 10014;
  return -1;
}
