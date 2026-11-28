/*
 * XREFs of sub_180299270 @ 0x180299270
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E38A4 @ 0x1801E38A4 (sub_1801E38A4.c)
 *     sub_1801EAEAC @ 0x1801EAEAC (sub_1801EAEAC.c)
 *     sub_1801EB154 @ 0x1801EB154 (sub_1801EB154.c)
 *     sub_180559E20 @ 0x180559E20 (sub_180559E20.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180299270(
        __int64 a1,
        unsigned int a2,
        __int64 (__fastcall ***a3)(_QWORD, const IID *, void **),
        _QWORD *a4)
{
  int v8; // r14d
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+50h] [rbp+18h] BYREF

  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 24LL))(*(_QWORD *)(a1 + 72));
  sub_1801EB154(&v11, (__int64)a3, (__int64)L"Thumbnail Lookup Table (CThumbnailLookupTable)", a2);
  *a4 = sub_180559E20(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL)) + 8;
  v8 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, void **)))(*a3)[4])(a3);
  if ( v8 >= 0 )
  {
    sub_1801EAEAC(*(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 40), a2, a3, &v10);
    *a4 += v10;
  }
  ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, void **)))(*a3)[5])(a3);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 32LL))(*(_QWORD *)(a1 + 72));
  sub_1801E38A4(&v11);
  return (unsigned int)v8;
}
