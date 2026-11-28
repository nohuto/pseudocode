/*
 * XREFs of sub_180496BD0 @ 0x180496BD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180497338 @ 0x180497338 (sub_180497338.c)
 */

_QWORD *__fastcall sub_180496BD0(_QWORD *lpMem, char a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax

  *lpMem = &off_1805CBBA0;
  v4 = lpMem[72];
  if ( v4 )
    sub_180497338();
  v5 = Global_WindowsStorage_Untyped_MountPoint(v4);
  --*(_DWORD *)(v5 + 1460);
  *lpMem = &off_1805A26E8;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
