/*
 * XREFs of IppIpsPrepareNblForL2Forward @ 0x1C0171980
 * Callers:
 *     IppIpsL2ForwardPackets @ 0x1C0171018 (IppIpsL2ForwardPackets.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C002EE38 (NetioRetreatNetBuffer.c)
 *     FlppSetFlCharacteristics @ 0x1C015BDE4 (FlppSetFlCharacteristics.c)
 *     IppSegmentRscNbl @ 0x1C016A8C4 (IppSegmentRscNbl.c)
 *     IppSegmentUroNbl @ 0x1C016ACB0 (IppSegmentUroNbl.c)
 */

char __fastcall IppIpsPrepareNblForL2Forward(__int64 *a1, __int64 a2, __int64 a3, char a4, _DWORD *a5)
{
  __int64 v5; // rbx
  __int64 v6; // rbp
  __int64 v8; // r15
  __int64 v12; // rax
  __int64 v13; // rdx
  int v14; // ecx
  __int64 v15; // rax
  int v17; // ecx
  struct _NET_BUFFER *Alignment; // rsi
  int v19; // eax
  char v20; // cl
  __int64 v21; // rdi
  __int64 v22; // rcx
  char *v23; // rax
  __int64 v24; // rsi
  __int64 **v25; // rdi
  char *v26; // rsi
  __int64 *v27; // rcx
  char *v28; // rax
  __int64 v29; // rdx
  int v30; // edx
  __int64 v31; // rdx

  v5 = *a1;
  v6 = 0LL;
  v8 = *(_QWORD *)(a2 + 48);
  *a5 = 284;
  if ( *(_WORD *)(v5 + 320) > 1u )
  {
    v12 = IppSegmentRscNbl(v5, a2, *(_DWORD *)(a3 + 84));
    v13 = v12;
    if ( v12 )
    {
      if ( v12 == v5 )
      {
        v14 = *(_DWORD *)(v5 + 160) ^ (*(_DWORD *)(v5 + 160) ^ (*(_DWORD *)(v5 + 160)
                                                              + (*(unsigned __int8 *)(v8 + 8) << 20))) & 0x3FF00000;
        *(_DWORD *)(v5 + 160) = v14;
        if ( (v14 & 0x3FF00000u) > 0x8000000 )
        {
          *a5 = 282;
          return 0;
        }
        goto LABEL_14;
      }
      goto LABEL_13;
    }
    goto LABEL_8;
  }
  if ( *(_WORD *)(v5 + 280) > 1u )
  {
    v15 = IppSegmentUroNbl(v5, a2, *(_DWORD *)(a3 + 84));
    v13 = v15;
    if ( v15 )
    {
      if ( v15 == v5 )
      {
        v17 = *(_DWORD *)(v5 + 320) ^ (*(_DWORD *)(v5 + 320) ^ (*(_DWORD *)(v5 + 320)
                                                              + (*(unsigned __int8 *)(v8 + 8) << 20))) & 0x3FF00000;
        *(_DWORD *)(v5 + 320) = v17;
        if ( (v17 & 0x3FF00000u) > 0x8000000 )
        {
          *a5 = 283;
          return 0;
        }
        goto LABEL_14;
      }
LABEL_13:
      v6 = v5;
LABEL_14:
      v5 = v13;
      *a1 = v13;
      goto LABEL_15;
    }
LABEL_8:
    *a5 = 278;
    return 0;
  }
LABEL_15:
  Alignment = *(struct _NET_BUFFER **)(v5 + 8);
  if ( !*(_DWORD *)(v5 + 160) && !*(_DWORD *)(v5 + 320) && Alignment->DataLength > *(_DWORD *)(a3 + 84) )
  {
    *a5 = 280;
    return 0;
  }
  v19 = *(_DWORD *)(v8 + 20);
  if ( v19 == 23 )
    return 1;
  if ( v19 == 6 || (v20 = *(_BYTE *)(v8 + 8), v20 == 14) )
  {
    if ( Alignment->DataOffset < 0xE )
    {
      *a5 = 279;
      return 0;
    }
    do
    {
      NetioRetreatNetBuffer(Alignment, 0xEu, 0);
      Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
    }
    while ( Alignment );
    if ( v6 )
    {
      NetioRetreatNetBufferList(v6, 14LL, 0LL);
      v21 = *(_QWORD *)(v6 + 8);
      v22 = *(_QWORD *)(v21 + 8);
      if ( (*(_BYTE *)(v22 + 10) & 5) != 0 )
        v23 = *(char **)(v22 + 24);
      else
        v23 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v22, 0, MmCached, 0LL, 0, 0x40000000u);
      v24 = *(unsigned int *)(v21 + 16);
      v25 = *(__int64 ***)(v5 + 8);
      v26 = &v23[v24];
      while ( v25 )
      {
        v27 = v25[1];
        if ( (*((_BYTE *)v27 + 10) & 5) != 0 )
          v28 = (char *)v27[3];
        else
          v28 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v27, 0, MmCached, 0LL, 0, 0x40000000u);
        v29 = *((unsigned int *)v25 + 4);
        *(_QWORD *)&v28[v29] = *(_QWORD *)v26;
        *(_DWORD *)&v28[v29 + 8] = *((_DWORD *)v26 + 2);
        *(_WORD *)&v28[v29 + 12] = *((_WORD *)v26 + 6);
        v25 = (__int64 **)*v25;
      }
    }
  }
  else
  {
    if ( v20 || (unsigned int)(v19 - 243) > 1 )
    {
      *a5 = 281;
      return 0;
    }
    if ( a4 )
    {
      *(_QWORD *)(v5 + 200) = 8LL;
      *(_DWORD *)(v5 + 128) |= 0x200u;
    }
    else
    {
      *(_QWORD *)(v5 + 200) = 56710LL;
      *(_DWORD *)(v5 + 128) |= 0x400u;
    }
  }
  v30 = *(_DWORD *)(v5 + 176);
  *(_QWORD *)(v5 + 112) = 0LL;
  v31 = (unsigned __int16)v30 >> 4;
  if ( !(_DWORD)v31 )
    v31 = *(unsigned int *)(a2 + 1012);
  FlppSetFlCharacteristics(v5, v31, v8);
  *(_QWORD *)(v5 + 144) = 0LL;
  return 1;
}
