/*
 * XREFs of ??1CEnumUICommand@@AAE@XZ @ 0x69A8D8C6
 * Callers:
 *     ?Release@CEnumUICommand@@UAGKXZ @ 0x69A8E080 (-Release@CEnumUICommand@@UAGKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CEnumUICommand::~CEnumUICommand(CEnumUICommand *this)
{
  int v2; // ecx
  HDPA *v3; // ebx
  void *v4; // eax
  unsigned int v5; // ebx
  int v6; // [esp-4h] [ebp-24h]

  *(_DWORD *)this = &CEnumUICommand::`vftable'{for `IEnumUICommand'};
  v2 = *((_DWORD *)this + 3);
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 1) = &CEnumUICommand::`vftable'{for `IEnumExplorerCommand'};
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  v3 = (HDPA *)((char *)this + 16);
  CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Destroy((HDPA *)this + 4);
  v4 = (void *)*((_DWORD *)this + 5);
  if ( v4 )
  {
    if ( *((_DWORD *)this + 6) )
    {
      v5 = 0;
      do
      {
        v6 = *(_DWORD *)(*((_DWORD *)this + 5) + 4 * v5);
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
        ++v5;
      }
      while ( v5 < *((_DWORD *)this + 6) );
      v4 = (void *)*((_DWORD *)this + 5);
      v3 = (HDPA *)((char *)this + 16);
    }
    LocalFree(v4);
  }
  if ( *v3 )
    CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Destroy(v3);
}
