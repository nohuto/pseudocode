/*
 * XREFs of sub_18053B3A0 @ 0x18053B3A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18053B3A0(__int64 a1, int a2)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)(a1 + 88);
  if ( !v2 )
    return 2147500037LL;
  *(_DWORD *)(v2 + 88) = a2;
  return 0LL;
}
