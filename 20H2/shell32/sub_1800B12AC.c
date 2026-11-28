/*
 * XREFs of sub_1800B12AC @ 0x1800B12AC
 * Callers:
 *     sub_1800B11F0 @ 0x1800B11F0 (sub_1800B11F0.c)
 *     SHChangeNotification_Unlock @ 0x1800B21B0 (SHChangeNotification_Unlock.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800B12AC(_QWORD *hMem)
{
  unsigned int v2; // ebx

  v2 = SHCORE_186(hMem[3]);
  LocalFree(hMem);
  return v2;
}
