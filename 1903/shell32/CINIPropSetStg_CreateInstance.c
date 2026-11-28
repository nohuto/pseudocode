/*
 * XREFs of CINIPropSetStg_CreateInstance @ 0x180386D50
 * Callers:
 *     <none>
 * Callees:
 *     CINIPropSetStg_CreateInstanceEx @ 0x180386D6C (CINIPropSetStg_CreateInstanceEx.c)
 */

__int64 __fastcall CINIPropSetStg_CreateInstance(__int64 a1, __int64 a2, __int64 a3)
{
  return CINIPropSetStg_CreateInstanceEx(a1, a2, a3, a2, a3);
}
