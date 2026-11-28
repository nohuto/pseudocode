/*
 * XREFs of __tailMerge_ws2_32_dll @ 0x180166005
 * Callers:
 *     __imp_load_WSAStartup @ 0x180165FF9 (__imp_load_WSAStartup.c)
 *     __imp_load_setsockopt @ 0x180166084 (__imp_load_setsockopt.c)
 *     __imp_load_WSACleanup @ 0x180166096 (__imp_load_WSACleanup.c)
 *     __imp_load_closesocket @ 0x1801660A8 (__imp_load_closesocket.c)
 *     __imp_load_WSASocketW @ 0x18016625A (__imp_load_WSASocketW.c)
 *     __imp_load_WSAIoctl @ 0x18016626C (__imp_load_WSAIoctl.c)
 *     __imp_load_WSARecv @ 0x18016627E (__imp_load_WSARecv.c)
 *     __imp_load_WSASend @ 0x180166290 (__imp_load_WSASend.c)
 *     __imp_load_WSAGetLastError @ 0x1801662A2 (__imp_load_WSAGetLastError.c)
 *     __imp_load_bind @ 0x1801662B4 (__imp_load_bind.c)
 *     __imp_load_WSAStringToAddressW @ 0x1801662C6 (__imp_load_WSAStringToAddressW.c)
 *     __imp_load_listen @ 0x1801662D8 (__imp_load_listen.c)
 *     __imp_load_shutdown @ 0x1801662EA (__imp_load_shutdown.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18014F100 (__delayLoadHelper2.c)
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
