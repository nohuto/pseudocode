/*
 * XREFs of ?CalculateGutterSize@IconLayoutEngine@@AEAA?BMJJ@Z @ 0x18003F730
 * Callers:
 *     ?WorkAreaToGridWorkspace@IconLayoutEngine@@AEAA?AUGridWorkspace@@AEBUWorkAreaWithDPI@@@Z @ 0x18003F664 (-WorkAreaToGridWorkspace@IconLayoutEngine@@AEAA-AUGridWorkspace@@AEBUWorkAreaWithDPI@@@Z.c)
 * Callees:
 *     <none>
 */

float __fastcall IconLayoutEngine::CalculateGutterSize(IconLayoutEngine *this, int a2, int a3)
{
  if ( *((_BYTE *)this + 220) || *((_BYTE *)this + 221) )
    return 0.0;
  else
    return (float)(a2 % a3) / (float)a3;
}
