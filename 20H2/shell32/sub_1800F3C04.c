/*
 * XREFs of sub_1800F3C04 @ 0x1800F3C04
 * Callers:
 *     sub_1800F3BD0 @ 0x1800F3BD0 (sub_1800F3BD0.c)
 *     sub_180412B20 @ 0x180412B20 (sub_180412B20.c)
 *     sub_180418BA0 @ 0x180418BA0 (sub_180418BA0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1800F3C04(DirectUI::ElementWithHWND *a1)
{
  __int64 v2; // rcx

  *(_QWORD *)a1 = &off_18059EE18;
  v2 = *((_QWORD *)a1 + 39);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 224LL))(v2);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a1 + 39) + 16LL))(*((_QWORD *)a1 + 39));
    *((_QWORD *)a1 + 39) = 0LL;
  }
  DirectUI::ElementWithHWND::~ElementWithHWND(a1);
}
