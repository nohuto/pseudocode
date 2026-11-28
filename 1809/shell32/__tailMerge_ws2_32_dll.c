/*
 * XREFs of __tailMerge_ws2_32_dll @ 0x18010F497
 * Callers:
 *     __imp_load_WSAStartup @ 0x18010F48B (__imp_load_WSAStartup.c)
 *     __imp_load_socket @ 0x18010F516 (__imp_load_socket.c)
 *     __imp_load_closesocket @ 0x18010F528 (__imp_load_closesocket.c)
 *     __imp_load_WSACleanup @ 0x18010F53A (__imp_load_WSACleanup.c)
 *     __imp_load_setsockopt @ 0x18010F570 (__imp_load_setsockopt.c)
 *     __imp_load_sendto @ 0x18010F582 (__imp_load_sendto.c)
 *     __imp_load_WSAGetLastError @ 0x18010F594 (__imp_load_WSAGetLastError.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800B20F0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ws2_32_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_WS2_32_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
