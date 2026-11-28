/*
 * XREFs of TcpSegmentTcbSend @ 0x1C0023D80
 * Callers:
 *     TcpBeginTcbSend @ 0x1C0022BA0 (TcpBeginTcbSend.c)
 * Callees:
 *     TcpLocateTcbSend @ 0x1C006D00C (TcpLocateTcbSend.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     TcpUnsegmentTcbSend @ 0x1C00F0E74 (TcpUnsegmentTcbSend.c)
 */

__int64 __fastcall TcpSegmentTcbSend(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int16 a6,
        __int16 a7,
        char a8,
        ULONG BufferSize,
        unsigned int a10,
        unsigned __int8 *a11)
{
  unsigned int v12; // ecx
  char v13; // di
  unsigned int v14; // ebp
  unsigned int v17; // edx
  char v18; // di
  __int64 v19; // rcx
  char v20; // r10
  char *v21; // rax
  char *v22; // r12
  int v23; // eax
  __int16 v24; // dx
  unsigned int v25; // edx
  unsigned int v26; // edx
  struct _MDL **v27; // r14
  unsigned __int64 v28; // rdi
  __int64 v29; // rdx
  unsigned int v30; // eax
  __int64 v31; // r9
  void *v32; // rsi
  struct _MDL *Mdl; // rax
  unsigned __int64 v34; // rdx
  __int64 v35; // r9
  unsigned __int64 v36; // rax
  int v37; // r10d
  __int64 *v38; // rax
  __int64 v39; // rcx
  __int16 v40; // ax
  unsigned int v42; // edx
  int v43; // ecx
  char v44; // al
  char v45; // r14
  char v46; // si
  bool v47; // al
  char v48; // cl
  char *v49; // rdi
  __int64 v50; // rdx
  unsigned int v51; // r8d
  int v52; // eax
  bool v53; // zf
  __int16 v54; // ax
  unsigned int v55; // ecx
  unsigned __int8 *v56; // rsi
  int v57; // edx
  unsigned int v58; // r8d
  int v59; // ecx
  unsigned int v60; // ecx
  int v61; // r8d
  unsigned int v62; // ecx
  _BYTE *v63; // rdx
  int v64; // ecx
  PMDL v65; // rax
  ULONG v66; // eax
  _QWORD v67[5]; // [rsp+30h] [rbp-88h] BYREF
  _DWORD v68[24]; // [rsp+58h] [rbp-60h] BYREF
  unsigned int v69; // [rsp+C0h] [rbp+8h]
  __int64 v71; // [rsp+D0h] [rbp+18h]
  char v72; // [rsp+E0h] [rbp+28h]
  bool v73; // [rsp+F0h] [rbp+38h]
  unsigned int v74; // [rsp+F8h] [rbp+40h]
  int v75; // [rsp+F8h] [rbp+40h]

  v12 = *(_DWORD *)(a1 + 620);
  v13 = 0;
  v14 = a5;
  v69 = *(_DWORD *)a3;
  if ( (v12 & 0x4000) == 0 )
    goto LABEL_4;
  v17 = v12;
  if ( (v12 & 0x10000) != 0 )
  {
    if ( *(int *)(a1 + 108) >= 4 )
    {
      if ( (int)(a5 + *(_DWORD *)a3 - *(_DWORD *)(a1 + 132)) <= 0 || (*(_BYTE *)(a1 + 120) & 0x20) != 0 )
        goto LABEL_3;
      v17 = v12 & 0xFFFEFFFF;
      *(_DWORD *)(a1 + 620) = v12 & 0xFFFEFFFF;
    }
    v13 = 0x80;
  }
LABEL_3:
  if ( (v17 & 0x8000) == 0 )
    goto LABEL_4;
  v13 |= 0x40u;
  if ( (*(_BYTE *)(a1 + 608) & 7) != 3 || *(int *)(a1 + 108) < 4 )
    goto LABEL_4;
  v60 = *(_DWORD *)(a1 + 220);
  if ( v60 )
  {
    v61 = *(_DWORD *)(a1 + 560);
    if ( *(_DWORD *)(a1 + 344) - v61 < v60 )
    {
      v62 = v61 - *(_DWORD *)(a1 + 344) + v60;
      *(_DWORD *)(a1 + 220) = v62;
      if ( v62 )
        goto LABEL_4;
    }
    else
    {
      *(_DWORD *)(a1 + 220) = 0;
    }
  }
  *(_DWORD *)(a1 + 620) = v17 & 0xFFFF7FFF;
LABEL_4:
  v18 = BufferSize | v13;
  v19 = *(_QWORD *)(a4 + 8);
  v20 = v18;
  v72 = v18;
  if ( (*(_BYTE *)(v19 + 10) & 5) != 0 )
  {
    v21 = *(char **)(v19 + 24);
  }
  else
  {
    v21 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v19, 0, MmCached, 0LL, 0, 0x40000000u);
    v20 = v18;
  }
  v22 = &v21[*(unsigned int *)(a4 + 16)];
  *(_WORD *)v22 = *(_WORD *)(a1 + 112);
  *((_WORD *)v22 + 1) = *(_WORD *)(a1 + 114);
  *((_DWORD *)v22 + 1) = _byteswap_ulong(*(_DWORD *)a3);
  *((_DWORD *)v22 + 2) = _byteswap_ulong(*(_DWORD *)(a1 + 344));
  v22[13] = v18 & 0xFC;
  *((_WORD *)v22 + 7) = __ROR2__(a6, 8);
  v22[12] = 4 * (a8 & 0xFC);
  *((_WORD *)v22 + 8) = a7;
  v23 = *(_DWORD *)(a1 + 620);
  if ( (v23 & 0x4000) != 0 && (v24 = *(_WORD *)(a1 + 120), (v24 & 0x20) == 0 && (v23 & 0x40000) == 0) )
  {
    if ( (v24 & 1) != 0 || (int)(v14 + *(_DWORD *)a3 - *(_DWORD *)(a1 + 132)) > 0 )
    {
      v25 = *(_DWORD *)(a4 + 92) & 0xFFFFFFFC | 2;
      *(_DWORD *)(a4 + 92) = v25;
      v26 = v25 & 0xFFFFFFDF;
      goto LABEL_11;
    }
    v42 = *(_DWORD *)(a4 + 92) & 0xFFFFFFFC;
    *(_DWORD *)(a4 + 92) = v42;
    if ( !v14 )
    {
      v26 = v42 & 0xFFFFFFDF;
      goto LABEL_11;
    }
  }
  else
  {
    v42 = *(_DWORD *)(a4 + 92) & 0xFFFFFFFC;
    *(_DWORD *)(a4 + 92) = v42;
  }
  v43 = 0;
  if ( (*(_DWORD *)(a1 + 620) & 0x4000) != 0 )
    v43 = 32;
  v26 = v43 | v42 & 0xFFFFFFDF;
