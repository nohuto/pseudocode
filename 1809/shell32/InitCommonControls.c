/*
 * XREFs of InitCommonControls @ 0x18009DC68
 * Callers:
 *     ?_InitializeDUIFrameClasses@@YAJXZ @ 0x18009D8F4 (-_InitializeDUIFrameClasses@@YAJXZ.c)
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1804B083C (-_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x18008A188 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

void __stdcall InitCommonControls()
{
  void (*v0)(void); // rax

  v0 = (void (*)(void))qword_1806789A8;
  if ( qword_1806789A8 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_1806789A8, "InitCommonControls");
    v0 = (void (*)(void))qword_1806789A8;
  }
  if ( v0 )
    v0();
}
