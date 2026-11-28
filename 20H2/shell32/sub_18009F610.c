/*
 * XREFs of sub_18009F610 @ 0x18009F610
 * Callers:
 *     sub_180131820 @ 0x180131820 (sub_180131820.c)
 * Callees:
 *     sub_180069B90 @ 0x180069B90 (sub_180069B90.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18009F610(char *lpMem)
{
  unsigned __int32 v2; // ebx
  LPVOID *v3; // rcx
  __int64 v4; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 4);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_180598FC8;
    *((_QWORD *)lpMem + 1) = off_180598FA0;
    DeleteCriticalSection((LPCRITICAL_SECTION)(lpMem + 56));
    v3 = (LPVOID *)*((_QWORD *)lpMem + 6);
    if ( v3 )
    {
      sub_180069B90(v3);
      *((_QWORD *)lpMem + 6) = 0LL;
    }
    v4 = *((_QWORD *)lpMem + 5);
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    sub_180111ECC(lpMem);
  }
  return v2;
}