LABEL_11:
  *(_DWORD *)(a4 + 92) = v26;
  if ( (v18 & 2) != 0 )
  {
    if ( *(_DWORD *)a3 == *(_DWORD *)(a1 + 124) )
    {
      ++*(_DWORD *)a3;
      v22[13] |= 2u;
      v44 = *(_BYTE *)(a1 + 609);
      v45 = (v44 & 0x10) != 0;
      v46 = (v44 & 4) != 0;
      v73 = (v44 & 0x20) != 0;
      v47 = (*(_BYTE *)(a1 + 611) & 4) != 0;
      v48 = *(_BYTE *)(a1 + 617);
      v49 = v22 + 20;
      v50 = *(_QWORD *)(a1 + 16);
      v51 = *(_DWORD *)(a1 + 544);
      LOBYTE(BufferSize) = v48;
      v71 = v50;
      v75 = v51;
      if ( v47 )
      {
        memset(v67, 0, sizeof(v67));
        memset(v68, 0, 0x28uLL);
        v67[0] = *(_QWORD *)(v71 + 40);
        v67[3] = *(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL);
        if ( (*(int (__fastcall **)(_QWORD *, _DWORD *))(*(_QWORD *)(v71 + 48) + 200LL))(v67, v68) < 0 )
        {
          v52 = 1240;
          if ( *(_WORD *)(v71 + 24) != 23 )
            v52 = 556;
        }
        else
        {
          v52 = v68[0];
        }
        v48 = BufferSize;
        v51 = v75;
        v20 = v72;
        v53 = v52 == 20;
        v54 = v52 - 20;
        if ( !v53 )
        {
          *((_WORD *)v22 + 11) = __ROR2__(v54, 8);
          *(_WORD *)v49 = 1026;
          v49 = v22 + 24;
        }
      }
      if ( v73 )
      {
        *(_WORD *)v49 = 769;
        v49[2] = 3;
        v49[3] = v48;
        v49 += 4;
      }
      if ( v46 != v45 )
      {
        *(_WORD *)v49 = 257;
        v49 += 2;
      }
      if ( v46 )
      {
        *(_WORD *)v49 = 516;
        v49 += 2;
      }
      v55 = a10;
      if ( v45 )
      {
        *(_WORD *)v49 = 2568;
        *(_DWORD *)(v49 + 2) = _byteswap_ulong(v55);
        *(_DWORD *)(v49 + 6) = _byteswap_ulong(v51);
        v49 += 10;
      }
      v56 = a11;
      if ( a11 )
      {
        v63 = v49 + 1;
        *v49 = 34;
        v49[1] = 2;
        v49 += 2;
        if ( *v56 )
        {
          *v63 = *v56 + 2;
          memmove(v49, v56 + 1, *v56);
          v55 = a10;
          v49 += *v56;
          v20 = v72;
        }
      }
      if ( ((unsigned __int8)v49 & 1) != 0 )
        *v49++ = 1;
      if ( ((unsigned __int8)v49 & 2) != 0 )
        *(_WORD *)v49 = 257;
      if ( (*(_BYTE *)(a1 + 609) & 0x10) != 0 )
        *(_DWORD *)(a1 + 556) = v55;
    }
  }
  else if ( a8 != 20 && (*(_BYTE *)(a1 + 609) & 0x10) != 0 )
  {
    v58 = *(_DWORD *)(a1 + 552) + a10;
    *((_DWORD *)v22 + 5) = 168296705;
    if ( (int)(v58 - *(_DWORD *)(a1 + 556)) < 0 )
      v58 = *(_DWORD *)(a1 + 556);
    else
      *(_DWORD *)(a1 + 556) = v58;
    *((_DWORD *)v22 + 6) = _byteswap_ulong(v58);
    *((_DWORD *)v22 + 7) = _byteswap_ulong(*(_DWORD *)(a1 + 544));
  }
  if ( (*(_DWORD *)(a1 + 116) & 0x1000) != 0 && *(_DWORD *)(a1 + 136) - *(_DWORD *)a3 > 0 )
  {
    v22[13] |= 0x20u;
    v64 = *(_DWORD *)(a1 + 136);
    if ( (unsigned int)(v64 - *(_DWORD *)a3) > 0xFFFF )
      *((_WORD *)v22 + 9) = -1;
    else
      *((_WORD *)v22 + 9) = __ROR2__(v64 - *(_DWORD *)a3, 8);
  }
  else
  {
    *((_WORD *)v22 + 9) = 0;
  }
  if ( v14 )
  {
    v27 = *(struct _MDL ***)(a4 + 32);
    v74 = v14;
    while ( 1 )
    {
      while ( 1 )
      {
        v28 = *(_QWORD *)(a3 + 16);
        v29 = *(_QWORD *)(a3 + 24);
        v30 = v28;
        v31 = *(unsigned int *)(a3 + 32);
        if ( v28 >= v14 )
          v30 = v14;
        if ( v30 < *(_DWORD *)(v29 + 40) - (int)v31 )
        {
          if ( v28 >= v14 )
            LODWORD(v28) = v14;
        }
        else
        {
          LODWORD(v28) = *(_DWORD *)(v29 + 40) - v31;
        }
        v32 = (void *)(v31 + *(_QWORD *)(v29 + 32) + *(unsigned int *)(v29 + 44));
        Mdl = IoAllocateMdl(v32, v28, 0, 0, 0LL);
        *v27 = Mdl;
        if ( !Mdl )
        {
          NetioExtendNetBuffer(a4, v74 - v14);
          TcpUnsegmentTcbSend(a4);
          *(_DWORD *)a3 = v69;
          TcpLocateTcbSend(a1, 0LL, a3);
          return 3221225495LL;
        }
        IoBuildPartialMdl(*(PMDL *)(a3 + 24), Mdl, v32, v28);
        v34 = *(_QWORD *)(a3 + 16);
        v35 = *(_QWORD *)(a3 + 24);
        v36 = v34;
        v37 = *(_DWORD *)(a3 + 32);
        v27 = (struct _MDL **)*v27;
        if ( v34 >= (unsigned int)(*(_DWORD *)(v35 + 40) - v37) )
          v36 = (unsigned int)(*(_DWORD *)(v35 + 40) - v37);
        if ( (unsigned int)v28 < v36 )
        {
          *(_DWORD *)a3 += v28;
          *(_DWORD *)(a3 + 32) = v37 + v28;
          *(_QWORD *)(a3 + 16) = v34 - (unsigned int)v28;
          goto LABEL_31;
        }
        *(_QWORD *)(a3 + 24) = *(_QWORD *)v35;
        if ( (unsigned int)v28 == v34 )
          break;
        *(_DWORD *)a3 += v28;
        *(_QWORD *)(a3 + 16) = v34 - (unsigned int)v28;
        *(_DWORD *)(a3 + 32) = 0;
        v14 -= v28;
        if ( !v14 )
          goto LABEL_31;
      }
      v22[13] |= 8u;
      v38 = *(__int64 **)(a3 + 8);
      v39 = *v38;
      *(_QWORD *)(a3 + 8) = *v38;
      if ( !v39 )
        break;
      *(_DWORD *)a3 += v28;
      *(_QWORD *)(a3 + 16) = *(_QWORD *)(v39 + 24);
      *(_QWORD *)(a3 + 24) = *(_QWORD *)(v39 + 8);
      *(_DWORD *)(a3 + 32) = *(_DWORD *)(v39 + 16);
      _InterlockedIncrement((volatile signed __int32 *)(v39 + 60));
      ++*(_DWORD *)(a2 + 8);
      v14 -= v28;
      if ( !v14 )
        goto LABEL_31;
    }
    if ( (v72 & 1) != 0 )
    {
      v59 = *(_DWORD *)(a1 + 148);
      if ( !v59 )
        v59 = (*(_DWORD *)(a1 + 116) >> 21) & 1;
      if ( *(_DWORD *)a3 - *(_DWORD *)(a1 + 124) - v59 >= 0 )
      {
        *(_DWORD *)a3 += v28;
      }
      else
      {
        v22[13] |= 1u;
        *(_DWORD *)a3 += v28 + 1;
        *(_WORD *)(a1 + 120) |= 4u;
      }
    }
    else
    {
      *(_DWORD *)a3 += v28;
    }
LABEL_31:
    *v27 = 0LL;
    NetioExtendNetBuffer(a4, v74);
    if ( (*(_BYTE *)(*(_QWORD *)(a1 + 24) + 41LL) & 1) != 0 )
    {
      BufferSize = 64;
      v65 = NetioAllocateMdl(&BufferSize);
      *v27 = v65;
      if ( v65 )
      {
        v65->Next = 0LL;
        NetioExtendNetBuffer(a4, BufferSize);
        v66 = BufferSize;
        *(_DWORD *)(a4 + 24) -= BufferSize;
        *(_DWORD *)(a4 + 88) += v66;
        *(_DWORD *)(a4 + 92) |= 4u;
      }
    }
    v40 = *(_WORD *)(a1 + 592);
    if ( v40 )
    {
      if ( (v40 & 1) != 0 )
        ++***(_QWORD ***)(a1 + 696);
    }
    return 0LL;
  }
  else
  {
    if ( (v20 & 1) != 0 && !*(_QWORD *)(a3 + 8) )
    {
      v57 = *(_DWORD *)(a1 + 148);
      if ( !v57 )
        v57 = (*(_DWORD *)(a1 + 116) >> 21) & 1;
      if ( *(_DWORD *)a3 - *(_DWORD *)(a1 + 124) - v57 < 0 )
      {
        v22[13] |= 1u;
        ++*(_DWORD *)a3;
        *(_WORD *)(a1 + 120) |= 4u;
      }
    }
    return 0LL;
  }
}
