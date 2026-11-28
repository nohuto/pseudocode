/*
 * XREFs of ??1CHijaakObjectWithSite@@QAE@XZ @ 0x6996F276
 * Callers:
 *     ??0CDefView@@QAE@PAUIShellFolderViewCB@@PAUIShellView@@@Z @ 0x69947E39 (--0CDefView@@QAE@PAUIShellFolderViewCB@@PAUIShellView@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CHijaakObjectWithSite::~CHijaakObjectWithSite(CHijaakObjectWithSite *this)
{
  int v1; // edx

  *(_DWORD *)this = &CHijaakObjectWithSite::`vftable';
  v1 = *((_DWORD *)this + 3);
  *((_DWORD *)this + 3) = 0;
  if ( v1 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v1 + 8))(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
}
