/*
 * XREFs of ??0CTLTStore@@AAE@PAUICriticalSection@@@Z @ 0x698CDD46
 * Callers:
 *     ?s_CreateInstance@CTLTStore@@SGJPAUICriticalSection@@PAPAV1@@Z @ 0x698CDCD5 (-s_CreateInstance@CTLTStore@@SGJPAUICriticalSection@@PAPAV1@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

CTLTStore *__thiscall CTLTStore::CTLTStore(CTLTStore *this, struct ICriticalSection *a2)
{
  *(_DWORD *)this = &CTLTStore::`vftable';
  *((_DWORD *)this + 1) = 1;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = a2;
  (*(void (__thiscall **)(_DWORD, struct ICriticalSection *))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
  return this;
}
