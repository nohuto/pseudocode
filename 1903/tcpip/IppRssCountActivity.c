/*
 * XREFs of IppRssCountActivity @ 0x1C018A244
 * Callers:
 *     IppIndicatePrevalidatedPacketsToIpsServiceChain @ 0x1C018EF28 (IppIndicatePrevalidatedPacketsToIpsServiceChain.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppRssCountActivity(char a1, int a2, unsigned __int16 *a3)
{
  __int64 result; // rax
  __int64 v4; // r8

  result = *((unsigned __int8 *)a3 + 2);
  v4 = IpRssActivityBlocks[*a3] + 1088 * result;
  if ( a2 == *(_DWORD *)v4 )
  {
    ++*(_QWORD *)(v4 + 8);
    result = a1 & 0x7F;
    ++*(_QWORD *)(v4 + 8 * result + 24);
  }
  else
  {
    ++*(_QWORD *)(v4 + 16);
  }
  return result;
}
