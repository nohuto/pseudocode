/*
 * XREFs of InitCommonControls @ 0x1800A63F0
 * Callers:
 *     ?_InitializeDUIFrameClasses@@YAJXZ @ 0x1800A6088 (-_InitializeDUIFrameClasses@@YAJXZ.c)
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x18043CD6C (-_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800A6F54 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

void __stdcall InitCommonControls()
{
  void (*v0)(void); // rax

  v0 = (void (*)(void))qword_1805F9960;
  if ( qword_1805F9960 == -1 )
  {
    GetProcFromComCtl32(&qword_1805F9960, "InitCommonControls");
    v0 = (void (*)(void))qword_1805F9960;
  }
  if ( v0 )
    v0();
}
