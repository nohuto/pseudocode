/*
 * XREFs of sub_18051D548 @ 0x18051D548
 * Callers:
 *     sub_18038A3BC @ 0x18038A3BC (sub_18038A3BC.c)
 * Callees:
 *     sub_18001D744 @ 0x18001D744 (sub_18001D744.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18051D548(__int64 a1, __int64 a2, LPITEMIDLIST *a3)
{
  int v4; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)a1 + 40LL))(a1, &unk_1806380D0, &pvar);
  if ( v4 >= 0 )
  {
    v4 = sub_18001D744(&pvar.vt, a3);
    PropVariantClear(&pvar);
  }
  return (unsigned int)v4;
}
