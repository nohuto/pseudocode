/*
 * XREFs of sub_18049B02C @ 0x18049B02C
 * Callers:
 *     sub_1800EAE18 @ 0x1800EAE18 (sub_1800EAE18.c)
 *     sub_1800ED350 @ 0x1800ED350 (sub_1800ED350.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18049B02C(PCWSTR psz2)
{
  unsigned int v1; // ebx
  unsigned int v3; // esi
  PCWSTR *v4; // rdi
  int v5; // ebp

  v1 = 0;
  v3 = 0;
  v4 = (PCWSTR *)&off_1805D9878;
  v5 = lstrlenW(psz2);
  while ( v5 > *((_DWORD *)v4 - 2) || StrCmpNIW_0(*v4, psz2, v5) )
  {
    ++v3;
    v4 += 2;
    if ( v3 >= 4 )
      return v1;
  }
  return 1;
}
