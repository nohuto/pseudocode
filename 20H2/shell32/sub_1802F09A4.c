/*
 * XREFs of sub_1802F09A4 @ 0x1802F09A4
 * Callers:
 *     sub_1802F2C40 @ 0x1802F2C40 (sub_1802F2C40.c)
 *     sub_1802F2D50 @ 0x1802F2D50 (sub_1802F2D50.c)
 *     sub_1802F3120 @ 0x1802F3120 (sub_1802F3120.c)
 *     sub_1802F31B0 @ 0x1802F31B0 (sub_1802F31B0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802F09A4(__int64 a1)
{
  __int64 v1; // r9
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 88);
  result = 2147500037LL;
  if ( v1 )
  {
    if ( *(_QWORD *)(a1 + 368) )
      return 0LL;
    else
      return (*(__int64 (__fastcall **)(_QWORD, void *))(*(_QWORD *)v1 + 160LL))(*(_QWORD *)(a1 + 88), &unk_18062BA30);
  }
  return result;
}
