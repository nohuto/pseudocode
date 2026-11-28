/*
 * XREFs of sub_1803048FC @ 0x1803048FC
 * Callers:
 *     sub_180317CA4 @ 0x180317CA4 (sub_180317CA4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18031119C @ 0x18031119C (sub_18031119C.c)
 */

__int64 __fastcall sub_1803048FC(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 result; // rax
  __int64 (__fastcall ***v7)(_QWORD, const IID *, _QWORD *); // rcx
  __int64 (__fastcall ***v8)(_QWORD, const IID *, _QWORD *); // rcx

  if ( a2 )
    *a2 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  result = sub_18031119C(a1, 1LL);
  if ( (int)result >= 0 )
  {
    if ( a2 )
    {
      v7 = *(__int64 (__fastcall ****)(_QWORD, const IID *, _QWORD *))(a1 + 56);
      if ( v7 )
        result = (**v7)(v7, &stru_1805F46A0, a2);
    }
    if ( a3 )
    {
      v8 = *(__int64 (__fastcall ****)(_QWORD, const IID *, _QWORD *))(a1 + 64);
      if ( v8 )
        result = (**v8)(v8, &stru_1805F46A0, a3);
    }
    *(_DWORD *)(a1 + 80) &= ~1u;
  }
  return result;
}
