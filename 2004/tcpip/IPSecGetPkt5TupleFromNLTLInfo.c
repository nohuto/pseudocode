/*
 * XREFs of IPSecGetPkt5TupleFromNLTLInfo @ 0x1C017D410
 * Callers:
 *     IPSecIsOnlyActiveIPsec @ 0x1C0180EBC (IPSecIsOnlyActiveIPsec.c)
 *     IPSecDetermineSecureFilterMatch @ 0x1C023B6B8 (IPSecDetermineSecureFilterMatch.c)
 * Callees:
 *     memset @ 0x1C00A0340 (memset.c)
 */

__int64 __fastcall IPSecGetPkt5TupleFromNLTLInfo(int a1, unsigned int **a2, _WORD *a3, int *a4)
{
  unsigned int *v8; // rax
  int v9; // eax
  __int128 v10; // xmm0
  unsigned int *v11; // rax
  __int128 v12; // xmm1
  unsigned int *v13; // rax
  __int64 result; // rax

  memset(a4, 0, 0x40uLL);
  v8 = (unsigned int *)**((_QWORD **)*a2 + 2);
  if ( a1 )
  {
    v10 = *(_OWORD *)v8;
    v11 = a2[2];
    *(_OWORD *)(a4 + 1) = v10;
    v12 = *(_OWORD *)v11;
    v9 = 6;
    *(_OWORD *)(a4 + 5) = v12;
  }
  else
  {
    a4[1] = _byteswap_ulong(*v8);
    v9 = 4;
    a4[2] = _byteswap_ulong(*a2[2]);
  }
  *a4 = v9;
  *((_WORD *)a4 + 26) = *a3;
  *((_WORD *)a4 + 27) = a3[1];
  v13 = *a2;
  *((_BYTE *)a4 + 56) = 6;
  result = *(_QWORD *)(*((_QWORD *)v13 + 1) + 16LL);
  *((_QWORD *)a4 + 5) = result;
  return result;
}
