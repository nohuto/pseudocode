/*
 * XREFs of ??1CExplorerCommandOverCommandStoreVerbList@@UAE@XZ @ 0x69B2FA87
 * Callers:
 *     ??_ECExplorerCommandOverCommandStoreVerbList@@UAEPAXI@Z @ 0x69B2FBE0 (--_ECExplorerCommandOverCommandStoreVerbList@@UAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CExplorerCommandOverCommandStoreVerbList::~CExplorerCommandOverCommandStoreVerbList(
        CExplorerCommandOverCommandStoreVerbList *this)
{
  bool v2; // zf

  v2 = *((_DWORD *)this + 16) == 0;
  *(_DWORD *)this = &CExplorerCommandOverCommandStoreVerbList::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CExplorerCommandOverCommandStoreVerbList::`vftable'{for `IExplorerCommand2'};
  *((_DWORD *)this + 15) = &CExplorerCommandOverCommandStoreVerbList::`vftable';
  if ( !v2 )
    CoTaskMemFree(*((LPVOID *)this + 16));
  *((_DWORD *)this + 2) = &CExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
  *(_DWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 1);
}
