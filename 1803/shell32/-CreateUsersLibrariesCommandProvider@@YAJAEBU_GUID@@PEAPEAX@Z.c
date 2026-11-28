/*
 * XREFs of ?CreateUsersLibrariesCommandProvider@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18023F8F0
 * Callers:
 *     ?CreateViewObject@CUsersLibrariesFolderUI@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18023F980 (-CreateViewObject@CUsersLibrariesFolderUI@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Release@CDefFolderMenuCallback@@UEAAKXZ @ 0x18001EC90 (-Release@CDefFolderMenuCallback@@UEAAKXZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall CreateUsersLibrariesCommandProvider(IID *riid, void **ppv)
{
  unsigned int v4; // edi
  _DWORD *v5; // rbx

  *ppv = 0LL;
  v4 = -2147024882;
  v5 = DirectUI::HAllocAndZero((DirectUI *)0x10);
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
