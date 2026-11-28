/*
 * XREFs of sub_180466EE0 @ 0x180466EE0
 * Callers:
 *     sub_180470320 @ 0x180470320 (sub_180470320.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180466EE0(__int64 a1)
{
  IUnknown **v2; // rcx
  __int64 result; // rax

  *(_QWORD *)(a1 + 24) = &off_1805A8EC0;
  v2 = (IUnknown **)(a1 + 32);
  *v2 = 0LL;
  SHGetThreadRef(v2);
  *(_DWORD *)(a1 + 40) = 1;
  *(_QWORD *)a1 = off_1805C9298;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 8) = off_1805C92F0;
  *(_QWORD *)(a1 + 16) = off_1805C9320;
  *(_QWORD *)(a1 + 24) = off_1805C92E8;
  result = a1;
  *(_WORD *)(a1 + 44) = 256;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = -1LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  return result;
}
