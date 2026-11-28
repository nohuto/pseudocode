/*
 * XREFs of ?CalculateGutterSize@IconLayoutEngine@@AEAA?BMJJ@Z @ 0x1804D8FD4
 * Callers:
 *     ?WorkAreasToGridWorkspaces@IconLayoutEngine@@AEAAJPEBUWorkAreaWithDPI@@_KPEAPEAUGridWorkspace@@@Z @ 0x1804DA760 (-WorkAreasToGridWorkspaces@IconLayoutEngine@@AEAAJPEBUWorkAreaWithDPI@@_KPEAPEAUGridWorkspace@@@.c)
 * Callees:
 *     <none>
 */

float __fastcall IconLayoutEngine::CalculateGutterSize(IconLayoutEngine *this, int a2, int a3)
{
  if ( *((_BYTE *)this + 212) || *((_BYTE *)this + 213) )
    return 0.0;
  else
    return (float)(a2 % a3) / (float)a3;
}
