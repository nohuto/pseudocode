/*
 * XREFs of ?_InitDragHelper@@YAHXZ @ 0x1802531B0
 * Callers:
 *     CDragDropHelper_CreateInstance @ 0x1802543F0 (CDragDropHelper_CreateInstance.c)
 *     DAD_DragEnterEx2 @ 0x180254450 (DAD_DragEnterEx2.c)
 *     SHDoDragDrop @ 0x180254690 (SHDoDragDrop.c)
 * Callees:
 *     FileIconInit @ 0x1800393D0 (FileIconInit.c)
 *     ?_IsSHILInited@@YAHXZ @ 0x18004E040 (-_IsSHILInited@@YAHXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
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
  v1 = (CDragDropHelper *)operator new(0x520uLL);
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
