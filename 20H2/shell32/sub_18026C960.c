/*
 * XREFs of sub_18026C960 @ 0x18026C960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18026C960(__int64 a1, WCHAR *a2, int a3)
{
  const CHAR *v6; // rax

  v6 = (const CHAR *)GlobalLock(*(HGLOBAL *)(a1 + 8));
  if ( !v6 )
    return 2147500037LL;
  SHAnsiToUnicode(v6, a2, a3);
  GlobalUnlock(*(HGLOBAL *)(a1 + 8));
  return 0LL;
}
