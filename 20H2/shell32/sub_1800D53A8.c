/*
 * XREFs of sub_1800D53A8 @ 0x1800D53A8
 * Callers:
 *     sub_1800CAEF4 @ 0x1800CAEF4 (sub_1800CAEF4.c)
 *     sub_1800D5380 @ 0x1800D5380 (sub_1800D5380.c)
 * Callees:
 *     sub_1800D53EC @ 0x1800D53EC (sub_1800D53EC.c)
 *     sub_1800D54B0 @ 0x1800D54B0 (sub_1800D54B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800D53A8(IUnknown *a1)
{
  unsigned int v1; // ebx
  __int64 v3; // [rsp+38h] [rbp+10h]

  v1 = 0;
  if ( (int)sub_1800D53EC(a1) >= 0 )
  {
    v1 = sub_1800D54B0(v3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v1;
}
