/*
 * XREFs of sub_18021AD60 @ 0x18021AD60
 * Callers:
 *     sub_1803B1864 @ 0x1803B1864 (sub_1803B1864.c)
 *     sub_1803C7D00 @ 0x1803C7D00 (sub_1803C7D00.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_18021AD60(const WCHAR *a1, unsigned __int16 a2)
{
  WCHAR *v2; // rdi
  PWSTR v4; // rax
  WCHAR *v5; // rcx
  unsigned __int16 v6; // bx

  v2 = (WCHAR *)a2;
  v4 = StrChrW_0(a1, 0x26u);
  if ( v4 )
    v5 = (WCHAR *)v4[1];
  else
    v5 = (WCHAR *)*a1;
  v6 = (unsigned __int16)CharUpperW(v5);
  return v6 == (unsigned __int16)CharUpperW(v2);
}
