/*
 * XREFs of sub_180220A40 @ 0x180220A40
 * Callers:
 *     sub_18021E214 @ 0x18021E214 (sub_18021E214.c)
 *     sub_18021EEA0 @ 0x18021EEA0 (sub_18021EEA0.c)
 *     sub_18021F370 @ 0x18021F370 (sub_18021F370.c)
 *     sub_180223970 @ 0x180223970 (sub_180223970.c)
 *     sub_180426FF4 @ 0x180426FF4 (sub_180426FF4.c)
 *     sub_1804278D8 @ 0x1804278D8 (sub_1804278D8.c)
 *     ??1_Concurrent_queue_base_v4@details@Concurrency@@MEAA@XZ @ 0x1804A16F4 (--1_Concurrent_queue_base_v4@details@Concurrency@@MEAA@XZ.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18021D98C @ 0x18021D98C (sub_18021D98C.c)
 */

__int64 __fastcall sub_180220A40(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 2);
  if ( !v2 && lpMem )
  {
    sub_18021D98C((__int64)lpMem);
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
