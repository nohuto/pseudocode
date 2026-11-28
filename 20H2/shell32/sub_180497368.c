/*
 * XREFs of sub_180497368 @ 0x180497368
 * Callers:
 *     sub_180497EF0 @ 0x180497EF0 (sub_180497EF0.c)
 *     sub_180498050 @ 0x180498050 (sub_180498050.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180497338 @ 0x180497338 (sub_180497338.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180497368(_QWORD *lpMem)
{
  void *v2; // rcx
  __int64 v3; // rcx

  if ( _InterlockedExchangeAdd((volatile signed __int32 *)lpMem, 0xFFFFFFFF) == 1 && lpMem )
  {
    v2 = (void *)lpMem[1];
    if ( v2 )
      CloseHandle(v2);
    v3 = lpMem[3];
    if ( v3 )
      sub_180497338(v3);
    sub_180111ECC(lpMem);
  }
}
