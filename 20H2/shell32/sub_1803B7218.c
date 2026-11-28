/*
 * XREFs of sub_1803B7218 @ 0x1803B7218
 * Callers:
 *     sub_1803B6540 @ 0x1803B6540 (sub_1803B6540.c)
 *     sub_1803B6640 @ 0x1803B6640 (sub_1803B6640.c)
 *     sub_1803B6AD0 @ 0x1803B6AD0 (sub_1803B6AD0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803B7218(__int64 a1)
{
  return GetTickCount() - *(_DWORD *)(a1 + 80) > 0xBB8 ? 0x8000FFFF : 0;
}
