/*
 * XREFs of sub_180544298 @ 0x180544298
 * Callers:
 *     sub_1800AB6A0 @ 0x1800AB6A0 (sub_1800AB6A0.c)
 *     sub_180547C20 @ 0x180547C20 (sub_180547C20.c)
 * Callees:
 *     sub_180096264 @ 0x180096264 (sub_180096264.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180544298(__int64 a1, __int64 a2)
{
  sub_180096264(a1);
  sub_180096264(a1 + 8);
  *(_DWORD *)(a1 + 128) &= 0xFFFFFFF5;
  *(_DWORD *)(a1 + 128) |= 4u;
  *(_QWORD *)a1 = off_1805D11C8;
  *(_QWORD *)(a1 + 8) = off_1805D1190;
  *(_QWORD *)(a1 + 16) = off_1805D1168;
  *(_DWORD *)(a1 + 24) = 1;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 96) = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  return a1;
}
