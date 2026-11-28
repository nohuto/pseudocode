/*
 * XREFs of sub_1803F33E0 @ 0x1803F33E0
 * Callers:
 *     sub_1803F33CC @ 0x1803F33CC (sub_1803F33CC.c)
 *     sub_1803F3440 @ 0x1803F3440 (sub_1803F3440.c)
 *     sub_1803F3490 @ 0x1803F3490 (sub_1803F3490.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800C2228 @ 0x1800C2228 (sub_1800C2228.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803F33E0(__int64 a1)
{
  __int64 result; // rax
  void *v3; // rcx

  *(_QWORD *)a1 = off_1805C4228;
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 72));
  result = sub_18001D3AC((__int64 *)(a1 + 64));
  v3 = *(void **)(a1 + 24);
  if ( v3 )
  {
    result = sub_1800C2228(v3);
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  return result;
}
