/*
 * XREFs of sub_1805182F0 @ 0x1805182F0
 * Callers:
 *     sub_180339518 @ 0x180339518 (sub_180339518.c)
 *     sub_1804FDE94 @ 0x1804FDE94 (sub_1804FDE94.c)
 *     sub_1804FE084 @ 0x1804FE084 (sub_1804FE084.c)
 *     sub_1804FE108 @ 0x1804FE108 (sub_1804FE108.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1805182F0(__int64 *a1, __int64 a2, BOOL *a3)
{
  __int64 v3; // rax
  HRESULT v5; // ebx
  PROPVARIANT propvarIn; // [rsp+20h] [rbp-28h] BYREF
  BOOL pfRet; // [rsp+50h] [rbp+8h] BYREF

  v3 = *a1;
  pfRet = 0;
  v5 = (*(__int64 (__fastcall **)(__int64 *, __int64, PROPVARIANT *))(v3 + 40))(a1, a2, &propvarIn);
  if ( v5 >= 0 )
  {
    if ( propvarIn.vt )
      v5 = PropVariantToBoolean(&propvarIn, &pfRet);
    else
      v5 = -2147023728;
    PropVariantClear(&propvarIn);
  }
  *a3 = pfRet;
  return (unsigned int)v5;
}
