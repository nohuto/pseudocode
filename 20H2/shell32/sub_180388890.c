/*
 * XREFs of sub_180388890 @ 0x180388890
 * Callers:
 *     <none>
 * Callees:
 *     sub_18038861C @ 0x18038861C (sub_18038861C.c)
 */

__int64 __fastcall sub_180388890(__int64 a1, __int64 a2, char a3, void **ppv)
{
  *ppv = 0LL;
  if ( (a3 & 0x60) == 0x60 )
    return sub_18038861C(a3, *(_QWORD *)(a1 + 112), *(_QWORD *)(a1 + 104), (__int64)ppv, ppv);
  else
    return 1LL;
}
