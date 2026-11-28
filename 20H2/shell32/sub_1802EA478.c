/*
 * XREFs of sub_1802EA478 @ 0x1802EA478
 * Callers:
 *     sub_1802EA660 @ 0x1802EA660 (sub_1802EA660.c)
 * Callees:
 *     sub_1800A75B0 @ 0x1800A75B0 (sub_1800A75B0.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802EBEC0 @ 0x1802EBEC0 (sub_1802EBEC0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1802EA478(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx
  __int64 v4; // rcx

  *(_QWORD *)a1 = &off_1805B7E68;
  CoTaskMemFree(*(LPVOID *)(a1 + 64));
  v2 = *(void **)(a1 + 72);
  if ( v2 )
  {
    sub_1800A75B0(v2, (unsigned int (__fastcall *)(__int64, __int64))sub_1802EAB70, 0LL);
    *(_QWORD *)(a1 + 72) = 0LL;
  }
  v3 = *(void **)(a1 + 160);
  *(_QWORD *)(a1 + 160) = 0LL;
  if ( v3 )
    sub_1802EBEC0(v3);
  v4 = *(_QWORD *)(a1 + 168);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  sub_1800E2310((__int64 *)(a1 + 88));
  *(_QWORD *)a1 = &off_18059FDC0;
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
}
