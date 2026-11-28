/*
 * XREFs of TcpSegmentTcbSend @ 0x1C0025A70
 * Callers:
 *     TcpBeginTcbSend @ 0x1C0023FA0 (TcpBeginTcbSend.c)
 * Callees:
 *     TcpLocateTcbSend @ 0x1C006002C (TcpLocateTcbSend.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     TcpUnsegmentTcbSend @ 0x1C0135FF0 (TcpUnsegmentTcbSend.c)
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
        char a9,
        unsigned int a10,
        unsigned __int8 *a11)
{
  unsigned __int8 *v11; // r11
  unsigned int v13; // ecx
  char v14; // di
  unsigned int v15; // eax
  unsigned int v16; // ebp
  unsigned int v19; // edx
  unsigned __int8 v20; // di
  __int64 v21; // rcx
  unsigned __int8 v22; // r10
  char *v23; // rax
  char *v24; // r12
  int v25; // eax
  __int16 v26; // dx
  unsigned int *v27; // rax
  unsigned int v28; // edx
  unsigned int v29; // edx
  struct _MDL **v30; // r15
  unsigned __int64 v31; // rdi
  __int64 v32; // rdx
  unsigned int v33; // eax
  __int64 v34; // r9
  void *v35; // rsi
  struct _MDL *Mdl; // rax
  unsigned __int64 v37; // rdx
  __int64 v38; // r9
  unsigned __int64 v39; // rax
  int v40; // r10d
  __int64 *v41; // rax
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int16 v44; // ax
  int v46; // edx
  char v47; // si
  int v48; // ecx
  char v49; // dl
  char v50; // si
  bool v51; // r8
  __int64 v52; // r15
  char *v53; // rdi
  char v54; // r9
  ULONG v55; // r10d
  int v56; // r15d
  unsigned int v57; // edx
  int v58; // ecx
  int v59; // ecx
  unsigned int v60; // ecx
  int v61; // r8d
  unsigned int v62; // ecx
  _BYTE *v63; // rcx
  unsigned int v64; // r8d
  int v65; // ecx
  PMDL v66; // rax
  ULONG v67; // eax
  char v68; // [rsp+30h] [rbp-198h]
  char v69; // [rsp+31h] [rbp-197h]
  char v70; // [rsp+32h] [rbp-196h]
  ULONG BufferSize; // [rsp+34h] [rbp-194h] BYREF
  __int64 v72; // [rsp+38h] [rbp-190h]
  int v73; // [rsp+40h] [rbp-188h]
  unsigned __int8 *v74; // [rsp+48h] [rbp-180h]
  unsigned int v75; // [rsp+50h] [rbp-178h]
  __int64 v76; // [rsp+58h] [rbp-170h]
  __int64 v77; // [rsp+60h] [rbp-168h]
  _QWORD v78[4]; // [rsp+68h] [rbp-160h] BYREF
  _QWORD v79[5]; // [rsp+88h] [rbp-140h] BYREF
  _DWORD v80[12]; // [rsp+B0h] [rbp-118h] BYREF
  _QWORD v81[18]; // [rsp+E0h] [rbp-E8h] BYREF

  v11 = a11;
  v13 = *(_DWORD *)(a1 + 692);
  v14 = 0;
  v15 = *(_DWORD *)a3;
  v16 = a5;
  v77 = a2;
  v74 = a11;
  v75 = v15;
  if ( (v13 & 0x2000) == 0 )
    goto LABEL_4;
  v19 = v13;
  if ( (v13 & 0x8000) != 0 )
  {
    if ( *(int *)(a1 + 108) >= 4 )
    {
      if ( (int)(a5 + v15 - *(_DWORD *)(a1 + 132)) <= 0 || (*(_BYTE *)(a1 + 120) & 0x20) != 0 )
        goto LABEL_3;
      v19 = v13 & 0xFFFF7FFF;
      *(_DWORD *)(a1 + 692) = v13 & 0xFFFF7FFF;
    }
    v14 = 0x80;
  }
LABEL_3:
  if ( (v19 & 0x4000) == 0 )
    goto LABEL_4;
  v14 |= 0x40u;
  if ( (*(_BYTE *)(a1 + 680) & 7) != 3 || *(int *)(a1 + 108) < 4 )
    goto LABEL_4;
  v60 = *(_DWORD *)(a1 + 228);
  if ( v60 )
  {
    v61 = *(_DWORD *)(a1 + 632);
    if ( *(_DWORD *)(a1 + 408) - v61 < v60 )
    {
      v62 = v61 - *(_DWORD *)(a1 + 408) + v60;
      *(_DWORD *)(a1 + 228) = v62;
      if ( v62 )
        goto LABEL_4;
    }
    else
    {
      *(_DWORD *)(a1 + 228) = 0;
    }
  }
  *(_DWORD *)(a1 + 692) = v19 & 0xFFFFBFFF;
LABEL_4:
  v20 = a9 | v14;
  v21 = *(_QWORD *)(a4 + 8);
  v22 = v20;
  v73 = v20;
  if ( (*(_BYTE *)(v21 + 10) & 5) != 0 )
  {
    v23 = *(char **)(v21 + 24);
  }
  else
  {
    v23 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v21, 0, MmCached, 0LL, 0, 0x40000000u);
    v11 = v74;
    v22 = v20;
  }
  v24 = &v23[*(unsigned int *)(a4 + 16)];
  *(_WORD *)v24 = *(_WORD *)(a1 + 112);
  *((_WORD *)v24 + 1) = *(_WORD *)(a1 + 114);
  *((_DWORD *)v24 + 1) = _byteswap_ulong(*(_DWORD *)a3);
  *((_DWORD *)v24 + 2) = _byteswap_ulong(*(_DWORD *)(a1 + 408));
  v24[13] = v20 & 0xFC;
  *((_WORD *)v24 + 7) = __ROR2__(a6, 8);
  v24[12] = 4 * (a8 & 0xFC);
  *((_WORD *)v24 + 8) = a7;
  v25 = *(_DWORD *)(a1 + 692);
  if ( (v25 & 0x2000) != 0 && (v26 = *(_WORD *)(a1 + 120), (v26 & 0x20) == 0 && (v25 & 0x20000) == 0) )
  {
    if ( (v26 & 1) != 0 || (int)(a5 + *(_DWORD *)a3 - *(_DWORD *)(a1 + 132)) > 0 )
    {
      v27 = (unsigned int *)(a4 + 92);
      v28 = *(_DWORD *)(a4 + 92) & 0xFFFFFFFC | 2;
      *(_DWORD *)(a4 + 92) = v28;
      v29 = v28 & 0xFFFFFFDF;
    }
    else
    {
      v57 = *(_DWORD *)(a4 + 92) & 0xFFFFFFFC;
      *(_DWORD *)(a4 + 92) = v57;
      if ( a5 )
      {
        v58 = 0;
        v27 = (unsigned int *)(a4 + 92);
        if ( (*(_DWORD *)(a1 + 692) & 0x2000) != 0 )
          v58 = 32;
        v29 = v58 | v57 & 0xFFFFFFDF;
      }
      else
      {
        v29 = v57 & 0xFFFFFFDF;
        v27 = (unsigned int *)(a4 + 92);
      }
    }
  }
  else
  {
    *(_DWORD *)(a4 + 92) &= 0xFFFFFFFC;
    v29 = *(_DWORD *)(a4 + 92) ^ (*(_DWORD *)(a4 + 92) ^ (*(_DWORD *)(a1 + 692) >> 8)) & 0x20;
    v27 = (unsigned int *)(a4 + 92);
  }
  *v27 = v29;
  if ( (v20 & 2) != 0 )
  {
    if ( *(_DWORD *)a3 == *(_DWORD *)(a1 + 124) )
    {
      ++*(_DWORD *)a3;
      v24[13] |= 2u;
      v47 = *(_BYTE *)(a1 + 681);
      v48 = *(_DWORD *)(a1 + 692) & 0x40;
      v70 = (v47 & 4) != 0;
      v49 = (v47 & 1) != 0;
      v50 = v47 & 8;
      v68 = v49;
      v51 = (*(_BYTE *)(a1 + 683) & 1) != 0;
      v52 = *(_QWORD *)(a1 + 24);
      v53 = v24 + 20;
      v54 = *(_BYTE *)(a1 + 689);
      v55 = *(_DWORD *)(a1 + 616);
      BufferSize = v55;
      v69 = v54;
      v76 = *(_QWORD *)(*(_QWORD *)v52 + 8LL);
      v72 = *(_QWORD *)(a1 + 16);
      if ( v51 )
      {
        if ( v48 )
        {
          memset(v81, 0, 0x88uLL);
          memset(v78, 0, sizeof(v78));
          v78[0] = v52;
          v78[2] = v81;
          v78[1] = 0LL;
          if ( (*(int (__fastcall **)(_QWORD *))(*(_QWORD *)(v72 + 48) + 88LL))(v78) < 0 )
          {
            v56 = 1240;
            if ( *(_WORD *)(v72 + 24) != 23 )
              v56 = 556;
          }
          else
          {
            v56 = v81[2];
          }
          if ( v81[14] )
            (*(void (**)(void))(*(_QWORD *)(v72 + 48) + 136LL))();
        }
        else
        {
          memset(v79, 0, sizeof(v79));
          memset(v80, 0, 0x28uLL);
          v79[0] = *(_QWORD *)(v72 + 40);
          v79[3] = v76;
          if ( (*(int (__fastcall **)(_QWORD *, _DWORD *))(*(_QWORD *)(v72 + 48) + 176LL))(v79, v80) < 0 )
          {
            v56 = 1240;
            if ( *(_WORD *)(v72 + 24) != 23 )
              v56 = 556;
          }
          else
          {
            v56 = v80[0];
          }
        }
        v49 = v68;
        v54 = v69;
        v55 = BufferSize;
        v11 = v74;
        if ( v56 != 20 )
        {
          *((_WORD *)v24 + 11) = __ROR2__(v56 - 20, 8);
          *(_WORD *)v53 = 1026;
          v53 = v24 + 24;
        }
      }
      if ( v50 )
      {
        *(_WORD *)v53 = 769;
        v53[2] = 3;
        v53[3] = v54;
        v53 += 4;
      }
      if ( v49 != v70 )
      {
        *(_WORD *)v53 = 257;
        v53 += 2;
      }
      if ( v49 )
      {
        *(_WORD *)v53 = 516;
        v53 += 2;
      }
      if ( v70 )
      {
        *(_WORD *)v53 = 2568;
        *(_DWORD *)(v53 + 2) = _byteswap_ulong(a10);
        *(_DWORD *)(v53 + 6) = _byteswap_ulong(v55);
        v53 += 10;
      }
      if ( v11 )
      {
        v63 = v53 + 1;
        *v53 = 34;
        v53[1] = 2;
        v53 += 2;
        if ( *v11 )
        {
          *v63 = *v11 + 2;
          memmove(v53, v11 + 1, *v11);
          v53 += *v74;
        }
      }
      if ( ((unsigned __int8)v53 & 1) != 0 )
        *v53++ = 1;
      if ( ((unsigned __int8)v53 & 2) != 0 )
        *(_WORD *)v53 = 257;
      v22 = v73;
      if ( (*(_BYTE *)(a1 + 681) & 4) != 0 )
        *(_DWORD *)(a1 + 628) = a10;
    }
  }
  else if ( a8 != 20 && (*(_BYTE *)(a1 + 681) & 4) != 0 )
  {
    v64 = *(_DWORD *)(a1 + 624) + a10;
    *((_DWORD *)v24 + 5) = 168296705;
    if ( (int)(v64 - *(_DWORD *)(a1 + 628)) >= 0 )
      *(_DWORD *)(a1 + 628) = v64;
    else
      v64 = *(_DWORD *)(a1 + 628);
    *((_DWORD *)v24 + 6) = _byteswap_ulong(v64);
    *((_DWORD *)v24 + 7) = _byteswap_ulong(*(_DWORD *)(a1 + 616));
  }
  if ( (*(_DWORD *)(a1 + 116) & 0x1000) != 0 && *(_DWORD *)(a1 + 136) - *(_DWORD *)a3 > 0 )
  {
    v24[13] |= 0x20u;
    v65 = *(_DWORD *)(a1 + 136);
    if ( (unsigned int)(v65 - *(_DWORD *)a3) > 0xFFFF )
      *((_WORD *)v24 + 9) = -1;
    else
      *((_WORD *)v24 + 9) = __ROR2__(v65 - *(_DWORD *)a3, 8);
  }
  else
  {
    *((_WORD *)v24 + 9) = 0;
  }
  if ( a5 )
  {
    v30 = *(struct _MDL ***)(a4 + 32);
    LODWORD(v72) = a5;
    while ( 1 )
    {
      while ( 1 )
      {
        v31 = *(_QWORD *)(a3 + 16);
        v32 = *(_QWORD *)(a3 + 24);
        v33 = v31;
        v34 = *(unsigned int *)(a3 + 32);
        if ( v31 >= v16 )
          v33 = v16;
        if ( v33 < *(_DWORD *)(v32 + 40) - (int)v34 )
        {
          if ( v31 >= v16 )
            LODWORD(v31) = v16;
        }
        else
        {
          LODWORD(v31) = *(_DWORD *)(v32 + 40) - v34;
        }
        v35 = (void *)(v34 + *(_QWORD *)(v32 + 32) + *(unsigned int *)(v32 + 44));
        Mdl = IoAllocateMdl(v35, v31, 0, 0, 0LL);
        *v30 = Mdl;
        if ( !Mdl )
        {
          NetioExtendNetBuffer(a4, (unsigned int)v72 - v16);
          TcpUnsegmentTcbSend(a4);
          *(_DWORD *)a3 = v75;
          TcpLocateTcbSend(a1, 0LL, a3);
          return 3221225495LL;
        }
        IoBuildPartialMdl(*(PMDL *)(a3 + 24), Mdl, v35, v31);
        v37 = *(_QWORD *)(a3 + 16);
        v38 = *(_QWORD *)(a3 + 24);
        v39 = v37;
        v40 = *(_DWORD *)(a3 + 32);
        v30 = (struct _MDL **)*v30;
        if ( v37 >= (unsigned int)(*(_DWORD *)(v38 + 40) - v40) )
          v39 = (unsigned int)(*(_DWORD *)(v38 + 40) - v40);
        if ( (unsigned int)v31 < v39 )
        {
          *(_DWORD *)a3 += v31;
          *(_DWORD *)(a3 + 32) = v40 + v31;
          *(_QWORD *)(a3 + 16) = v37 - (unsigned int)v31;
          goto LABEL_29;
        }
        *(_QWORD *)(a3 + 24) = *(_QWORD *)v38;
        if ( (unsigned int)v31 == v37 )
          break;
        *(_DWORD *)a3 += v31;
        *(_QWORD *)(a3 + 16) = v37 - (unsigned int)v31;
        *(_DWORD *)(a3 + 32) = 0;
        v16 -= v31;
        if ( !v16 )
          goto LABEL_29;
      }
      v24[13] |= 8u;
      v41 = *(__int64 **)(a3 + 8);
      v42 = *v41;
      *(_QWORD *)(a3 + 8) = *v41;
      if ( !v42 )
        break;
      *(_DWORD *)a3 += v31;
      *(_QWORD *)(a3 + 16) = *(_QWORD *)(v42 + 24);
      *(_QWORD *)(a3 + 24) = *(_QWORD *)(v42 + 8);
      *(_DWORD *)(a3 + 32) = *(_DWORD *)(v42 + 16);
      _InterlockedIncrement((volatile signed __int32 *)(v42 + 60));
      ++*(_DWORD *)(v77 + 8);
      v16 -= v31;
      if ( !v16 )
        goto LABEL_29;
    }
    if ( (v73 & 1) != 0 )
    {
      v59 = *(_DWORD *)(a1 + 148);
      if ( !v59 )
        v59 = (*(_DWORD *)(a1 + 116) >> 19) & 1;
      if ( *(_DWORD *)a3 - *(_DWORD *)(a1 + 124) - v59 >= 0 )
      {
        *(_DWORD *)a3 += v31;
      }
      else
      {
        v24[13] |= 1u;
        *(_DWORD *)a3 += v31 + 1;
        *(_WORD *)(a1 + 120) |= 4u;
      }
    }
    else
    {
      *(_DWORD *)a3 += v31;
    }
LABEL_29:
    v43 = (unsigned int)v72;
    *v30 = 0LL;
    NetioExtendNetBuffer(a4, v43);
    if ( (*(_BYTE *)(*(_QWORD *)(a1 + 24) + 41LL) & 1) != 0 )
    {
      BufferSize = 64;
      v66 = NetioAllocateMdl(&BufferSize);
      *v30 = v66;
      if ( v66 )
      {
        v66->Next = 0LL;
        NetioExtendNetBuffer(a4, BufferSize);
        v67 = BufferSize;
        *(_DWORD *)(a4 + 24) -= BufferSize;
        *(_DWORD *)(a4 + 88) += v67;
        *(_DWORD *)(a4 + 92) |= 4u;
      }
    }
    v44 = *(_WORD *)(a1 + 664);
    if ( v44 )
    {
      if ( (v44 & 1) != 0 )
        ++***(_QWORD ***)(a1 + 768);
    }
  }
  else if ( (v22 & 1) != 0 && !*(_QWORD *)(a3 + 8) )
  {
    v46 = *(_DWORD *)(a1 + 148);
    if ( !v46 )
      v46 = (*(_DWORD *)(a1 + 116) >> 19) & 1;
    if ( *(_DWORD *)a3 - *(_DWORD *)(a1 + 124) - v46 < 0 )
    {
      v24[13] |= 1u;
      ++*(_DWORD *)a3;
      *(_WORD *)(a1 + 120) |= 4u;
    }
  }
  return 0LL;
}
