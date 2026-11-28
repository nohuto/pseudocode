/*
 * XREFs of sub_1800BA210 @ 0x1800BA210
 * Callers:
 *     sub_180041EE0 @ 0x180041EE0 (sub_180041EE0.c)
 *     sub_180043798 @ 0x180043798 (sub_180043798.c)
 *     sub_1800B9F90 @ 0x1800B9F90 (sub_1800B9F90.c)
 *     sub_1804ED2EC @ 0x1804ED2EC (sub_1804ED2EC.c)
 *     sub_1804ED67C @ 0x1804ED67C (sub_1804ED67C.c)
 *     sub_1804EDB90 @ 0x1804EDB90 (sub_1804EDB90.c)
 *     sub_1804EDCB4 @ 0x1804EDCB4 (sub_1804EDCB4.c)
 *     sub_1804EDDBC @ 0x1804EDDBC (sub_1804EDDBC.c)
 *     sub_1804EDEFC @ 0x1804EDEFC (sub_1804EDEFC.c)
 *     sub_1804EDFEC @ 0x1804EDFEC (sub_1804EDFEC.c)
 *     sub_1804EE62C @ 0x1804EE62C (sub_1804EE62C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800BA210(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax

  result = 1LL;
  if ( a2 || (*(_BYTE *)(a1 + 80) & 6) != 0 )
  {
    if ( (*(_BYTE *)(a1 + 80) & 4) != 0 && off_1806D41E0 )
    {
      result = off_1806D41E0();
      if ( (int)result < 0 )
        return result;
      *(_DWORD *)(a1 + 80) &= ~4u;
    }
    else
    {
      result = ((__int64 (__fastcall *)(__int64, __int64, __int64))off_1806D41D8[0])(a1, 72LL, a4);
    }
    if ( (int)result >= 0 )
      *(_DWORD *)(a1 + 80) &= ~2u;
  }
  return result;
}
