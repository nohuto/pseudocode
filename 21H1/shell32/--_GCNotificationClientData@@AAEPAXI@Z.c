/*
 * XREFs of ??_GCNotificationClientData@@AAEPAXI@Z @ 0x69AB2EB8
 * Callers:
 *     ?Release@CNotificationClientData@@UAGKXZ @ 0x69AB4110 (-Release@CNotificationClientData@@UAGKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CNotificationClientData *__thiscall CNotificationClientData::`scalar deleting destructor'(
        CNotificationClientData *this,
        unsigned int a2)
{
  int v3; // eax

  v3 = *((_DWORD *)this + 3);
  *(_DWORD *)this = &CNotificationClientData::`vftable';
  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  operator delete(this);
  return this;
}
