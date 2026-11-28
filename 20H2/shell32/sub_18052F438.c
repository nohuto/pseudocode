/*
 * XREFs of sub_18052F438 @ 0x18052F438
 * Callers:
 *     sub_18052F59C @ 0x18052F59C (sub_18052F59C.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_18052F438(__int64 a1, __int64 a2, int a3)
{
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 40) = &unk_1806021E0;
  *(_QWORD *)(a1 + 48) = &unk_1805FE480;
  *(_DWORD *)(a1 + 56) = 1;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)a1 = off_1805CFB88;
  *(_QWORD *)(a1 + 8) = off_1805CFC38;
  *(_QWORD *)(a1 + 16) = off_1805CFC08;
  *(_QWORD *)(a1 + 32) = off_1805CFB78;
  *(_DWORD *)(a1 + 72) = 1;
  *(_QWORD *)(a1 + 80) = a2;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_DWORD *)(a1 + 96) = a3;
  *(_DWORD *)(a1 + 100) = 0;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_DWORD *)(a1 + 112) = 0;
  *(_DWORD *)(a1 + 116) = 96;
  *(_QWORD *)(a1 + 120) = 0LL;
  if ( a2 )
    _InterlockedAdd((volatile signed __int32 *)(a2 + 96), 1u);
  return a1;
}
