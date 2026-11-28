/*
 * XREFs of sub_1800F7128 @ 0x1800F7128
 * Callers:
 *     sub_1800F704C @ 0x1800F704C (sub_1800F704C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800F7128(__int64 a1, __int64 a2)
{
  *(_QWORD *)a1 = &off_1805A1EC0;
  *(_QWORD *)(a1 + 8) = 0LL;
  InitializeCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
  *(_QWORD *)a1 = off_1805A1E68;
  *(_QWORD *)(a1 + 80) = off_1805A1E40;
  *(_DWORD *)(a1 + 88) = 1;
  *(_QWORD *)(a1 + 96) = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  return a1;
}
