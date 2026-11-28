/*
 * XREFs of TcpSetAllLossEpisodeHistogramParameters @ 0x1C00F9BE0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00A0340 (memset.c)
 */

__int64 __fastcall TcpSetAllLossEpisodeHistogramParameters(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx

  v1 = *(_DWORD *)(a1 + 48);
  v2 = 0;
  if ( !v1 )
    return (unsigned int)-1073741822;
  if ( v1 <= 1 )
    return (unsigned int)-1073741811;
  if ( v1 <= 3 )
    return (unsigned int)-1073741822;
  if ( v1 != 4 )
    return (unsigned int)-1073741811;
  memset(qword_1C0206FA0, 0, 4LL * (unsigned __int16)word_1C0206F94);
  return v2;
}
