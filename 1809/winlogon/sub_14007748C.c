/*
 * XREFs of sub_14007748C @ 0x14007748C
 * Callers:
 *     sub_140020290 @ 0x140020290 (sub_140020290.c)
 * Callees:
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     memset @ 0x14003961A (memset.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_14007748C(__int64 a1, __int64 a2, DWORD a3)
{
  DWORD dwNotificationStatus; // ebx
  SERVICE_NOTIFY_2W pNotifyBuffer; // [rsp+30h] [rbp-68h] BYREF

  memset(&pNotifyBuffer, 0, sizeof(pNotifyBuffer));
  pNotifyBuffer.dwVersion = 2;
  pNotifyBuffer.pfnNotifyCallback = (PFN_SC_NOTIFY_CALLBACK)guard_check_icall_nop;
  pNotifyBuffer.pContext = 0LL;
  dwNotificationStatus = NotifyServiceStatusChangeW(*(SC_HANDLE *)(a2 + 584), 8u, &pNotifyBuffer);
  if ( !dwNotificationStatus )
  {
    if ( SleepEx(a3, 1) != 192 )
      dwNotificationStatus = 1053;
    if ( pNotifyBuffer.dwNotificationStatus )
      dwNotificationStatus = pNotifyBuffer.dwNotificationStatus;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x36u, (__int64)&unk_14008B728, dwNotificationStatus);
    }
  }
  return dwNotificationStatus;
}
