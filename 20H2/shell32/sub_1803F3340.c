/*
 * XREFs of sub_1803F3340 @ 0x1803F3340
 * Callers:
 *     sub_1803F3100 @ 0x1803F3100 (sub_1803F3100.c)
 * Callees:
 *     sub_1803F31FC @ 0x1803F31FC (sub_1803F31FC.c)
 *     sub_1803F41F8 @ 0x1803F41F8 (sub_1803F41F8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803F3340(__int64 a1)
{
  __int64 v2; // rdx
  _DWORD *v3; // rax

  sub_1803F31FC(a1);
  *(_QWORD *)a1 = &off_1805C41F0;
  *(_DWORD *)(a1 + 16) = 2;
  *(_DWORD *)(a1 + 56) = -1042;
  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 != *(_QWORD *)(a1 + 48) || (int)sub_1803F41F8(a1 + 24, v2 + 1) >= 0 )
  {
    v3 = (_DWORD *)(*(_QWORD *)(a1 + 24) + 4 * (*(_QWORD *)(a1 + 32))++);
    if ( v3 )
      *v3 = 3;
  }
  return a1;
}
