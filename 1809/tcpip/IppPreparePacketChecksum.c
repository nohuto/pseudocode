/*
 * XREFs of IppPreparePacketChecksum @ 0x1C0075080
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C0072780 (IppSendDatagramsCommon.c)
 *     IppPacketizeDatagrams @ 0x1C00743D0 (IppPacketizeDatagrams.c)
 * Callees:
 *     tcpxsum @ 0x1C00E56B0 (tcpxsum.c)
 *     IppGetMtuFromNextHop @ 0x1C017F6D8 (IppGetMtuFromNextHop.c)
 *     IPsecOffloadFixupOutboundPadLengthForL4Xsum @ 0x1C019D3A8 (IPsecOffloadFixupOutboundPadLengthForL4Xsum.c)
 *     IPsecDoesIPsecInterfereWithL4Xsum @ 0x1C0243524 (IPsecDoesIPsecInterfereWithL4Xsum.c)
 */

__int64 __fastcall IppPreparePacketChecksum(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  char v3; // r13
  __int64 v4; // rdx
  char v5; // r12
  char v6; // r15
  char v7; // si
  __int64 v8; // rbp
  __int64 result; // rax
  __int64 v11; // rdi
  char DoesIPsecInterfereWithL4Xsum; // al
  __int64 v13; // rbx
  __int16 v14; // ax
  __int64 v15; // rcx
  char v16; // dl
  __int64 v17; // rcx
  unsigned int MtuFromNextHop; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // edx
  __int64 *v21; // rax
  int v22; // eax
  unsigned __int16 v23; // cx
  int v24; // edx
  __int64 *v25; // r12
  unsigned int v26; // ebp
  __int64 *v27; // r14
  unsigned __int32 v28; // ecx
  unsigned int v29; // edi
  __int64 v30; // r13
  int v31; // r15d
  unsigned __int32 v32; // esi
  unsigned int v33; // ebx
  int v34; // edi
  __int16 v35; // dx
  __int64 *v36; // rbx
  int v37; // r15d
  char v38; // r14
  char *v39; // rax
  unsigned int v40; // esi
  int v41; // eax
  unsigned int v42; // ecx
  __int64 v43; // r10
  unsigned int v44; // ecx
  __int64 v45; // r8
  char v46; // [rsp+30h] [rbp-88h]
  __int16 v47; // [rsp+38h] [rbp-80h] BYREF
  __int64 v48; // [rsp+40h] [rbp-78h]
  unsigned __int16 v49; // [rsp+48h] [rbp-70h]
  unsigned int v50; // [rsp+4Ch] [rbp-6Ch]
  int v51; // [rsp+50h] [rbp-68h]
  __int64 v52; // [rsp+58h] [rbp-60h]
  _BYTE v53[88]; // [rsp+60h] [rbp-58h] BYREF
  char v56; // [rsp+D0h] [rbp+18h]
  char v57; // [rsp+D8h] [rbp+20h]

  v2 = a2;
  v3 = 0;
  v4 = *(_QWORD *)(a2 + 208);
  v5 = 0;
  v6 = 0;
  v56 = 0;
  v7 = 0;
  v57 = 0;
  v8 = *(_QWORD *)(v2 + 8);
  result = 0xFFFFLL;
  v11 = *(_QWORD *)(v4 + 8);
  v52 = v8;
  v46 = 0;
  if ( *(_WORD *)(v2 + 92) != 0xFFFF )
  {
    if ( (*(_DWORD *)(v8 + 136) & 0x400000) != 0 )
    {
      v5 = 1;
      v57 = 1;
      DoesIPsecInterfereWithL4Xsum = IPsecDoesIPsecInterfereWithL4Xsum(v8, v11 + 16, *(unsigned __int16 *)(v2 + 104));
      v4 = *(_QWORD *)(v2 + 208);
      v6 = DoesIPsecInterfereWithL4Xsum;
      v46 = DoesIPsecInterfereWithL4Xsum;
    }
    if ( *(_DWORD *)v4 == 1634496585 )
    {
      v13 = 2LL * (*(_WORD *)(a1 + 28) & 1);
      if ( !(unsigned int)KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation
                                          + 8 * (*(_WORD *)(a1 + 28) & 1)
                                          + 5))
        || !(unsigned int)KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation + 4 * v13 + 6))
        || !(unsigned int)KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation + 4 * v13 + 4)) )
      {
        v7 = 1;
      }
      v2 = a2;
    }
    if ( (!v5 || !v6) && !v7 )
    {
      v14 = *(_WORD *)(v2 + 104);
      v15 = *(_QWORD *)(v8 + 144);
      v48 = v15;
      if ( v14 == 6 )
      {
        v16 = *(_BYTE *)(v11 + 120);
        if ( (v16 & 8) != 0 && ((*(_BYTE *)(v2 + 89) & 1) == 0 || (v16 & 0x10) != 0) && (*(_BYTE *)(v2 + 88) & 4) != 0 )
        {
          v3 = 1;
          if ( (char *)a1 == &Ipv4Global )
            LODWORD(v48) = v15 | 5;
          else
            LODWORD(v48) = v15 | 6;
          v56 = 1;
        }
      }
      else if ( v14 == 17 && (*(_BYTE *)(v11 + 120) & 4) != 0 )
      {
        v17 = *(_QWORD *)(v2 + 200);
        if ( v17 )
        {
          MtuFromNextHop = *(_DWORD *)(v17 + 92);
          if ( (unsigned int)(*(_DWORD *)(v2 + 248) - 3) <= 1 && *(_DWORD *)(v11 + 376) < MtuFromNextHop )
            MtuFromNextHop = *(_DWORD *)(v11 + 376);
        }
        else
        {
          MtuFromNextHop = IppGetMtuFromNextHop(*(_QWORD *)(v2 + 208));
        }
        if ( (*(_BYTE *)(v2 + 176) & 2) != 0 )
        {
          v19 = MtuFromNextHop - *(_DWORD *)(v2 + 44);
        }
        else
        {
          v20 = *(unsigned __int16 *)(v2 + 48) + *(unsigned __int16 *)(v2 + 50) + *(unsigned __int16 *)(a1 + 40);
          if ( (char *)a1 == &Ipv4Global )
            v20 = (v20 + 3) & 0xFFFFFFFC;
          v19 = MtuFromNextHop - v20;
        }
        v21 = *(__int64 **)(v8 + 8);
        v3 = 1;
        v56 = 1;
        if ( v21 )
        {
          while ( *((_DWORD *)v21 + 6) <= v19 )
          {
            v21 = (__int64 *)*v21;
            if ( !v21 )
              goto LABEL_37;
          }
          v3 = 0;
          v56 = 0;
        }
        else
        {
LABEL_37:
          if ( (char *)a1 == &Ipv4Global )
            v22 = v48 | 9;
          else
            v22 = v48 | 0xA;
          LODWORD(v48) = v22;
        }
      }
      *(_QWORD *)(v8 + 144) = v48;
    }
    result = *(_QWORD *)(v2 + 8);
    v23 = *(_WORD *)(v2 + 92);
    v24 = *(_DWORD *)(v2 + 96);
    v49 = v23;
    v25 = *(__int64 **)(result + 8);
    LODWORD(v48) = v24;
    if ( v25 )
    {
      v51 = v23;
      v50 = v23 + 2;
      do
      {
        v26 = *((_DWORD *)v25 + 6);
        v27 = 0LL;
        if ( !v3 )
          v27 = v25;
        if ( v24 )
        {
          v28 = _byteswap_ulong(v26);
          v29 = v24 + HIWORD(v28) + (unsigned __int16)v28;
        }
        else
        {
          v30 = **(_QWORD **)(*(_QWORD *)(v2 + 216) + 16LL);
          if ( !v30 || (v31 = *(_DWORD *)(v2 + 32), v31 == 1) )
          {
            v29 = 0;
          }
          else
          {
            v32 = _byteswap_ulong(v26);
            v33 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL);
            v34 = (unsigned __int16)tcpxsum(0LL, a2 + 224, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL));
            v29 = (v31 << 8) + (unsigned __int16)tcpxsum(0LL, v30, v33) + v34 + HIWORD(v32) + (unsigned __int16)v32;
          }
          v3 = v56;
        }
        if ( v27 )
        {
          v36 = (__int64 *)v27[1];
          v37 = *((_DWORD *)v27 + 4);
          v38 = 0;
          if ( v26 )
          {
            while ( 1 )
            {
              v39 = (*((_BYTE *)v36 + 10) & 5) != 0
                  ? (char *)v36[3]
                  : (char *)MmMapLockedPagesSpecifyCache((PMDL)v36, 0, MmCached, 0LL, 0, 0x40000000u);
              if ( !v39 )
                break;
              v40 = v26;
              if ( *((_DWORD *)v36 + 10) - v37 <= v26 )
                v40 = *((_DWORD *)v36 + 10) - v37;
              v41 = (unsigned __int16)tcpxsum(0LL, &v39[v37], v40);
              if ( (v38 & 1) != 0 )
                v41 = ((unsigned __int8)v41 << 8) + BYTE1(v41);
              v36 = (__int64 *)*v36;
              v29 += v41;
              v38 += v40;
              v37 = 0;
              v26 -= v40;
              if ( !v26 )
                goto LABEL_66;
            }
            v35 = 0;
          }
          else
          {
LABEL_66:
            v42 = ((unsigned int)((unsigned __int16)v29 + HIWORD(v29)) >> 16) + (unsigned __int16)v29 + HIWORD(v29);
            if ( v42 != 0xFFFF )
              LOWORD(v42) = ~(_WORD)v42;
            v35 = v42;
          }
        }
        else
        {
          v35 = v29 + HIWORD(v29) + ((unsigned int)((unsigned __int16)v29 + HIWORD(v29)) >> 16);
        }
        v43 = v25[1];
        v44 = *((_DWORD *)v25 + 4);
        v47 = v35;
        if ( *(_DWORD *)(v43 + 40) - v44 < v50
          || ((*(_BYTE *)(v43 + 10) & 5) == 0
            ? (result = (__int64)MmMapLockedPagesSpecifyCache((PMDL)v43, 0, MmCached, 0LL, 0, 0x40000000u),
               v44 = *((_DWORD *)v25 + 4),
               v35 = v47)
            : (result = *(_QWORD *)(v43 + 24)),
              (v45 = result + v44, (v45 & 1) != 0) || !v45) )
        {
          result = RtlCopyBufferToMdl(&v47, v25[1], v44 + v51, 2LL, v53);
        }
        else
        {
          *(_WORD *)(v49 + v45) = v35;
        }
        v25 = (__int64 *)*v25;
        v2 = a2;
        v24 = v48;
      }
      while ( v25 );
      v8 = v52;
    }
    if ( v3 && v57 && !v46 )
      return IPsecOffloadFixupOutboundPadLengthForL4Xsum(v8);
  }
  return result;
}
