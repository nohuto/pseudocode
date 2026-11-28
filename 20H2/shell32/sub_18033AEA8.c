/*
 * XREFs of sub_18033AEA8 @ 0x18033AEA8
 * Callers:
 *     sub_18033AF84 @ 0x18033AF84 (sub_18033AF84.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall sub_18033AEA8(__int64 a1)
{
  __int64 v2; // rcx
  void *v3; // rcx

  *(_QWORD *)a1 = off_1805BD058;
  *(_QWORD *)(a1 + 8) = off_1805BD018;
  CoTaskMemFree(*(LPVOID *)(a1 + 104));
  v2 = *(_QWORD *)(a1 + 112);
  *(_QWORD *)(a1 + 112) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  sub_1800444F8((__int64 *)(a1 + 120));
  sub_1800DE7B0((__int64 *)(a1 + 168));
  v3 = *(void **)(a1 + 160);
  if ( v3 )
  {
    sub_1800A7830(v3, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180023FD0, 0LL);
    *(_QWORD *)(a1 + 160) = 0LL;
    sub_1800B0EB0(0LL);
    *(_QWORD *)(a1 + 160) = 0LL;
  }
  sub_18001DEC0((__int64 *)(a1 + 152));
  *(_QWORD *)(a1 + 8) = &off_18059FDC0;
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
}
