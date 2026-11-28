/*
 * XREFs of sub_180498C20 @ 0x180498C20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180499BE0 @ 0x180499BE0 (sub_180499BE0.c)
 */

__int64 __fastcall sub_180498C20(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  if ( !*(_DWORD *)(a1 + 56) )
    return 2147500037LL;
  *a2 = 0x100000LL;
  *a3 = sub_180499BE0(a1);
  return 0LL;
}
