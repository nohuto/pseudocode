/*
 * XREFs of sub_180496AA0 @ 0x180496AA0
 * Callers:
 *     sub_1804974A8 @ 0x1804974A8 (sub_1804974A8.c)
 *     sub_180497594 @ 0x180497594 (sub_180497594.c)
 * Callees:
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_180496AA0(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax

  *(_DWORD *)(a1 + 48) = 1;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 40) = 0;
  memset((void *)(a1 + 52), 0, 0x208uLL);
  *(_DWORD *)(a1 + 572) = 0;
  *(_QWORD *)a1 = &off_1805CBBA0;
  *(_QWORD *)(a1 + 576) = 0LL;
  *(_QWORD *)(a1 + 584) = 0LL;
  *(_QWORD *)(a1 + 592) = 0LL;
  *(_QWORD *)(a1 + 600) = 0LL;
  v3 = Global_WindowsStorage_Untyped_MountPoint(v2);
  ++*(_DWORD *)(v3 + 1460);
  return a1;
}
