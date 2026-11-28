/*
 * XREFs of FlGetAllTeredoPortParameters @ 0x1C01A4E40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FlGetAllTeredoPortParameters(__int64 a1)
{
  int v1; // eax
  _WORD *v3; // rdx

  v1 = *(_DWORD *)(a1 + 32);
  if ( v1 < 0 )
    return 3221225485LL;
  if ( v1 > 1 )
  {
    if ( v1 == 2 )
      return 2147483674LL;
    return 3221225485LL;
  }
  if ( !Fl6tTeredoPortReadWrite )
    return 3221225635LL;
  v3 = *(_WORD **)(a1 + 40);
  if ( v3 )
  {
    *v3 = Fl6tTeredoPortReadWrite;
    *(_DWORD *)(a1 + 48) = 2;
  }
  return 0LL;
}
