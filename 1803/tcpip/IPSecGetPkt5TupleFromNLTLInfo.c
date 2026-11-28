/*
 * XREFs of IPSecGetPkt5TupleFromNLTLInfo @ 0x1C016FF38
 * Callers:
 *     IPSecIsOnlyActiveIPsec @ 0x1C0173810 (IPSecIsOnlyActiveIPsec.c)
 *     IPSecDetermineSecureFilterMatch @ 0x1C0219490 (IPSecDetermineSecureFilterMatch.c)
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 */

__int64 __fastcall IPSecGetPkt5TupleFromNLTLInfo(int a1, _QWORD *a2, _WORD *a3, int *a4)
{
  __int128 *v8; // rax
  unsigned int v9; // ecx
  unsigned int *v10; // rax
  unsigned int v11; // ecx
  int v12; // eax
  __int128 v13; // xmm0
  __int128 *v14; // rax
  __int128 v15; // xmm1
  __int64 v16; // rax
  __int64 result; // rax

  memset(a4, 0, 0x40uLL);
  v8 = **(__int128 ***)(*a2 + 16LL);
  if ( a1 )
  {
    v13 = *v8;
    v14 = (__int128 *)a2[2];
    *(_OWORD *)(a4 + 1) = v13;
    v15 = *v14;
    v12 = 6;
    *(_OWORD *)(a4 + 5) = v15;
  }
  else
  {
    v9 = *(_DWORD *)v8;
    v10 = (unsigned int *)a2[2];
    a4[1] = _byteswap_ulong(v9);
    v11 = *v10;
    v12 = 4;
    a4[2] = _byteswap_ulong(v11);
  }
  *a4 = v12;
  *((_WORD *)a4 + 26) = *a3;
  *((_WORD *)a4 + 27) = a3[1];
  v16 = *a2;
  *((_BYTE *)a4 + 56) = 6;
  result = *(_QWORD *)(*(_QWORD *)(v16 + 8) + 16LL);
  *((_QWORD *)a4 + 5) = result;
  return result;
}
