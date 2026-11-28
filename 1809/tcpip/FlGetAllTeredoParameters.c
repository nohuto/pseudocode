/*
 * XREFs of FlGetAllTeredoParameters @ 0x1C01B0D00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FlGetAllTeredoParameters(__int64 a1)
{
  int v1; // eax
  __int64 v4; // rcx

  v1 = *(_DWORD *)(a1 + 32);
  if ( v1 < 0 )
    return 3221225485LL;
  if ( v1 > 1 )
  {
    if ( v1 == 2 )
      return 2147483674LL;
    return 3221225485LL;
  }
  v4 = *(_QWORD *)(a1 + 40);
  if ( v4 )
  {
    *(_DWORD *)v4 = Fl6tTeredoStateReadWrite;
    *(_DWORD *)(v4 + 4) = dword_1C020ABAC;
    *(_WORD *)(v4 + 8) = word_1C020ABB0;
    *(_DWORD *)(a1 + 48) = 12;
  }
  return 0LL;
}
