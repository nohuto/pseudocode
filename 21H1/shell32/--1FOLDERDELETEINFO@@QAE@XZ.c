/*
 * XREFs of ??1FOLDERDELETEINFO@@QAE@XZ @ 0x69C11F93
 * Callers:
 *     ?_CheckAndDeleteFile@CFSTransfer@@AAEJKPAUIShellItem@@PBGPAPAU2@@Z @ 0x69C1640F (-_CheckAndDeleteFile@CFSTransfer@@AAEJKPAUIShellItem@@PBGPAPAU2@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void __thiscall FOLDERDELETEINFO::~FOLDERDELETEINFO(FOLDERDELETEINFO *this)
{
  HLOCAL (__stdcall *v2)(HLOCAL); // [esp+Ch] [ebp-14h] BYREF
  HLOCAL (__stdcall *v3)(HLOCAL); // [esp+10h] [ebp-10h] BYREF

  if ( *((_DWORD *)this + 137) )
  {
    v3 = (HLOCAL (__stdcall *)(HLOCAL))*((_DWORD *)this + 137);
    v2 = LocalFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v2, &v3);
  }
  if ( *((_DWORD *)this + 136) )
  {
    v2 = (HLOCAL (__stdcall *)(HLOCAL))*((_DWORD *)this + 136);
    v3 = LocalFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v3, &v2);
  }
}
