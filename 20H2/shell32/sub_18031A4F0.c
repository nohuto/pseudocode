/*
 * XREFs of sub_18031A4F0 @ 0x18031A4F0
 * Callers:
 *     sub_180132610 @ 0x180132610 (sub_180132610.c)
 *     sub_18031A1F8 @ 0x18031A1F8 (sub_18031A1F8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18031A4F0(__int64 a1, int a2, int a3)
{
  __int64 v4; // rcx
  unsigned int v5; // ebx

  v4 = *(_QWORD *)(a1 + 272);
  v5 = a2 | 2;
  if ( v4 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 72LL))(v4, v5);
  return sub_18001F490(a1, v5, a3);
}
