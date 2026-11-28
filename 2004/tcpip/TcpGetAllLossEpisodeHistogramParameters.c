/*
 * XREFs of TcpGetAllLossEpisodeHistogramParameters @ 0x1C00F8250
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpGetAllLossEpisodeHistogramParameters(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // edx
  __int64 v3; // rax

  v1 = *(_DWORD *)(a1 + 32);
  v2 = 0;
  if ( v1 )
  {
    v2 = -1073741811;
    if ( (unsigned int)(v1 - 1) <= 1 )
      v2 = -1073741822;
  }
  if ( (unsigned int)(*(_DWORD *)(a1 + 80) - 1) > 0xA )
  {
    v3 = *(_QWORD *)(a1 + 72);
    if ( v3 )
    {
      *(_QWORD *)v3 = 0LL;
      *(_DWORD *)(v3 + 8) = 0;
      *(_DWORD *)v3 = dword_1C0206F98;
      *(_DWORD *)(v3 + 4) = dword_1C0206F9C;
      *(_DWORD *)(v3 + 8) = (unsigned __int16)word_1C0206F94;
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  else
  {
    return (unsigned int)-1073741789;
  }
  return v2;
}
