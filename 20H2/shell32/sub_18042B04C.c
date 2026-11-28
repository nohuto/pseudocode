/*
 * XREFs of sub_18042B04C @ 0x18042B04C
 * Callers:
 *     sub_18042ACEC @ 0x18042ACEC (sub_18042ACEC.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_180083FD4 @ 0x180083FD4 (sub_180083FD4.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18042AF48 @ 0x18042AF48 (sub_18042AF48.c)
 */

void __fastcall sub_18042B04C(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  void *v5; // rcx

  sub_180083FD4(a1 + 256);
  sub_18001DEC0((__int64 *)(a1 + 248));
  v2 = *(_QWORD *)(a1 + 232);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 232) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = *(_QWORD *)(a1 + 208);
  if ( v3 )
  {
    *(_QWORD *)(a1 + 208) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  v4 = *(_QWORD *)(a1 + 200);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 200) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  sub_18042AF48((_QWORD *)(a1 + 24));
  v5 = *(void **)a1;
  *(_QWORD *)a1 = 0LL;
  if ( v5 )
    sub_1800687A0(v5);
}
