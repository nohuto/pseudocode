/*
 * XREFs of InitCommonControls @ 0x180086DE4
 * Callers:
 *     ?_InitializeDUIFrameClasses@@YAJXZ @ 0x180086A64 (-_InitializeDUIFrameClasses@@YAJXZ.c)
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1804B2A8C (-_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x18007E270 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

void __stdcall InitCommonControls()
{
  void (*v0)(void); // rax

  v0 = (void (*)(void))qword_18067BCB8;
  if ( qword_18067BCB8 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_18067BCB8, "InitCommonControls");
    v0 = (void (*)(void))qword_18067BCB8;
  }
  if ( v0 )
    v0();
}
