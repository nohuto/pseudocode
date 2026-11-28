/*
 * XREFs of IppPreparePacketChecksum @ 0x1C00151C0
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C0012310 (IppSendDatagramsCommon.c)
 *     IppPacketizeDatagrams @ 0x1C0013B10 (IppPacketizeDatagrams.c)
 * Callees:
 *     tcpxsum @ 0x1C0094F80 (tcpxsum.c)
 *     IppGetMtuFromNextHop @ 0x1C0153548 (IppGetMtuFromNextHop.c)
 *     IPsecOffloadFixupOutboundPadLengthForL4Xsum @ 0x1C0176768 (IPsecOffloadFixupOutboundPadLengthForL4Xsum.c)
 *     IPsecDoesIPsecInterfereWithL4Xsum @ 0x1C02223D4 (IPsecDoesIPsecInterfereWithL4Xsum.c)
 */

__int64 __fastcall IppPreparePacketChecksum(__int64 a1, __int64 a2)
{
  char v3; // r15
  unsigned __int64 v4; // rdx
  __int64 v5; // r8
  char v6; // cl
  char v7; // r12
  __int64 v8; // rbp
  char v9; // bl
  __int64 v10; // rdi
  __int64 result; // rax
  __int16 v12; // ax
  __int64 v13; // rcx
  unsigned __int8 v14; // al
  int v15; // ecx
  int v16; // ecx
  unsigned __int16 v17; // r13
  __int64 *v18; // r14
  int v19; // ebp
  int v20; // edx
  __int64 *v21; // r15
  unsigned int v22; // edi
  __int64 v23; // r8
  __int64 v24; // rax
  __int64 v25; // rax
  unsigned __int32 v26; // ecx
  unsigned int v27; // ebx
  __int64 v28; // rcx
  int v29; // r8d
  char *v30; // rax
  char *v31; // rcx
  unsigned __int32 v32; // edi
  int v33; // ebx
  __int64 v34; // r9
  int v35; // ecx
  int v36; // eax
  int v37; // ebx
  __int64 v38; // rax
  unsigned int MtuFromNextHop; // r9d
  unsigned int v40; // ecx
  unsigned int v41; // r9d
  __int64 *v42; // rax
  int v43; // eax
  struct _MDL *Next; // r10
  int v45; // edx
  char *MappedSystemVa; // rax
  unsigned int v47; // r15d
  char *v48; // rax
  unsigned __int16 v49; // ax
  __int64 v50; // r14
  char DoesIPsecInterfereWithL4Xsum; // al
  int v52; // [rsp+30h] [rbp-78h]
  int v53; // [rsp+30h] [rbp-78h]
  unsigned int v54; // [rsp+38h] [rbp-70h]
  struct _MDL *v55; // [rsp+38h] [rbp-70h]
  __int64 v56; // [rsp+48h] [rbp-60h]
  __int64 v57; // [rsp+50h] [rbp-58h]
  char v58[16]; // [rsp+58h] [rbp-50h] BYREF
  char v60; // [rsp+B8h] [rbp+10h]
  char v61; // [rsp+C0h] [rbp+18h]
  __int64 v62; // [rsp+C8h] [rbp+20h] BYREF

  v3 = 0;
  v4 = *(_QWORD *)(a2 + 208);
  v5 = a1;
  v6 = 0;
  v61 = 0;
  v7 = 0;
  v60 = 0;
  v8 = *(_QWORD *)(a2 + 8);
  v9 = 0;
  v10 = *(_QWORD *)(v4 + 8);
  result = 0xFFFFLL;
  v57 = v8;
  if ( *(_WORD *)(a2 + 92) != 0xFFFF )
  {
    if ( (*(_DWORD *)(v8 + 136) & 0x400000) != 0 )
    {
      v3 = 1;
      v61 = 1;
      DoesIPsecInterfereWithL4Xsum = IPsecDoesIPsecInterfereWithL4Xsum(v8, v10 + 16, *(unsigned __int16 *)(a2 + 104));
      v4 = *(_QWORD *)(a2 + 208);
      v6 = DoesIPsecInterfereWithL4Xsum;
      v5 = a1;
      v60 = DoesIPsecInterfereWithL4Xsum;
    }
    if ( *(_DWORD *)v4 == 1634496585 )
    {
      v50 = 2LL * (*(_WORD *)(v5 + 28) & 1);
      if ( !(unsigned int)KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation
                                          + 8 * (*(_WORD *)(v5 + 28) & 1)
                                          + 5))
        || !(unsigned int)KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation + 4 * v50 + 6))
        || !(unsigned int)KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation + 4 * v50 + 4)) )
      {
        v9 = 1;
      }
      v6 = v60;
      v5 = a1;
    }
    if ( (!v3 || !v6) && !v9 )
    {
      v12 = *(_WORD *)(a2 + 104);
      v13 = *(_QWORD *)(v8 + 144);
      v62 = v13;
      if ( v12 == 6 )
      {
        v14 = *(_BYTE *)(v10 + 120);
        if ( (v14 & 8) != 0
          && (*(_BYTE *)(a2 + 89) & (unsigned __int8)~(v14 >> 4) & 1) == 0
          && (*(_BYTE *)(a2 + 88) & 4) != 0 )
        {
          v15 = v13 | 4;
          v4 = (unsigned __int64)&Ipv4Global;
          if ( (int *)v5 == &Ipv4Global )
            v16 = v15 | 1;
          else
            v16 = v15 | 2;
          LODWORD(v62) = v16;
          v7 = 1;
        }
      }
      else if ( v12 == 17 && (*(_BYTE *)(v10 + 120) & 4) != 0 )
      {
        v38 = *(_QWORD *)(a2 + 200);
        if ( v38 )
        {
          if ( *(_DWORD *)(a2 + 248) == 3 )
          {
            MtuFromNextHop = *(_DWORD *)(v10 + 376);
            if ( MtuFromNextHop >= *(_DWORD *)(v38 + 148) )
              MtuFromNextHop = *(_DWORD *)(v38 + 148);
          }
          else
          {
            MtuFromNextHop = *(_DWORD *)(v38 + 148);
          }
        }
        else
        {
          MtuFromNextHop = IppGetMtuFromNextHop(*(_QWORD *)(a2 + 208));
        }
        v4 = (unsigned __int64)&Ipv4Global;
        if ( (*(_BYTE *)(a2 + 176) & 2) != 0 )
        {
          v41 = MtuFromNextHop - *(_DWORD *)(a2 + 44);
        }
        else
        {
          v40 = *(unsigned __int16 *)(a2 + 48) + *(unsigned __int16 *)(a2 + 50) + *(unsigned __int16 *)(v5 + 40);
          if ( (int *)v5 == &Ipv4Global )
            v40 = (v40 + 3) & 0xFFFFFFFC;
          v41 = MtuFromNextHop - v40;
        }
        v42 = *(__int64 **)(v8 + 8);
        v7 = 1;
        if ( v42 )
        {
          while ( *((_DWORD *)v42 + 6) <= v41 )
          {
            v42 = (__int64 *)*v42;
            if ( !v42 )
              goto LABEL_49;
          }
          v7 = 0;
        }
        else
        {
LABEL_49:
          if ( (int *)v5 == &Ipv4Global )
            v43 = v62 | 9;
          else
            v43 = v62 | 0xA;
          LODWORD(v62) = v43;
        }
      }
      *(_QWORD *)(v8 + 144) = v62;
    }
    v17 = *(_WORD *)(a2 + 92);
    LODWORD(v62) = *(_DWORD *)(a2 + 96);
    result = *(_QWORD *)(a2 + 8);
    v18 = *(__int64 **)(result + 8);
    if ( v18 )
    {
      v19 = v62;
      do
      {
        v20 = *(_DWORD *)(a2 + 32);
        v21 = 0LL;
        v22 = *((_DWORD *)v18 + 6);
        if ( !v7 )
          v21 = v18;
        v52 = *(_DWORD *)(a2 + 32);
        v23 = *(unsigned __int16 *)(*(_QWORD *)(v5 + 16) + 6LL);
        v24 = *(_QWORD *)(a2 + 216);
        LODWORD(v62) = v23;
        v54 = v22;
        v25 = **(_QWORD **)(v24 + 16);
        v56 = v25;
        if ( v19 )
        {
          v26 = _byteswap_ulong(v22);
          v27 = v19 + HIWORD(v26) + (unsigned __int16)v26;
        }
        else if ( !v25 || v20 == 1 )
        {
          v27 = 0;
        }
        else
        {
          v32 = _byteswap_ulong(v22);
          v33 = (unsigned __int16)tcpxsum(0LL, a2 + 224, v23, 0LL);
          v35 = (v52 << 8) + (unsigned __int16)tcpxsum(0LL, v56, (unsigned int)v62, v34);
          v36 = v33 + HIWORD(v32);
          v37 = (unsigned __int16)v32;
          v22 = v54;
          v27 = v35 + v36 + v37;
        }
        if ( v21 )
        {
          Next = (struct _MDL *)v21[1];
          v45 = *((_DWORD *)v21 + 4);
          v55 = Next;
          v53 = v45;
          LODWORD(v62) = 0;
          if ( v22 )
          {
            while ( 1 )
            {
              if ( (Next->MdlFlags & 5) != 0 )
              {
                MappedSystemVa = (char *)Next->MappedSystemVa;
              }
              else
              {
                MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(Next, 0, MmCached, 0LL, 0, 0x40000000u);
                Next = v55;
                v45 = v53;
              }
              if ( !MappedSystemVa )
                break;
              v47 = Next->ByteCount - v45;
              v48 = &MappedSystemVa[v45];
              if ( v47 > v22 )
                v47 = v22;
              v49 = tcpxsum(0LL, v48, v47, 0LL);
              if ( (v62 & 1) != 0 )
                v27 += ((unsigned __int8)v49 << 8) + HIBYTE(v49);
              else
                v27 += v49;
              LODWORD(v62) = v47 + v62;
              v45 = 0;
              v53 = 0;
              Next = v55->Next;
              v55 = v55->Next;
              v22 -= v47;
              if ( !v22 )
                goto LABEL_64;
            }
            v4 = 0LL;
          }
          else
          {
LABEL_64:
            v4 = ((unsigned int)((unsigned __int16)v27 + HIWORD(v27)) >> 16) + (unsigned __int16)v27 + HIWORD(v27);
            if ( (_DWORD)v4 != 0xFFFF )
              v4 = (unsigned __int16)~(((unsigned int)((unsigned __int16)v27 + HIWORD(v27)) >> 16) + v27 + HIWORD(v27));
          }
        }
        else
        {
          v4 = (unsigned int)((unsigned __int16)v27 + HIWORD(v27)) >> 16;
          LOWORD(v4) = v27 + HIWORD(v27) + ((unsigned int)((unsigned __int16)v27 + HIWORD(v27)) >> 16);
        }
        v28 = v18[1];
        v29 = *((_DWORD *)v18 + 4);
        LOWORD(v62) = v4;
        if ( *(_DWORD *)(v28 + 40) - v29 < (unsigned int)v17 + 2
          || ((*(_BYTE *)(v28 + 10) & 5) == 0
            ? (char *)(v30 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v28, 0, MmCached, 0LL, 0, 0x40000000u),
                       v29 = *((_DWORD *)v18 + 4),
                       v4 = (unsigned __int16)v62)
            : (v30 = *(char **)(v28 + 24)),
              (v31 = &v30[v29], ((unsigned __int8)v31 & 1) != 0) || !v31) )
        {
          result = RtlCopyBufferToMdl(&v62, v18[1], (unsigned int)v17 + v29, 2LL, v58);
        }
        else
        {
          result = v17;
          *(_WORD *)&v31[v17] = v4;
        }
        v18 = (__int64 *)*v18;
        v5 = a1;
      }
      while ( v18 );
      v8 = v57;
      v3 = v61;
    }
    if ( v7 && v3 && !v60 )
      return IPsecOffloadFixupOutboundPadLengthForL4Xsum(v8, v4, v5);
  }
  return result;
}
