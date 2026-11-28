/*
 * XREFs of sub_140033630 @ 0x140033630
 * Callers:
 *     sub_140007FF0 @ 0x140007FF0 (sub_140007FF0.c)
 *     sub_14000F870 @ 0x14000F870 (sub_14000F870.c)
 *     sub_140016D80 @ 0x140016D80 (sub_140016D80.c)
 *     sub_140023F40 @ 0x140023F40 (sub_140023F40.c)
 *     sub_1400322AC @ 0x1400322AC (sub_1400322AC.c)
 *     sub_140051F5C @ 0x140051F5C (sub_140051F5C.c)
 *     sub_1400520F4 @ 0x1400520F4 (sub_1400520F4.c)
 *     sub_14005E1A8 @ 0x14005E1A8 (sub_14005E1A8.c)
 *     sub_14005E2B8 @ 0x14005E2B8 (sub_14005E2B8.c)
 *     sub_140060220 @ 0x140060220 (sub_140060220.c)
 *     sub_1400611AC @ 0x1400611AC (sub_1400611AC.c)
 *     sub_140061490 @ 0x140061490 (sub_140061490.c)
 *     sub_140072FA0 @ 0x140072FA0 (sub_140072FA0.c)
 *     sub_140073250 @ 0x140073250 (sub_140073250.c)
 *     sub_14007A58C @ 0x14007A58C (sub_14007A58C.c)
 *     sub_14007A624 @ 0x14007A624 (sub_14007A624.c)
 *     sub_14007A6BC @ 0x14007A6BC (sub_14007A6BC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_140033630(__int64 a1, const WCHAR *a2)
{
  __int64 v2; // rax
  __int64 result; // rax

  LODWORD(v2) = 0;
  if ( a2 )
  {
    v2 = -1LL;
    do
      ++v2;
    while ( a2[v2] );
  }
  *(_DWORD *)(a1 + 12) = 0;
  if ( !a2 )
    a2 = &pPassword;
  result = (unsigned int)(2 * v2 + 2);
  *(_QWORD *)a1 = a2;
  *(_DWORD *)(a1 + 8) = result;
  return result;
}
