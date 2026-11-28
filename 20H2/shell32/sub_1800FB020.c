/*
 * XREFs of sub_1800FB020 @ 0x1800FB020
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800FB84C @ 0x1800FB84C (sub_1800FB84C.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

_QWORD *__fastcall sub_1800FB020(_QWORD *lpMem, char a2)
{
  void *v4; // rcx
  __int64 v5; // rax

  *lpMem = &off_1805A2470;
  v4 = (void *)lpMem[72];
  if ( v4 )
    sub_1800FB84C(v4);
  v5 = Global_WindowsStorage_Untyped_MountPoint(v4);
  --*(_DWORD *)(v5 + 1456);
  *lpMem = &off_1805A26E8;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
