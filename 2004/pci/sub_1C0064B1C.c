/*
 * XREFs of sub_1C0064B1C @ 0x1C0064B1C
 * Callers:
 *     sub_1C0065428 @ 0x1C0065428 (sub_1C0065428.c)
 *     sub_1C0065864 @ 0x1C0065864 (sub_1C0065864.c)
 * Callees:
 *     sub_1C0065BB8 @ 0x1C0065BB8 (sub_1C0065BB8.c)
 */

__int64 __fastcall sub_1C0064B1C(__int64 a1, __int64 a2)
{
  if ( *(_DWORD *)a1 == 1 )
  {
    RtlCopyBitMap((PRTL_BITMAP)(a1 + 8), (PRTL_BITMAP)(a2 + 8), 0);
    return 0LL;
  }
  else if ( (unsigned int)(*(_DWORD *)a1 - 2) > 1 )
  {
    return 3221225485LL;
  }
  else
  {
    return sub_1C0065BB8(a1 + 8, a2 + 8);
  }
}
