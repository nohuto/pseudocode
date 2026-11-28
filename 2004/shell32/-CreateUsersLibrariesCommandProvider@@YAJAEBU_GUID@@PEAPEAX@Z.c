/*
 * XREFs of ?CreateUsersLibrariesCommandProvider@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1802CA96C
 * Callers:
 *     ?CreateViewObject@CUsersLibrariesFolderUI@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180012120 (-CreateViewObject@CUsersLibrariesFolderUI@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Release@CDefFolderMenuCallback@@UEAAKXZ @ 0x180022AA0 (-Release@CDefFolderMenuCallback@@UEAAKXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall CreateUsersLibrariesCommandProvider(IID *riid, void **ppv)
{
  unsigned int v4; // edi
  _DWORD *v5; // rbx

  *ppv = 0LL;
  v4 = -2147024882;
  v5 = operator new(0x10uLL);
  if ( v5 )
  {
    v5[2] = 1;
    *(_QWORD *)v5 = &CUsersLibrariesCommandProvider::`vftable';
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v4 = QISearch(v5, &`CUsersLibrariesCommandProvider::QueryInterface'::`2'::qit, riid, ppv);
    CDefFolderMenuCallback::Release((CDefFolderMenuCallback *)v5);
  }
  return v4;
}
