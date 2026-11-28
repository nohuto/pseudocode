/*
 * XREFs of sub_180567020 @ 0x180567020
 * Callers:
 *     sub_18056818C @ 0x18056818C (sub_18056818C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180567254 @ 0x180567254 (sub_180567254.c)
 */

void __fastcall sub_180567020(char *lpMem, __int64 a2)
{
  __int64 v4; // rax

  EnterCriticalSection((LPCRITICAL_SECTION)(lpMem + 32));
  *(_QWORD *)(a2 + 48) = 0LL;
  v4 = *((_QWORD *)lpMem + 2);
  if ( v4 )
  {
    *(_QWORD *)(v4 + 48) = a2;
    *((_QWORD *)lpMem + 2) = a2;
  }
  else if ( (*(_BYTE *)(a2 + 32) & 2) != 0 && TryEnterCriticalSection((LPCRITICAL_SECTION)(lpMem + 72)) )
  {
    (*((void (__fastcall **)(__int64))lpMem + 3))(a2);
    LeaveCriticalSection((LPCRITICAL_SECTION)(lpMem + 72));
  }
  else
  {
    *((_QWORD *)lpMem + 2) = a2;
    *((_QWORD *)lpMem + 1) = a2;
    _InterlockedIncrement((volatile signed __int32 *)lpMem);
    if ( !(unsigned int)SHCORE_162(sub_1805689B0, lpMem, 0LL, 0LL, 0LL, 0LL, 16) )
      sub_180567254(lpMem);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(lpMem + 32));
}
