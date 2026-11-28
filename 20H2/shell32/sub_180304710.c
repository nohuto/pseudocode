/*
 * XREFs of sub_180304710 @ 0x180304710
 * Callers:
 *     sub_1803184F8 @ 0x1803184F8 (sub_1803184F8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18031119C @ 0x18031119C (sub_18031119C.c)
 */

__int64 __fastcall sub_180304710(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  __int64 (__fastcall ***v5)(_QWORD, const IID *, _QWORD *); // rcx

  *a2 = 0LL;
  result = sub_18031119C(a1, 2LL);
  if ( (int)result >= 0 )
  {
    v5 = *(__int64 (__fastcall ****)(_QWORD, const IID *, _QWORD *))(a1 + 72);
    if ( v5 )
      result = (**v5)(v5, &stru_1805F46A0, a2);
    *(_DWORD *)(a1 + 80) &= ~2u;
  }
  return result;
}
