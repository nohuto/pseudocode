/*
 * XREFs of TcpEnumerateAllPortPropertyObjects @ 0x1C01340C0
 * Callers:
 *     <none>
 * Callees:
 *     TcpPortPropertyEnumerateObjects @ 0x1C0134F08 (TcpPortPropertyEnumerateObjects.c)
 */

__int64 __fastcall TcpEnumerateAllPortPropertyObjects(__int64 a1)
{
  int v1; // edx
  int v2; // edx

  v1 = *(_DWORD *)(a1 + 32);
  if ( v1 )
  {
    v2 = v1 - 1;
    if ( !v2 )
      return TcpPortPropertyEnumerateObjects(a1 + 88, *(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 40));
    if ( v2 != 1 )
      return 3221225485LL;
  }
  return 3221225474LL;
}
