/*
 * XREFs of sub_1803C5630 @ 0x1803C5630
 * Callers:
 *     sub_1803C4650 @ 0x1803C4650 (sub_1803C4650.c)
 *     sub_1803C47B0 @ 0x1803C47B0 (sub_1803C47B0.c)
 * Callees:
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_1803C5630(__int64 a1, void **ppv, __int64 a3, __int64 a4)
{
  HRESULT result; // eax

  if ( *ppv )
    return (**(__int64 (__fastcall ***)(void *, __int64, __int64))*ppv)(*ppv, a3, a4);
  result = SHBindToObject(0LL, (LPCITEMIDLIST)(ppv + 1), 0LL, &stru_1805F47A8, ppv);
  if ( result >= 0 )
    return (**(__int64 (__fastcall ***)(void *, __int64, __int64))*ppv)(*ppv, a3, a4);
  return result;
}
