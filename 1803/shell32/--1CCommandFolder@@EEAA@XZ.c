/*
 * XREFs of ??1CCommandFolder@@EEAA@XZ @ 0x1800C6598
 * Callers:
 *     ??_ECCommandFolder@@EEAAPEAXI@Z @ 0x1800C6684 (--_ECCommandFolder@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@MEAA@XZ @ 0x1800273EC (--1-$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@MEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 */

void __fastcall CCommandFolder::~CCommandFolder(CCommandFolder *this)
{
  void *v2; // rcx
  unsigned __int64 v3; // rsi
  __int64 v4; // rdi

  *(_QWORD *)this = &CCommandFolder::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 1) = &CCommandFolder::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)this + 2) = &CCommandFolder::`vftable'{for `IContextMenuCB'};
  *((_QWORD *)this + 3) = &CCommandFolder::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 5) = &CCommandFolder::`vftable'{for `CItemIDFactory<COMMANDITEM,117842473>'};
  CoTaskMemFree(*((LPVOID *)this + 8));
  v2 = (void *)*((_QWORD *)this + 9);
  if ( v2 )
  {
    v3 = 0LL;
    if ( *((_QWORD *)this + 10) )
    {
      v4 = 0LL;
      do
      {
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)(v4 + *((_QWORD *)this + 9)));
        ++v3;
        v4 += 16LL;
      }
      while ( v3 < *((_QWORD *)this + 10) );
      v2 = (void *)*((_QWORD *)this + 9);
    }
    CoTaskMemFree(v2);
    *((_QWORD *)this + 9) = 0LL;
  }
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  CItemIDFactory<COMMANDITEM,117842473>::~CItemIDFactory<COMMANDITEM,117842473>((_QWORD *)this + 5);
  *((_QWORD *)this + 3) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((CNavigationSite **)this + 4);
}
