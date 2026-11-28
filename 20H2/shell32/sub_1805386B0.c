/*
 * XREFs of sub_1805386B0 @ 0x1805386B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805314B0 @ 0x1805314B0 (sub_1805314B0.c)
 *     sub_1805392D0 @ 0x1805392D0 (sub_1805392D0.c)
 */

__int64 __fastcall sub_1805386B0(__int64 a1, _QWORD *a2, int a3, __int64 a4, __int64 a5, __int64 a6)
{
  int v6; // eax
  unsigned int v7; // r14d
  __int64 v11; // r10
  __int64 v13; // rcx
  unsigned int v14; // ebp

  v6 = 0;
  v7 = a4;
  if ( !a2 )
    return (unsigned int)sub_1805314B0(a1, a2, a3, v7, a5, a6);
  v11 = *a2 - 0x11D0D15F0E5CBF21LL;
  if ( *a2 == 0x11D0D15F0E5CBF21LL )
    v11 = a2[1] + 0x7CBCA4FF55FFFE7DLL;
  if ( v11 )
  {
    v13 = *a2 - 0x11D05764D82BE2B0LL;
    if ( *a2 == 0x11D05764D82BE2B0LL )
      v13 = a2[1] + 0x5DFA28B03FFF9157LL;
    if ( !v13 && a3 == 5 )
    {
      v14 = sub_1805314B0(a1, a2, 5, a4, a5, a6);
      sub_1805392D0(a1 + 64);
      if ( v14 != 1 )
        return v14;
    }
    return (unsigned int)sub_1805314B0(a1, a2, a3, v7, a5, a6);
  }
  if ( a3 != 1 )
    return 2147746048LL;
  *(_DWORD *)(a1 + 512) &= ~2u;
  if ( (_DWORD)a4 == 1 )
    v6 = 2;
  *(_DWORD *)(a1 + 512) |= v6;
  return 0LL;
}
