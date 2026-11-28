/*
 * XREFs of ?s_DoDropThreadProc@CFSDropTargetHelper@@CAKPEAX@Z @ 0x1804148C0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x18010318C (McTemplateU0.c)
 *     ??_GCFSDropTargetHelper@@QEAAPEAXI@Z @ 0x180410FCC (--_GCFSDropTargetHelper@@QEAAPEAXI@Z.c)
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x180412BB0 (-_Drop@CFSDropTargetHelper@@AEAAJXZ.c)
 *     ?_Unmarshal@CFSDropTargetHelper@@AEAAJXZ @ 0x180414764 (-_Unmarshal@CFSDropTargetHelper@@AEAAJXZ.c)
 */

__int64 __fastcall CFSDropTargetHelper::s_DoDropThreadProc(CFSDropTargetHelper *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  unsigned int v5; // r8d

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)a1, &ShellTask_FSDropTarget_DoDropThread_Start, a3);
  if ( a1 )
  {
    if ( (int)CFSDropTargetHelper::_Unmarshal(a1) >= 0 )
      CFSDropTargetHelper::_Drop(a1, v4, v5);
    CFSDropTargetHelper::`scalar deleting destructor'(a1);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)a1, &ShellTask_FSDropTarget_DoDropThread_Stop, a3);
  return 0LL;
}
