/*
 * XREFs of WPP_SF_DDss @ 0x18044B324
 * Callers:
 *     ?_RotateAndReuseRealizedTilesByConflictRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z @ 0x18044A06C (-_RotateAndReuseRealizedTilesByConflictRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall WPP_SF_DDss(__int64 a1, __int64 a2, __int64 a3, int a4, char a5, __int64 a6, __int64 a7)
{
  __int64 v7; // rax
  __int64 v9; // rcx
  int v11; // [rsp+70h] [rbp-18h] BYREF

  v7 = -1LL;
  v11 = a4;
  if ( a7 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( *(_BYTE *)(a7 + v9) );
  }
  if ( a6 )
  {
    do
      ++v7;
    while ( *(_BYTE *)(a6 + v7) );
  }
  return EtwTraceMessage(a1, 43LL, &WPP_a730ed1ac73d3965e0874f9b24633a86_Traceguids, 54LL, &v11);
}
