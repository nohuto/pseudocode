/*
 * XREFs of sub_180284350 @ 0x180284350
 * Callers:
 *     sub_18000BB64 @ 0x18000BB64 (sub_18000BB64.c)
 *     sub_1803F3DF8 @ 0x1803F3DF8 (sub_1803F3DF8.c)
 *     sub_1804496B4 @ 0x1804496B4 (sub_1804496B4.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180284350(const WCHAR **a1, const WCHAR *a2, int a3)
{
  const WCHAR *v3; // r10
  const WCHAR *v4; // rax
  const WCHAR *v5; // rcx
  int v6; // r9d

  v3 = &pszStart;
  v4 = a1[1];
  v5 = *a1;
  v6 = a2 != 0LL ? a3 : 0;
  if ( !a2 )
    a2 = &pszStart;
  if ( v4 == (const WCHAR *)-1LL )
  {
    if ( v5 )
    {
      do
        v4 = (const WCHAR *)((char *)v4 + 1);
      while ( v5[(_QWORD)v4] );
    }
    else
    {
      LODWORD(v4) = 0;
    }
  }
  if ( v5 )
    v3 = v5;
  return CompareStringOrdinal(v3, (int)v4, a2, v6, 1);
}
