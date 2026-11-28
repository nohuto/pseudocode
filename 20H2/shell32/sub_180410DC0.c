/*
 * XREFs of sub_180410DC0 @ 0x180410DC0
 * Callers:
 *     sub_180410FA0 @ 0x180410FA0 (sub_180410FA0.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180412828 @ 0x180412828 (sub_180412828.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180410DC0(__int64 a1)
{
  __int64 *v2; // rdi
  __int64 v3; // rcx

  *(_QWORD *)a1 = &off_1805977C0;
  *(_QWORD *)(a1 + 200) = off_1805977A8;
  *(_QWORD *)(a1 + 208) = off_180597780;
  *(_QWORD *)(a1 + 224) = off_180597748;
  *(_QWORD *)(a1 + 232) = off_180597710;
  *(_QWORD *)(a1 + 240) = off_1805976E0;
  *(_QWORD *)(a1 + 248) = off_1805976C0;
  v2 = (__int64 *)(a1 + 280);
  v3 = *(_QWORD *)(a1 + 280);
  if ( v3 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 32LL))(v3, 0LL);
  sub_180412828(a1);
  CoTaskMemFree(*(LPVOID *)(a1 + 328));
  sub_1800E2310(v2);
  sub_1800E8CF4((DirectUI::Element *)a1);
}
