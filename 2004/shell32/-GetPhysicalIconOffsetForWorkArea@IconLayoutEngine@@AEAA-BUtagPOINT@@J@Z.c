/*
 * XREFs of ?GetPhysicalIconOffsetForWorkArea@IconLayoutEngine@@AEAA?BUtagPOINT@@J@Z @ 0x18007D370
 * Callers:
 *     ?PhysicalToGridPositionOnWorkArea@IconLayoutEngine@@AEAA?AUIconGridPosition@@AEBUWorkAreaWithDPI@@_KAEBUtagPOINT@@@Z @ 0x18007D244 (-PhysicalToGridPositionOnWorkArea@IconLayoutEngine@@AEAA-AUIconGridPosition@@AEBUWorkAreaWithDPI.c)
 *     ?GridToPhysicalPosition@IconLayoutEngine@@AEAA?BUtagPOINT@@AEBUtagPOINTF@@HAEA_N@Z @ 0x1800B1EA0 (-GridToPhysicalPosition@IconLayoutEngine@@AEAA-BUtagPOINT@@AEBUtagPOINTF@@HAEA_N@Z.c)
 * Callees:
 *     <none>
 */

struct tagPOINT __fastcall IconLayoutEngine::GetPhysicalIconOffsetForWorkArea(IconLayoutEngine *this, int *a2, int a3)
{
  int v3; // r9d
  int v4; // ecx

  v3 = *((_DWORD *)this + 49);
  v4 = a3 * *((_DWORD *)this + 44);
  a2[1] = 0;
  *a2 = (v4 / 96 - a3 * v3 / 96) / 2;
  return (struct tagPOINT)a2;
}
