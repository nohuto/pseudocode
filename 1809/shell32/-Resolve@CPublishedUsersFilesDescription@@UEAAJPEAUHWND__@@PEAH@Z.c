/*
 * XREFs of ?Resolve@CPublishedUsersFilesDescription@@UEAAJPEAUHWND__@@PEAH@Z @ 0x180468E30
 * Callers:
 *     <none>
 * Callees:
 *     ?_PruneToUsersProfile@CPublishedUsersFilesDescription@@IEAAXPEAV?$CDPARelease@UIPublishedItemDescription@@V?$CTContainer_PolicyRelease@UIPublishedItemDescription@@@@@@_N@Z @ 0x18046A968 (-_PruneToUsersProfile@CPublishedUsersFilesDescription@@IEAAXPEAV-$CDPARelease@UIPublishedItemDes.c)
 *     ?_ResolveArray@CPublishedUsersFilesDescription@@IEAAHPEAUHWND__@@PEAV?$CDPARelease@UIPublishedItemDescription@@V?$CTContainer_PolicyRelease@UIPublishedItemDescription@@@@@@@Z @ 0x18046AB14 (-_ResolveArray@CPublishedUsersFilesDescription@@IEAAHPEAUHWND__@@PEAV-$CDPARelease@UIPublishedIt.c)
 */

__int64 __fastcall CPublishedUsersFilesDescription::Resolve(CPublishedUsersFilesDescription *this, HWND a2, int *a3)
{
  char *v5; // r14
  int v6; // r12d
  __int64 v7; // rdx
  __int64 v8; // rcx
  char *v9; // r15
  int v10; // ebp
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rcx
  int v15; // ebx
  int v16; // esi
  __int64 v17; // r8
  __int64 v18; // rcx

  v5 = (char *)this + 64;
  v6 = CPublishedUsersFilesDescription::_ResolveArray(this, a2, (char *)this + 56);
  v9 = (char *)this + 72;
  v10 = CPublishedUsersFilesDescription::_ResolveArray(v8, v7, (char *)this + 64);
  v13 = CPublishedUsersFilesDescription::_ResolveArray(v12, v11, (char *)this + 72);
  v15 = 0;
  v16 = v13;
  if ( a3 )
  {
    CPublishedUsersFilesDescription::_PruneToUsersProfile(v14, v5, 0LL);
    LOBYTE(v17) = 1;
    CPublishedUsersFilesDescription::_PruneToUsersProfile(v18, v9, v17);
    if ( v6 || v10 || v16 )
      v15 = 1;
    *a3 = v15;
  }
  return 0LL;
}
