/*
 * XREFs of ?Activate@CachedFileUpdateActivator@@UEAAJPEAUIShellItem@@@Z @ 0x1803275D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?CreateExplorerBrowser@CachedFileUpdateActivator@@AEAAJXZ @ 0x180327868 (-CreateExplorerBrowser@CachedFileUpdateActivator@@AEAAJXZ.c)
 */

__int64 __fastcall CachedFileUpdateActivator::Activate(CachedFileUpdateActivator *this, struct IShellItem *a2)
{
  int ExplorerBrowser; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  ExplorerBrowser = CachedFileUpdateActivator::CreateExplorerBrowser((CachedFileUpdateActivator *)((char *)this - 24));
  if ( ExplorerBrowser < 0 )
  {
    v5 = 29LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\twinui\\picker\\cachedfileupdateactivator.cpp",
      (const char *)(unsigned int)ExplorerBrowser);
    return (unsigned int)ExplorerBrowser;
  }
  ExplorerBrowser = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, _QWORD))(**((_QWORD **)this + 8) + 112LL))(
                      *((_QWORD *)this + 8),
                      a2,
                      0LL);
  if ( ExplorerBrowser < 0 )
  {
    v5 = 30LL;
    goto LABEL_3;
  }
  return 0LL;
}
