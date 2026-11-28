/*
 * XREFs of sub_1400775E4 @ 0x1400775E4
 * Callers:
 *     sub_14001F2B0 @ 0x14001F2B0 (sub_14001F2B0.c)
 *     sub_140076DC0 @ 0x140076DC0 (sub_140076DC0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1400775E4(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4, __int64 a5)
{
  __int64 v5; // rax
  __int64 v6; // r8
  bool v7; // zf

  v5 = -1LL;
  if ( a5 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( *(_WORD *)(a5 + 2 * v6) );
  }
  v7 = a4 == 0LL;
  if ( a4 )
  {
    do
      ++v5;
    while ( *(_WORD *)&a4[2 * v5] );
    v7 = a4 == 0LL;
  }
  if ( v7 )
    a4 = L"NULL";
  return EtwTraceMessage(a1, 43LL, &unk_14008B728, a2, a4);
}
