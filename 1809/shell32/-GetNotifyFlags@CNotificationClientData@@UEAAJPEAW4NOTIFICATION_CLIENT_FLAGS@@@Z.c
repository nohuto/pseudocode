/*
 * XREFs of ?GetNotifyFlags@CNotificationClientData@@UEAAJPEAW4NOTIFICATION_CLIENT_FLAGS@@@Z @ 0x1800D3220
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CNotificationClientData::GetNotifyFlags(
        CNotificationClientData *this,
        enum NOTIFICATION_CLIENT_FLAGS *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 9);
  return 0LL;
}
