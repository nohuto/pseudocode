/*
 * XREFs of IppPreparePacketChecksum @ 0x1C001F8A0
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C001D470 (IppSendDatagramsCommon.c)
 *     IppPacketizeDatagrams @ 0x1C001EDF0 (IppPacketizeDatagrams.c)
 * Callees:
 *     tcpxsum @ 0x1C00D45F0 (tcpxsum.c)
 *     IppGetMtuFromNextHop @ 0x1C01810EC (IppGetMtuFromNextHop.c)
 *     IPsecOffloadFixupOutboundPadLengthForL4Xsum @ 0x1C019EB34 (IPsecOffloadFixupOutboundPadLengthForL4Xsum.c)
 *     IPsecDoesIPsecInterfereWithL4Xsum @ 0x1C02477BC (IPsecDoesIPsecInterfereWithL4Xsum.c)
 */

__int64 __fastcall IppPreparePacketChecksum(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  char v3; // bp
  __int64 v4; // r14
  char v5; // r15
  __int64 v6; // r11
  char v7; // cl
  __int64 v8; // rbx
  char v9; // di
  __int64 result; // rax
  __int64 v11; // r10
  __int16 v12; // ax
  __int64 v13; // rcx
  unsigned __int8 v14; // al
  unsigned __int16 v15; // r13
  int v16; // edx
  __int64 *v17; // r12
  int v18; // ebx
  __int16 v19; // r8
  bool v20; // zf
  __int64 *v21; // r14
  unsigned int v22; // ebp
  unsigned __int32 v23; // ecx
  unsigned int v24; // esi
  struct _MDL *v25; // rdi
  char v26; // r15
  int v27; // r14d
  char *MappedSystemVa; // rax
  unsigned int v29; // ebx
  char *v30; // rax
  unsigned int v31; // edx
  unsigned int v32; // ecx
  __int64 v33; // rcx
  int v34; // edx
  char *v35; // rax
  char *v36; // rcx
  __int64 v37; // rax
  unsigned int MtuFromNextHop; // r9d
  unsigned int v39; // edx
  unsigned int v40; // r9d
  __int64 *v41; // rax
  int v42; // eax
  __int64 v43; // r13
  int v44; // r15d
  unsigned __int32 v45; // esi
  unsigned int v46; // ebx
  int v47; // edi
  unsigned __int16 v48; // ax
  int v49; // ecx
  __int64 v50; // rsi
  unsigned int v51; // eax
  char DoesIPsecInterfereWithL4Xsum; // al
  char v53; // [rsp+30h] [rbp-78h]
  unsigned __int16 v54; // [rsp+32h] [rbp-76h]
  __int16 v55; // [rsp+38h] [rbp-70h] BYREF
  int v56; // [rsp+40h] [rbp-68h]
  __int64 v57; // [rsp+48h] [rbp-60h]
  __int64 v58; // [rsp+50h] [rbp-58h]
  char v59[16]; // [rsp+58h] [rbp-50h] BYREF
  char v62; // [rsp+C0h] [rbp+18h]
  char v63; // [rsp+C8h] [rbp+20h]

  v2 = *(_QWORD *)(a2 + 208);
  v3 = 0;
  v4 = *(_QWORD *)(a2 + 8);
  v5 = 0;
  v6 = a1;
  v62 = 0;
  v7 = 0;
  v53 = 0;
  v8 = *(_QWORD *)(v2 + 8);
  v9 = 0;
  result = 0xFFFFLL;
  v63 = 0;
  v11 = a2;
  v58 = v4;
  if ( *(_WORD *)(a2 + 92) != 0xFFFF )
  {
    if ( (*(_DWORD *)(v4 + 136) & 0x400000) != 0 )
    {
      v5 = 1;
      v53 = 1;
      DoesIPsecInterfereWithL4Xsum = IPsecDoesIPsecInterfereWithL4Xsum(v4, v8 + 16, *(unsigned __int16 *)(a2 + 104));
      v11 = a2;
      v7 = DoesIPsecInterfereWithL4Xsum;
      v6 = a1;
      v63 = DoesIPsecInterfereWithL4Xsum;
      v2 = *(_QWORD *)(a2 + 208);
    }
    if ( *(_DWORD *)v2 == 1634496585 )
    {
      v50 = 2LL * (*(_WORD *)(v6 + 28) & 1);
      if ( !(unsigned int)KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation
                                          + 8 * (*(_WORD *)(v6 + 28) & 1)
                                          + 5))
        || !(unsigned int)KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation + 4 * v50 + 6))
        || !(unsigned int)KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation + 4 * v50 + 4)) )
      {
        v9 = 1;
      }
      v7 = v63;
      v6 = a1;
      v11 = a2;
    }
    if ( (!v5 || !v7) && !v9 )
    {
      v12 = *(_WORD *)(v11 + 104);
      v13 = *(_QWORD *)(v4 + 144);
      v57 = v13;
      if ( v12 == 6 )
      {
        v14 = *(_BYTE *)(v8 + 120);
        if ( (v14 & 8) != 0
          && (*(_BYTE *)(v11 + 89) & (unsigned __int8)~(v14 >> 4) & 1) == 0
          && (*(_BYTE *)(v11 + 88) & 4) != 0 )
        {
          if ( (char *)v6 == &Ipv4Global )
            v49 = v13 | 5;
          else
            v49 = v13 | 6;
          v3 = 1;
          LODWORD(v57) = v49;
          v62 = 1;
        }
      }
      else if ( v12 == 17 && (*(_BYTE *)(v8 + 120) & 4) != 0 )
      {
        v37 = *(_QWORD *)(v11 + 200);
        if ( v37 )
        {
          if ( *(_DWORD *)(v11 + 248) == 3 )
          {
            MtuFromNextHop = *(_DWORD *)(v8 + 376);
            v51 = *(_DWORD *)(v37 + 92);
            if ( MtuFromNextHop >= v51 )
              MtuFromNextHop = v51;
          }
          else
          {
            MtuFromNextHop = *(_DWORD *)(v37 + 92);
          }
        }
        else
        {
          MtuFromNextHop = IppGetMtuFromNextHop(*(_QWORD *)(v11 + 208));
        }
        if ( (*(_BYTE *)(v11 + 176) & 2) != 0 )
        {
          v40 = MtuFromNextHop - *(_DWORD *)(v11 + 44);
        }
        else
        {
          v39 = *(unsigned __int16 *)(v11 + 48) + *(unsigned __int16 *)(v11 + 50) + *(unsigned __int16 *)(v6 + 40);
          if ( (char *)v6 == &Ipv4Global )
            v39 = (v39 + 3) & 0xFFFFFFFC;
          v40 = MtuFromNextHop - v39;
        }
        v41 = *(__int64 **)(v4 + 8);
        v3 = 1;
        v62 = 1;
        if ( v41 )
        {
          while ( *((_DWORD *)v41 + 6) <= v40 )
          {
            v41 = (__int64 *)*v41;
            if ( !v41 )
              goto LABEL_53;
          }
          v3 = 0;
          v62 = 0;
        }
        else
        {
LABEL_53:
          if ( (char *)v6 == &Ipv4Global )
            v42 = v57 | 9;
          else
            v42 = v57 | 0xA;
          LODWORD(v57) = v42;
        }
      }
      *(_QWORD *)(v4 + 144) = v57;
    }
    result = *(_QWORD *)(v11 + 8);
    v15 = *(_WORD *)(v11 + 92);
    v16 = *(_DWORD *)(v11 + 96);
    v54 = v15;
    v17 = *(__int64 **)(result + 8);
    LODWORD(v57) = v16;
    if ( v17 )
    {
      v18 = v15;
      v19 = 0;
      v56 = v15;
      do
      {
        v20 = v3 == 0;
        v21 = 0LL;
        v22 = *((_DWORD *)v17 + 6);
        if ( v20 )
          v21 = v17;
        if ( v16 )
        {
          v23 = _byteswap_ulong(v22);
          v24 = v16 + HIWORD(v23) + (unsigned __int16)v23;
        }
        else
        {
          v43 = **(_QWORD **)(*(_QWORD *)(v11 + 216) + 16LL);
          if ( !v43 || (v44 = *(_DWORD *)(v11 + 32), v44 == 1) )
          {
            v24 = 0;
          }
          else
          {
            v45 = _byteswap_ulong(v22);
            v46 = *(unsigned __int16 *)(*(_QWORD *)(v6 + 16) + 6LL);
            v47 = (unsigned __int16)tcpxsum(0LL, v11 + 224, *(unsigned __int16 *)(*(_QWORD *)(v6 + 16) + 6LL));
            v48 = tcpxsum(0LL, v43, v46);
            v18 = v56;
            v24 = (v44 << 8) + v48 + v47 + HIWORD(v45) + (unsigned __int16)v45;
            v19 = 0;
          }
          v15 = v54;
        }
        if ( v21 )
        {
          v25 = (struct _MDL *)v21[1];
          v26 = 0;
          v27 = *((_DWORD *)v21 + 4);
          if ( v22 )
          {
            while ( 1 )
            {
              if ( (v25->MdlFlags & 5) != 0 )
              {
                MappedSystemVa = (char *)v25->MappedSystemVa;
              }
              else
              {
                MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(v25, 0, MmCached, 0LL, 0, 0x40000000u);
                v19 = 0;
              }
              if ( !MappedSystemVa )
                break;
              v29 = v25->ByteCount - v27;
              v30 = &MappedSystemVa[v27];
              if ( v29 > v22 )
                v29 = v22;
              v31 = (unsigned __int16)tcpxsum(0LL, v30, v29);
              if ( (v26 & 1) != 0 )
                v31 = ((unsigned __int8)v31 << 8) + (v31 >> 8);
              v25 = v25->Next;
              v24 += v31;
              v26 += v29;
              v19 = 0;
              v27 = 0;
              v22 -= v29;
              if ( !v22 )
                goto LABEL_26;
            }
          }
          else
          {
LABEL_26:
            v32 = ((unsigned int)((unsigned __int16)v24 + HIWORD(v24)) >> 16) + (unsigned __int16)v24 + HIWORD(v24);
            if ( v32 != 0xFFFF )
              LOWORD(v32) = ~(_WORD)v32;
            v19 = v32;
          }
          v18 = v15;
        }
        else
        {
          v19 = v24 + HIWORD(v24) + ((unsigned int)((unsigned __int16)v24 + HIWORD(v24)) >> 16);
        }
        v33 = v17[1];
        v34 = *((_DWORD *)v17 + 4);
        v55 = v19;
        if ( *(_DWORD *)(v33 + 40) - v34 < (unsigned int)(v18 + 2)
          || ((*(_BYTE *)(v33 + 10) & 5) == 0
            ? (char *)(v35 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v33, 0, MmCached, 0LL, 0, 0x40000000u),
                       v34 = *((_DWORD *)v17 + 4),
                       v19 = v55)
            : (v35 = *(char **)(v33 + 24)),
              (v36 = &v35[v34], ((unsigned __int8)v36 & 1) != 0) || !v36) )
        {
          result = RtlCopyBufferToMdl(&v55, v17[1], (unsigned int)(v34 + v18), 2LL, v59);
        }
        else
        {
          result = v15;
          *(_WORD *)&v36[v15] = v19;
        }
        v17 = (__int64 *)*v17;
        v19 = 0;
        v16 = v57;
        v11 = a2;
        v3 = v62;
        v6 = a1;
      }
      while ( v17 );
      v4 = v58;
      v5 = v53;
    }
    if ( v3 && v5 && !v63 )
      return IPsecOffloadFixupOutboundPadLengthForL4Xsum(v4);
  }
  return result;
}
