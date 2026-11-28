/*
 * XREFs of FlRdmaReadRegDword @ 0x1C0234F60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FlRdmaReadRegDword(__int64 a1, int a2, _DWORD *a3, int a4, int a5, _DWORD *a6)
{
  if ( a2 != 4 || !a3 || a4 != 4 )
    return 3221225473LL;
  *a6 = *a3;
  return 0LL;
}
