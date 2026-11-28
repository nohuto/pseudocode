/*
 * XREFs of sub_180456F40 @ 0x180456F40
 * Callers:
 *     <none>
 * Callees:
 *     SHRestricted @ 0x18004E870 (SHRestricted.c)
 */

__int64 __fastcall sub_180456F40(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  *a4 = SHRestricted(REST_NONETCONNECTDISCONNECT) != 0 ? 2 : 0;
  return 0LL;
}
