/*
 * XREFs of sub_1800FB4C8 @ 0x1800FB4C8
 * Callers:
 *     sub_1800FB190 @ 0x1800FB190 (sub_1800FB190.c)
 *     sub_180353178 @ 0x180353178 (sub_180353178.c)
 *     sub_180353224 @ 0x180353224 (sub_180353224.c)
 * Callees:
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_1800FB4C8(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax

  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_DWORD *)(a1 + 24) = 0;
  *(_DWORD *)(a1 + 28) = 0;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 40) = 0;
  *(_DWORD *)(a1 + 48) = 1;
  memset((void *)(a1 + 52), 0, 0x208uLL);
  *(_DWORD *)(a1 + 572) = 0;
  *(_QWORD *)(a1 + 576) = 0LL;
  *(_DWORD *)(a1 + 584) = 0;
  *(_DWORD *)(a1 + 588) = 0;
  *(_DWORD *)(a1 + 592) = 0;
  *(_QWORD *)a1 = &off_1805A2470;
  *(_DWORD *)(a1 + 596) = 0;
  v3 = Global_WindowsStorage_Untyped_MountPoint(v2);
  ++*(_DWORD *)(v3 + 1456);
  return a1;
}
