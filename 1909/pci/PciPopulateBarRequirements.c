/*
 * XREFs of PciPopulateBarRequirements @ 0x1C0042780
 * Callers:
 *     PciBuildRequirementsList @ 0x1C0041DF0 (PciBuildRequirementsList.c)
 * Callees:
 *     NullResourceRequirement @ 0x1C0001428 (NullResourceRequirement.c)
 *     PciResizableBarGetInfoPtr @ 0x1C0005D6C (PciResizableBarGetInfoPtr.c)
 *     PciKsrGetValidData @ 0x1C000A2B8 (PciKsrGetValidData.c)
 */

__int64 __fastcall PciPopulateBarRequirements(__int64 a1, unsigned int a2, __int64 a3, _WORD *a4)
{
  __int64 v4; // r13
  __int64 v5; // r15
  __int64 v6; // rbp
  unsigned int v7; // ebx
  __int64 v11; // r14
  __int64 v12; // r8
  __int64 InfoPtr; // rax
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v14; // r14
  ULONGLONG v15; // rax
  __int128 v16; // xmm1
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rax
  _BYTE *v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rax
  char ValidData; // al
  int v25; // eax
  bool v26; // zf
  int v27; // ecx
  int v28; // eax
  char v29; // cl
  ULONGLONG v30; // r8
  ULONGLONG v31; // r9
  _WORD *v32; // rcx
  unsigned int v33; // ecx
  __int16 v34; // ax
  ULONGLONG v35; // [rsp+20h] [rbp-88h]
  ULONGLONG v36; // [rsp+28h] [rbp-80h]
  ULONGLONG MinimumAddress; // [rsp+30h] [rbp-78h] BYREF
  __int128 v38; // [rsp+38h] [rbp-70h]
  __int128 v39; // [rsp+48h] [rbp-60h]
  unsigned int *v40; // [rsp+B0h] [rbp+8h]
  unsigned int v41; // [rsp+B8h] [rbp+10h]
  ULONGLONG v42; // [rsp+C0h] [rbp+18h]
  ULONGLONG MaximumAddress; // [rsp+C8h] [rbp+20h] BYREF

  v4 = 32LL * a2;
  v5 = v4 + a1 + 472;
  v6 = a2;
  v7 = 0;
  v38 = 0uLL;
  v39 = 0uLL;
  v11 = a2;
  v12 = 0x80000000000LL;
  if ( a2 < 6 && *(_BYTE *)(v5 + 1) == 3 )
  {
    if ( (*(_QWORD *)(a1 + 1384) & 0x80000000000LL) == 0
      || (ValidData = PciKsrGetValidData(a1), v12 = 0x80000000000LL, !ValidData) )
    {
      InfoPtr = PciResizableBarGetInfoPtr(a1);
      if ( InfoPtr )
      {
        v40 = (unsigned int *)(InfoPtr + 4 * v6 + 4);
        if ( *v40 )
        {
          v42 = RtlIoDecodeMemIoResource((PIO_RESOURCE_DESCRIPTOR)v5, 0LL, &MinimumAddress, &MaximumAddress);
          v25 = *v40;
          v26 = !_BitScanReverse((unsigned int *)&v27, *v40);
          if ( !v26 )
          {
            do
            {
              v28 = v25 & ~(1 << v27);
              v29 = v27 + 20;
              v41 = v28;
              v30 = 1LL << v29;
              if ( 1LL << v29 <= v42 )
                break;
              v31 = 1LL << v29;
              v36 = MaximumAddress;
              v32 = &a4[16 * v7];
              v35 = MinimumAddress;
              *(_OWORD *)v32 = *(_OWORD *)v5;
              *((_OWORD *)v32 + 1) = *(_OWORD *)(v5 + 16);
              if ( RtlIoEncodeMemIoResource((PIO_RESOURCE_DESCRIPTOR)v32, 3u, v30, v31, v35, v36) >= 0 )
                ++v7;
              v25 = v41;
              if ( v41 )
              {
                _BitScanForward(&v33, v41);
                v25 = 1 << v33;
              }
              v26 = !_BitScanReverse((unsigned int *)&v27, v25);
            }
            while ( !v26 );
            v11 = v6;
          }
          v12 = 0x80000000000LL;
        }
      }
    }
  }
  v14 = (struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *)(a3 + 20 * v11);
  if ( v14->Type )
  {
    BYTE1(v38) = v14->Type;
    WORD2(v38) = v14->Flags;
    BYTE2(v38) = v14->ShareDisposition;
    DWORD2(v38) = v14->u.Generic.Length;
    *(_QWORD *)&v39 = v14->u.Generic.Start.QuadPart;
    LOBYTE(v38) = 1;
    HIDWORD(v38) = 1;
    v15 = RtlCmDecodeMemIoResource(v14, 0LL);
    v12 = 0x80000000000LL;
    *((_QWORD *)&v39 + 1) = v14->u.Generic.Start.QuadPart + v15 - 1;
    v16 = v39;
    v17 = 16LL * v7++;
    *(_OWORD *)&a4[v17] = v38;
    *(_OWORD *)&a4[v17 + 8] = v16;
  }
  if ( LOBYTE(WPP_MAIN_CB.Queue.ListEntry.Flink) != 1 )
  {
    v18 = *(_QWORD *)(a1 + 1384);
    if ( (v18 & 0x10) == 0
      && (*(_DWORD *)(*(_QWORD *)(a1 + 128) + 736LL) & 1) == 0
      && (*(_BYTE *)(a1 + 1408) & 4) == 0
      && ((v18 & v12) == 0 || !PciKsrGetValidData(a1)) )
    {
      if ( (*(_BYTE *)(a1 + 1384) & 4) == 0
        || ((v34 = *(_WORD *)(a1 + 1064), (v34 & 1) == 0) || *(_BYTE *)(v4 + a1 + 473) != 1)
        && ((v34 & 2) == 0 || ((*(_BYTE *)(v4 + a1 + 473) - 3) & 0xFB) != 0) )
      {
        v19 = 16LL * v7++;
        *(_OWORD *)&a4[v19] = *(_OWORD *)v5;
        *(_OWORD *)&a4[v19 + 8] = *(_OWORD *)(v5 + 16);
      }
    }
  }
  if ( v7 )
  {
    *(_BYTE *)a4 |= 1u;
    if ( v7 > 1 )
    {
      v20 = a4 + 16;
      v21 = v7 - 1;
      do
      {
        *v20 |= 8u;
        v20 += 32;
        --v21;
      }
      while ( v21 );
    }
  }
  else
  {
    NullResourceRequirement(a4);
    v7 = 1;
  }
  v22 = 16LL * v7;
  *(_WORD *)((char *)&a4[v22] + 1) = 385;
  *(_DWORD *)&a4[v22 + 4] = 1;
  *(_DWORD *)&a4[v22 + 6] = v6;
  return v7 + 1;
}
