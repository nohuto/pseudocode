/*
 * XREFs of sub_18035B0D0 @ 0x18035B0D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18035AFB0 @ 0x18035AFB0 (sub_18035AFB0.c)
 */

__int64 __fastcall sub_18035B0D0(__int64 a1, __int64 a2, int a3, unsigned int a4, const IID *a5, void **a6)
{
  __int64 v6; // rax

  *a6 = 0LL;
  if ( a3 != 1 || *(_DWORD *)(a2 + 16) != 3 )
    return sub_18035AFB0(a1, a4, 0LL, a5, a6);
  v6 = *(_QWORD *)a2 - 0x11D2953D28636AA6LL;
  if ( *(_QWORD *)a2 == 0x11D2953D28636AA6LL )
    v6 = *(_QWORD *)(a2 + 8) + 0x2FE726B03FFF294BLL;
  if ( !v6 )
    return sub_18035C0AC(*(_QWORD *)(a1 + 24), *(_QWORD *)(a1 + 16), a5, a6);
  else
    return sub_18035AFB0(a1, a4, 0LL, a5, a6);
}
