/*
 * XREFs of ?GetItem@CNotificationClientData@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180257700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CNotificationClientData::GetItem(CNotificationClientData *this, const struct _GUID *a2, void **a3)
{
  *a3 = 0LL;
  return (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *))this + 2))(*((_QWORD *)this + 2), a2);
}
