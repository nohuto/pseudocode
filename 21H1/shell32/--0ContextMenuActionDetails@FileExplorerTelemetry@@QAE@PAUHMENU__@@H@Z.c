/*
 * XREFs of ??0ContextMenuActionDetails@FileExplorerTelemetry@@QAE@PAUHMENU__@@H@Z @ 0x69A3ACD0
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z @ 0x69A4AA15 (-_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?_DragDropMenu@CFSDropTarget@@AAEJKU_POINTL@@PAKPAUHMENU__@@KPAI@Z @ 0x69C09402 (-_DragDropMenu@CFSDropTarget@@AAEJKU_POINTL@@PAKPAUHMENU__@@KPAI@Z.c)
 * Callees:
 *     <none>
 */

FileExplorerTelemetry::ContextMenuActionDetails *__thiscall FileExplorerTelemetry::ContextMenuActionDetails::ContextMenuActionDetails(
        FileExplorerTelemetry::ContextMenuActionDetails *this,
        HMENU a2,
        int a3)
{
  FileExplorerTelemetry::ContextMenuActionDetails *result; // eax

  *(_DWORD *)this = &FileExplorerTelemetry::ContextMenuActionDetails::`vftable';
  *((_WORD *)this + 4) = 0;
  *((_DWORD *)this + 48) = -1;
  *((_DWORD *)this + 45) = a2;
  *((_DWORD *)this + 46) = a3;
  result = this;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 42) = 0;
  *((_DWORD *)this + 43) = 0;
  *((_BYTE *)this + 176) = 0;
  *((_DWORD *)this + 47) = 0;
  return result;
}
