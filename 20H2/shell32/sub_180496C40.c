/*
 * XREFs of sub_180496C40 @ 0x180496C40
 * Callers:
 *     sub_180497338 @ 0x180497338 (sub_180497338.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180497E18 @ 0x180497E18 (sub_180497E18.c)
 */

// Hidden C++ exception states: #wind=1
HLOCAL *__fastcall sub_180496C40(HLOCAL *lpMem)
{
  __int64 v2; // rcx
  __int64 v3; // rax

  sub_180497E18();
  LocalFree(lpMem[20]);
  LocalFree(lpMem[21]);
  v3 = Global_WindowsStorage_Untyped_MountPoint(v2);
  --*(_DWORD *)(v3 + 1468);
  sub_180111ECC(lpMem);
  return lpMem;
}
