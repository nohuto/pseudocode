/*
 * XREFs of InitCommonControls @ 0x18005CDB4
 * Callers:
 *     ?_InitializeDUIFrameClasses@@YAJXZ @ 0x18005CA34 (-_InitializeDUIFrameClasses@@YAJXZ.c)
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1804B24DC (-_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800C1B60 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

void __stdcall InitCommonControls()
{
  void (*v0)(void); // rax

  v0 = (void (*)(void))qword_18067BCC8;
  if ( qword_18067BCC8 == -1 )
  {
    GetProcFromComCtl32(&qword_18067BCC8, "InitCommonControls");
    v0 = (void (*)(void))qword_18067BCC8;
  }
  if ( v0 )
    v0();
}
