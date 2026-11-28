/*
 * XREFs of sub_1C003F29C @ 0x1C003F29C
 * Callers:
 *     sub_1C003F8D0 @ 0x1C003F8D0 (sub_1C003F8D0.c)
 *     sub_1C005D7C0 @ 0x1C005D7C0 (sub_1C005D7C0.c)
 * Callees:
 *     sub_1C003E68C @ 0x1C003E68C (sub_1C003E68C.c)
 *     sub_1C003F330 @ 0x1C003F330 (sub_1C003F330.c)
 *     sub_1C003F3EC @ 0x1C003F3EC (sub_1C003F3EC.c)
 *     sub_1C003F7A0 @ 0x1C003F7A0 (sub_1C003F7A0.c)
 */

NTSTATUS __fastcall sub_1C003F29C(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, struct _RTL_RANGE_LIST *a5)
{
  NTSTATUS result; // eax

  result = sub_1C003F7A0(a1, a2, a3, a4, a5);
  if ( result >= 0 )
  {
    if ( *(_QWORD *)(a1 + 144) || (result = sub_1C003E68C(a2, a5), result >= 0) )
    {
      result = sub_1C003F3EC(a2, a5);
      if ( result >= 0 )
        return sub_1C003F330(a2, a3, a4);
    }
  }
  return result;
}
