/*
 * XREFs of ??1CDynamicStorage@@AAE@XZ @ 0x69B9E1B1
 * Callers:
 *     ?Release@CDynamicStorage@@UAGKXZ @ 0x69B9EBE0 (-Release@CDynamicStorage@@UAGKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CDynamicStorage::~CDynamicStorage(CDynamicStorage *this)
{
  HDPA *v2; // ebx

  v2 = (HDPA *)((char *)this + 16);
  *(_DWORD *)this = &CDynamicStorage::`vftable'{for `IStorage'};
  *((_DWORD *)this + 1) = &CDynamicStorage::`vftable'{for `IDynamicStorage'};
  *((_DWORD *)this + 2) = &CDynamicStorage::`vftable'{for `IPersistStorage'};
  if ( *((_DWORD *)this + 4) )
  {
    DPA_DestroyCallback(*v2, CDynamicStorage::s_DataDestroy, 0);
    *v2 = 0;
  }
  if ( *((_DWORD *)this + 5) )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 6) + 48))(
      *(_DWORD *)(**((_DWORD **)this + 6) + 48),
      *((_DWORD *)this + 6),
      *((_DWORD *)this + 7));
    (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 6) + 8))(
      *(_DWORD *)(**((_DWORD **)this + 6) + 8),
      *((_DWORD *)this + 6));
    (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 5) + 8))(
      *(_DWORD *)(**((_DWORD **)this + 5) + 8),
      *((_DWORD *)this + 5));
    CoTaskMemFree(*((LPVOID *)this + 7));
  }
  if ( *v2 )
    CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Destroy(v2);
}
