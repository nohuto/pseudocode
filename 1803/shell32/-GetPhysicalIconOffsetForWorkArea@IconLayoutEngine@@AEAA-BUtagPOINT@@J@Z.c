/*
 * XREFs of ?GetPhysicalIconOffsetForWorkArea@IconLayoutEngine@@AEAA?BUtagPOINT@@J@Z @ 0x18000F5CC
 * Callers:
 *     ?PhysicalToGridPositionOnWorkArea@IconLayoutEngine@@AEAA?AUIconGridPosition@@AEBUWorkAreaWithDPI@@_KAEBUtagPOINT@@@Z @ 0x18000F630 (-PhysicalToGridPositionOnWorkArea@IconLayoutEngine@@AEAA-AUIconGridPosition@@AEBUWorkAreaWithDPI.c)
 *     ?GridToPhysicalPosition@IconLayoutEngine@@AEAA?BUtagPOINT@@AEBUtagPOINTF@@HAEA_N@Z @ 0x1804D927C (-GridToPhysicalPosition@IconLayoutEngine@@AEAA-BUtagPOINT@@AEBUtagPOINTF@@HAEA_N@Z.c)
 * Callees:
 *     <none>
 */

struct tagPOINT __fastcall IconLayoutEngine::GetPhysicalIconOffsetForWorkArea(
        IconLayoutEngine *this,
        __int64 a2,
        int a3)
{
  int v3; // r9d
  int v4; // ecx
  unsigned int v5; // r9d

  v3 = *((_DWORD *)this + 47);
  v4 = *((_DWORD *)this + 42);
  *(_QWORD *)a2 = 0LL;
  *(_DWORD *)(a2 + 4) = 0;
  v5 = (int)((unsigned __int64)(715827883LL * a3 * v3) >> 32) >> 4;
  *(_DWORD *)a2 = (int)(a3 * v4 / 96 - ((v5 >> 31) + v5)) / 2;
  return (struct tagPOINT)a2;
}
