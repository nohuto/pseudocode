/*
 * XREFs of sub_180007EB0 @ 0x180007EB0
 * Callers:
 *     sub_1800124D0 @ 0x1800124D0 (sub_1800124D0.c)
 * Callees:
 *     sub_180007F14 @ 0x180007F14 (sub_180007F14.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180007EB0(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v5; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  *a4 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64, PROPVARIANT *))(*(_QWORD *)a1 + 40LL))(a1, a2, &pvar);
  if ( v5 >= 0 )
  {
    v5 = sub_180007F14(&pvar, &stru_1805F6110, a4);
    PropVariantClear(&pvar);
  }
  return (unsigned int)v5;
}
