/*
 * XREFs of ??0CNotificationClientData@@QAE@KPAUIShellItem@@PAUHWND__@@KW4NOTIFICATION_CLIENT_FLAGS@@HJI@Z @ 0x69AB2A61
 * Callers:
 *     ?CNotificationClientData_CreateInstance@@YGJKPAUIShellItem@@PAUHWND__@@KW4NOTIFICATION_CLIENT_FLAGS@@HJIABU_GUID@@PAPAX@Z @ 0x69AB3037 (-CNotificationClientData_CreateInstance@@YGJKPAUIShellItem@@PAUHWND__@@KW4NOTIFICATION_CLIENT_FL.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

_DWORD *__thiscall CNotificationClientData::CNotificationClientData(
        _DWORD *this,
        int a2,
        void *a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9)
{
  this[10] = 0;
  this[1] = a2;
  this[4] = a4;
  this[5] = a5;
  this[6] = a6;
  this[7] = a7;
  this[8] = a8;
  *this = &CNotificationClientData::`vftable';
  this[2] = 1;
  this[3] = a3;
  this[9] = a9;
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)a3 + 4))(*(_DWORD *)(*(_DWORD *)a3 + 4), a3);
  return this;
}
