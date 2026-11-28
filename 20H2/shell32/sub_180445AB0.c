/*
 * XREFs of sub_180445AB0 @ 0x180445AB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180445AB0(__int64 a1, _QWORD *a2)
{
  __int64 (__fastcall **v2)(); // r8
  __int64 v3; // rax
  int v4; // eax

  v2 = (__int64 (__fastcall **)())&off_1805C7C60;
  while ( 1 )
  {
    v3 = *a2 - *(_QWORD *)*v2;
    if ( *a2 == *(_QWORD *)*v2 )
      v3 = a2[1] - *((_QWORD *)*v2 + 1);
    if ( !v3 && (*((_DWORD *)v2 + 3) & *(_DWORD *)(a1 + 56)) == 0 )
    {
      v4 = *((_DWORD *)v2 + 2);
      if ( !v4 || (v4 & *(_DWORD *)(a1 + 40)) != 0 )
        break;
    }
    v2 += 3;
    if ( v2 == off_1805C7CA8 )
      return 2147942450LL;
  }
  return 0LL;
}
