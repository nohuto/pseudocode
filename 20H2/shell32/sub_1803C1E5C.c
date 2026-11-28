/*
 * XREFs of sub_1803C1E5C @ 0x1803C1E5C
 * Callers:
 *     sub_1803C5910 @ 0x1803C5910 (sub_1803C5910.c)
 * Callees:
 *     sub_180559FC0 @ 0x180559FC0 (sub_180559FC0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1803C1E5C(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  HANDLE ProcessHeap; // rax

  *(_QWORD *)a1 = off_18058B2E8;
  v3 = a1 + 8;
  *(_QWORD *)(a1 + 8) = &off_1805B1340;
  *(_DWORD *)(a1 + 16) = 1;
  if ( a2 )
    v3 = a2;
  *(_QWORD *)(a1 + 24) = v3;
  *(_QWORD *)a1 = off_1805C0F70;
  *(_QWORD *)(a1 + 32) = off_1805C0FA0;
  *(_QWORD *)(a1 + 40) = off_1805C0F28;
  *(_QWORD *)(a1 + 48) = off_1805C0F48;
  *(_QWORD *)(a1 + 56) = off_1805C0D40;
  *(_QWORD *)(a1 + 64) = off_1805C0D70;
  *(_QWORD *)(a1 + 72) = off_1805C0CD8;
  *(_QWORD *)(a1 + 80) = off_1805C0D10;
  *(_QWORD *)(a1 + 88) = off_1805C0CB8;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_QWORD *)(a1 + 232) = 0LL;
  InitializeCriticalSection((LPCRITICAL_SECTION)(a1 + 112));
  ProcessHeap = GetProcessHeap();
  *(_QWORD *)(a1 + 152) = sub_180559FC0(64LL, ProcessHeap);
  return a1;
}
