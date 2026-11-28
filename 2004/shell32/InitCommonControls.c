/*
 * XREFs of InitCommonControls @ 0x1800C8D9C
 * Callers:
 *     ?_InitializeDUIFrameClasses@@YAJXZ @ 0x1800C8A1C (-_InitializeDUIFrameClasses@@YAJXZ.c)
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1804D876C (-_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800CAAC8 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

void __stdcall InitCommonControls()
{
  void (*v0)(void); // rax

  v0 = (void (*)(void))qword_1806D5A60;
  if ( qword_1806D5A60 == -1 )
  {
    GetProcFromComCtl32(&qword_1806D5A60, "InitCommonControls");
    v0 = (void (*)(void))qword_1806D5A60;
  }
  if ( v0 )
    v0();
}
