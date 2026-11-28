/*
 * XREFs of ??1CWSDPublisher@@AAE@XZ @ 0x69B890F2
 * Callers:
 *     ?Release@CWSDPublisher@@UAGKXZ @ 0x69B8CD10 (-Release@CWSDPublisher@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CWSDPublisher::~CWSDPublisher(CWSDPublisher *this)
{
  void *v2; // [esp-4h] [ebp-18h]

  v2 = (void *)*((_DWORD *)this + 271);
  *(_DWORD *)this = &CWSDPublisher::`vftable'{for `IPublishSharedItems'};
  *((_DWORD *)this + 1) = &CWSDPublisher::`vftable'{for `IObjectProvider'};
  *((_DWORD *)this + 2) = &CWSDPublisher::`vftable'{for `IResolvableObject'};
  *((_DWORD *)this + 3) = &CWSDPublisher::`vftable'{for `ILocalPublishedMessages'};
  *((_DWORD *)this + 4) = &CWSDPublisher::`vftable'{for `IPublishedMessageUpdater'};
  CoTaskMemFree(v2);
  LocalFree(*((HLOCAL *)this + 272));
  CoTaskMemFree(*((LPVOID *)this + 273));
  CoTaskMemFree(*((LPVOID *)this + 274));
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 275);
  if ( *((_DWORD *)this + 276) )
    CloseHandle(*((HANDLE *)this + 276));
}
