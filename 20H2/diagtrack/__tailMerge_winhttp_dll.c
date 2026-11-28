/*
 * XREFs of __tailMerge_winhttp_dll @ 0x180156A98
 * Callers:
 *     __imp_load_WinHttpCrackUrl @ 0x180156A8C (__imp_load_WinHttpCrackUrl.c)
 *     __imp_load_WinHttpCloseHandle @ 0x18015DB80 (__imp_load_WinHttpCloseHandle.c)
 *     __imp_load_WinHttpOpenRequest @ 0x18015DB92 (__imp_load_WinHttpOpenRequest.c)
 *     __imp_load_WinHttpSetStatusCallback @ 0x18015DBA4 (__imp_load_WinHttpSetStatusCallback.c)
 *     __imp_load_WinHttpSetOption @ 0x18015DBB6 (__imp_load_WinHttpSetOption.c)
 *     __imp_load_WinHttpSetCredentials @ 0x18015DBC8 (__imp_load_WinHttpSetCredentials.c)
 *     __imp_load_WinHttpSendRequest @ 0x18015DBDA (__imp_load_WinHttpSendRequest.c)
 *     __imp_load_WinHttpQueryOption @ 0x18015DBEC (__imp_load_WinHttpQueryOption.c)
 *     __imp_load_WinHttpReceiveResponse @ 0x18015DBFE (__imp_load_WinHttpReceiveResponse.c)
 *     __imp_load_WinHttpWriteData @ 0x18015DC10 (__imp_load_WinHttpWriteData.c)
 *     __imp_load_WinHttpReadData @ 0x18015DC22 (__imp_load_WinHttpReadData.c)
 *     __imp_load_WinHttpQueryHeaders @ 0x18015DC34 (__imp_load_WinHttpQueryHeaders.c)
 *     __imp_load_WinHttpQueryAuthSchemes @ 0x18015DC46 (__imp_load_WinHttpQueryAuthSchemes.c)
 *     __imp_load_WinHttpOpen @ 0x18015DC6A (__imp_load_WinHttpOpen.c)
 *     __imp_load_WinHttpSetTimeouts @ 0x18015DC7C (__imp_load_WinHttpSetTimeouts.c)
 *     __imp_load_WinHttpConnect @ 0x18015DC8E (__imp_load_WinHttpConnect.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180140D90 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_winhttp_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_WINHTTP_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
