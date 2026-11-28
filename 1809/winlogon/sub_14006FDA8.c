/*
 * XREFs of sub_14006FDA8 @ 0x14006FDA8
 * Callers:
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_14006FDA8(__int64 a1, __int64 a2, __int64 a3, const char *a4, __int64 a5, __int64 a6)
{
  __int64 v6; // rax
  const char *v7; // r10
  __int64 v9; // rdx
  __int64 v10; // rcx

  v6 = -1LL;
  v7 = a4;
  if ( a6 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( *(_BYTE *)(a6 + v9) );
  }
  if ( a5 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( *(_BYTE *)(a5 + v10) );
  }
  if ( a4 )
  {
    do
      ++v6;
    while ( a4[v6] );
  }
  if ( !a4 )
    v7 = "NULL";
  return EtwTraceMessage(a1, 43LL, &unk_140093628, 15LL, v7);
}
