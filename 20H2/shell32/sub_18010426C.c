/*
 * XREFs of sub_18010426C @ 0x18010426C
 * Callers:
 *     sub_180104230 @ 0x180104230 (sub_180104230.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180084FDC @ 0x180084FDC (sub_180084FDC.c)
 *     sub_180085020 @ 0x180085020 (sub_180085020.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 */

void __fastcall sub_18010426C(__int64 a1)
{
  volatile signed __int32 *v2; // rcx
  void *v3; // rcx

  *(_QWORD *)a1 = &off_1805A3B48;
  *(_QWORD *)(a1 + 8) = off_1805A3B20;
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  sub_180071A98((__int64 *)(a1 + 64));
  v2 = *(volatile signed __int32 **)(a1 + 80);
  *(_QWORD *)(a1 + 80) = 0LL;
  if ( v2 )
    sub_180085020(v2);
  sub_180084FDC((LPVOID **)(a1 + 96));
  v3 = *(void **)(a1 + 88);
  if ( v3 )
  {
    sub_1800A7830(v3, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180023FD0, 0LL);
    *(_QWORD *)(a1 + 88) = 0LL;
  }
}
