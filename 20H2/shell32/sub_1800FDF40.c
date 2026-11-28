/*
 * XREFs of sub_1800FDF40 @ 0x1800FDF40
 * Callers:
 *     sub_1800FDE70 @ 0x1800FDE70 (sub_1800FDE70.c)
 *     sub_1803B9480 @ 0x1803B9480 (sub_1803B9480.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_1800FDF40(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi
  void *v3; // rcx

  v2 = _InterlockedDecrement(lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805A2E88;
    v3 = (void *)*((_QWORD *)lpMem + 3);
    if ( v3 )
      LocalFree(v3);
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
