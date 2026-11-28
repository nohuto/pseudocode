/*
 * XREFs of ??1CRecycleBinManager@@EAE@XZ @ 0x699251D9
 * Callers:
 *     ?Release@CRecycleBinManager@@UAGKXZ @ 0x69922B90 (-Release@CRecycleBinManager@@UAGKXZ.c)
 *     ??_GCRecycleBinManager@@EAEPAXI@Z @ 0x69972640 (--_GCRecycleBinManager@@EAEPAXI@Z.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CRecycleBinManager::~CRecycleBinManager(CRecycleBinManager *this)
{
  HDPA *v2; // edi
  void *v3; // [esp-4h] [ebp-20h]

  v2 = (HDPA *)((char *)this + 48);
  *(_DWORD *)this = &CRecycleBinManager::`vftable'{for `IRecycleBinManager'};
  *((_DWORD *)this + 1) = &CRecycleBinManager::`vftable'{for `ISetFileChangeSourceInfo'};
  if ( *((_DWORD *)this + 12) )
  {
    DPA_DestroyCallback(*v2, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IRecycleBin>, 0);
    *v2 = 0;
  }
  CoTaskMemFree(*((LPVOID *)this + 9));
  v3 = (void *)*((_DWORD *)this + 8);
  *((_DWORD *)this + 9) = 0;
  CoTaskMemFree(v3);
  *((_DWORD *)this + 8) = 0;
  if ( *v2 )
    CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Destroy(v2);
}
