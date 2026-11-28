/*
 * XREFs of sub_180071AC0 @ 0x180071AC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180071AC0(__int64 a1, _QWORD *a2, int a3, __int64 a4, __int64 a5, __int64 a6)
{
  int v6; // r9d
  __int64 v7; // rax

  v6 = 0;
  if ( !a2 )
    return 2147746048LL;
  v7 = 136401LL - *a2;
  if ( *a2 == 136401LL )
    v7 = 0x46000000000000C0LL - a2[1];
  if ( v7 || a3 != 25 || *(_WORD *)a5 != 3 || *(_DWORD *)(a5 + 8) != 2 )
    return 2147746048LL;
  *(_WORD *)a6 = 3;
  LOBYTE(v6) = *(_BYTE *)(a1 + 212) == 0;
  *(_DWORD *)(a6 + 8) = v6;
  return 0LL;
}
