/*
 * XREFs of sub_1803C5BC0 @ 0x1803C5BC0
 * Callers:
 *     sub_1803C5EE0 @ 0x1803C5EE0 (sub_1803C5EE0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803C5EAC @ 0x1803C5EAC (sub_1803C5EAC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803C5BC0(__int64 a1, __int64 a2, int a3, int a4, __int64 a5)
{
  __int64 v6; // rbx

  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = off_1805C1188;
  *(_QWORD *)(a1 + 16) = off_1805C11B8;
  *(_QWORD *)(a1 + 24) = off_1805C1148;
  *(_QWORD *)(a1 + 32) = off_1805C1168;
  *(_QWORD *)(a1 + 40) = off_1805C1100;
  *(_QWORD *)(a1 + 48) = off_1805C1128;
  *(_DWORD *)(a1 + 56) = 1;
  *(_QWORD *)(a1 + 64) = a2;
  *(_QWORD *)(a1 + 96) = a5;
  *(_DWORD *)(a1 + 104) = a3;
  *(_DWORD *)(a1 + 108) = a4;
  *(_DWORD *)(a1 + 116) = 0;
  v6 = a1 + 152;
  *(_QWORD *)(a1 + 152) = 0LL;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 8LL))(*(_QWORD *)(a1 + 64));
  sub_1803C5EAC(v6);
  return a1;
}
