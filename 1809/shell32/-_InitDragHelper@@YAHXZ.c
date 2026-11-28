/*
 * XREFs of ?_InitDragHelper@@YAHXZ @ 0x180228400
 * Callers:
 *     CDragDropHelper_CreateInstance @ 0x180229610 (CDragDropHelper_CreateInstance.c)
 *     DAD_DragEnterEx2 @ 0x180229670 (DAD_DragEnterEx2.c)
 *     SHDoDragDrop @ 0x1802298B0 (SHDoDragDrop.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?_IsSHILInited@@YAHXZ @ 0x180054154 (-_IsSHILInited@@YAHXZ.c)
 *     FileIconInit @ 0x1800A2450 (FileIconInit.c)
 */

__int64 _InitDragHelper(void)
{
  unsigned int v0; // ebx
  CDragDropHelper *v1; // rax

  v0 = 0;
  if ( !(unsigned int)_IsSHILInited() )
    FileIconInit(1);
  if ( g_pdiDragImages )
    return 1;
  v1 = (CDragDropHelper *)DirectUI::HAllocAndZero((DirectUI *)0x520);
  if ( v1 )
  {
    *((_QWORD *)v1 + 7) = 0LL;
    *(_QWORD *)v1 = &CDragDropHelper::`vftable'{for `IDragSourceHelper2'};
    *((_QWORD *)v1 + 1) = &CDragDropHelper::`vftable'{for `IDropTargetHelper2'};
    *((_QWORD *)v1 + 2) = &CDragDropHelper::`vftable'{for `IInitializeWithWindow'};
    *((_QWORD *)v1 + 4) = 0LL;
    *((_QWORD *)v1 + 20) = 0LL;
  }
  else
  {
    v1 = 0LL;
  }
  g_pdiDragImages = v1;
  if ( v1 )
    return 1;
  return v0;
}
