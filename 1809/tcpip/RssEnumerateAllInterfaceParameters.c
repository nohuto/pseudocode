/*
 * XREFs of RssEnumerateAllInterfaceParameters @ 0x1C0229630
 * Callers:
 *     <none>
 * Callees:
 *     RssEnumerateInterfaces @ 0x1C0229668 (RssEnumerateInterfaces.c)
 */

__int64 __fastcall RssEnumerateAllInterfaceParameters(__int64 a1)
{
  int v1; // edx
  int v2; // edx

  v1 = *(_DWORD *)(a1 + 32);
  if ( !v1 )
    return 3221225474LL;
  v2 = v1 - 1;
  if ( !v2 )
    return RssEnumerateInterfaces(*(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 56), a1 + 88);
  if ( v2 == 1 )
    return 3221225474LL;
  else
    return 3221225485LL;
}
