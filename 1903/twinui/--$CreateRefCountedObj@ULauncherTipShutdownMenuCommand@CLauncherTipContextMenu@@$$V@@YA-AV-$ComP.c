/*
 * XREFs of ??$CreateRefCountedObj@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@XZ @ 0x1802B2AF0
 * Callers:
 *     ?_EnumerateAndBuildShutdownMenu@CLauncherTipContextMenu@@AEAAJXZ @ 0x1802BD2A4 (-_EnumerateAndBuildShutdownMenu@CLauncherTipContextMenu@@AEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *__fastcall CreateRefCountedObj<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand,>(
        Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *result)
{
  CRefCountedObject<CAutoHandle<HBITMAP__ *> > *v2; // rax

  v2 = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)operator new(0x30uLL, &std::nothrow);
  if ( v2 )
  {
    v2->_obj = 0LL;
    *(_QWORD *)&v2->_cRef = 0LL;
    v2[1].__vftable = 0LL;
    v2[1]._obj = 0LL;
    v2->__vftable = (CRefCountedObject<CAutoHandle<HBITMAP__ *> >_vtbl *)CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>::`vftable';
    v2[1]._cRef = 0;
  }
  else
  {
    v2 = 0LL;
  }
  result->ptr_ = v2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(result);
  return result;
}
