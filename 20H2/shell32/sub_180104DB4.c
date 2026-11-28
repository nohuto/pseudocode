/*
 * XREFs of sub_180104DB4 @ 0x180104DB4
 * Callers:
 *     sub_180104CD0 @ 0x180104CD0 (sub_180104CD0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180104DB4(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  *(_DWORD *)(a1 + 16) = 1;
  *(_QWORD *)(a1 + 24) = a3;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)a1 = &off_1805A3D38;
  *(_QWORD *)(a1 + 8) = &off_1805A3D08;
  *(_QWORD *)(a1 + 32) = off_1805A3CD8;
  *(_QWORD *)(a1 + 48) = off_1805A3C80;
  *(_QWORD *)(a1 + 56) = off_1805A3C28;
  *(_DWORD *)(a1 + 80) = 0;
  *(_QWORD *)(a1 + 72) = a4;
  if ( a4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
    *(_DWORD *)(a1 + 80) |= 1u;
  }
  *(_QWORD *)(a1 + 64) = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  return a1;
}
