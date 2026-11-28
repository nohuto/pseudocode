/*
 * XREFs of sub_180075904 @ 0x180075904
 * Callers:
 *     sub_180075940 @ 0x180075940 (sub_180075940.c)
 * Callees:
 *     sub_180078DD4 @ 0x180078DD4 (sub_180078DD4.c)
 */

__int64 __fastcall sub_180075904(__int64 a1, __int64 a2)
{
  int v2; // ebx

  v2 = a2;
  if ( *(_DWORD *)(a1 + 656) != (_DWORD)a2 )
  {
    sub_180078DD4(a1, a2);
    *(_DWORD *)(a1 + 656) = v2;
  }
  return 1LL;
}
