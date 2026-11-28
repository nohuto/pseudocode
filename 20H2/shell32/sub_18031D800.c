/*
 * XREFs of sub_18031D800 @ 0x18031D800
 * Callers:
 *     <none>
 * Callees:
 *     sub_18031DD74 @ 0x18031DD74 (sub_18031DD74.c)
 */

__int64 __fastcall sub_18031D800(__int64 a1, int a2, int a3, _DWORD *a4)
{
  *a4 = 1;
  if ( *(_QWORD *)(a1 + 72) )
    return sub_18031DD74((int)a1 - 16, a2, a3, (_DWORD)a4, 0LL);
  else
    return 2147549183LL;
}
