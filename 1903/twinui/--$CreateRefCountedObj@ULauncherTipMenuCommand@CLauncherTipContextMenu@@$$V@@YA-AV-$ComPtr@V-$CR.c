/*
 * XREFs of ??$CreateRefCountedObj@ULauncherTipMenuCommand@CLauncherTipContextMenu@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@XZ @ 0x1802B2A68
 * Callers:
 *     ?_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@@Z @ 0x1802B5FA0 (-_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@@Z.c)
 *     ?_AddSeparator@CLauncherTipContextMenu@@AEAAXXZ @ 0x1802BC3E4 (-_AddSeparator@CLauncherTipContextMenu@@AEAAXXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *__fastcall CreateRefCountedObj<CLauncherTipContextMenu::LauncherTipMenuCommand,>(
        Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *result)
{
  CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand> *v2; // rax

  v2 = (CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand> *)operator new(0x80uLL, &std::nothrow);
  if ( v2 )
  {
    v2->fSeparator = 0;
    v2->spszCommandName._pszStringData = 0LL;
    v2->spszCommandName._cchStringData = 0LL;
    v2->spszCommandName._cchStringDataCapacity = 0LL;
    v2->spszCommandPath._pszStringData = 0LL;
    v2->spszCommandPath._cchStringData = 0LL;
    v2->spszCommandPath._cchStringDataCapacity = 0LL;
    v2->spszCommandTargetArguments._pszStringData = 0LL;
    v2->spszCommandTargetArguments._cchStringData = 0LL;
    v2->spszCommandTargetArguments._cchStringDataCapacity = 0LL;
    v2->spszVerb._pszStringData = 0LL;
    v2->spszVerb._cchStringData = 0LL;
    v2->spszVerb._cchStringDataCapacity = 0LL;
    v2->ltcmif = 2;
    v2->__vftable = (CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>_vtbl *)CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>::`vftable';
    v2->_cRef = 0;
  }
  else
  {
    v2 = 0LL;
  }
  result->ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)v2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(result);
  return result;
}
