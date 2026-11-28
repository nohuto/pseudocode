/*
 * XREFs of TcpSegmentTcbSend @ 0x1C000A3C0
 * Callers:
 *     TcpBeginTcbSend @ 0x1C0008750 (TcpBeginTcbSend.c)
 * Callees:
 *     TcpLocateTcbSend @ 0x1C005CAF4 (TcpLocateTcbSend.c)
 *     InetQueryPathInfoAf @ 0x1C0080658 (InetQueryPathInfoAf.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00A0080 (memmove.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     TcpUnsegmentTcbSend @ 0x1C0100130 (TcpUnsegmentTcbSend.c)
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
        __int64 a11)
{
  unsigned int v12; // ecx
  char v13; // di
  unsigned int v14; // r14d
  char v15; // r15
  unsigned int v17; // eax
  unsigned int v19; // edx
  unsigned __int8 v20; // di
  __int64 v21; // rcx
  unsigned __int8 v22; // si
  char *v23; // rax
  char *v24; // r12
  int v25; // eax
  __int16 v26; // dx
  unsigned int v27; // edx
  struct _MDL **v28; // r15
  unsigned __int64 v29; // rdi
  __int64 v30; // r8
  unsigned int v31; // eax
  __int64 v32; // r9
  void *v33; // rsi
  struct _MDL *Mdl; // rax
  unsigned __int64 v35; // rdx
  __int64 v36; // r9
  unsigned __int64 v37; // rax
  int v38; // r10d
  __int64 *v39; // rax
  __int64 v40; // rcx
  __int64 v41; // rdx
  __int16 v42; // ax
  unsigned int v44; // edx
  int v45; // ecx
  int v46; // edx
  char v47; // al
  int v48; // ecx
  bool v49; // dl
  __int64 *v50; // rsi
  char *v51; // rdi
  char v52; // r9
  __int64 v53; // r8
  ULONG v54; // r11d
  __int64 v55; // rax
  __int64 v56; // r10
  __int64 v57; // rax
  int v58; // esi
  unsigned __int8 *v59; // r15
  int v60; // ecx
  unsigned int v61; // ecx
  int v62; // r8d
  unsigned int v63; // ecx
  _BYTE *v64; // rcx
  unsigned int v65; // r8d
  int v66; // ecx
  PMDL v67; // rax
  ULONG v68; // eax
  char v69; // [rsp+30h] [rbp-178h]
  bool v70; // [rsp+31h] [rbp-177h]
  char v71; // [rsp+32h] [rbp-176h]
  ULONG BufferSize; // [rsp+34h] [rbp-174h] BYREF
  int v73; // [rsp+38h] [rbp-170h]
  __int64 v74; // [rsp+40h] [rbp-168h]
  unsigned int v75; // [rsp+48h] [rbp-160h]
  __int64 v76; // [rsp+50h] [rbp-158h]
  __int64 v77; // [rsp+58h] [rbp-150h]
  __int64 v78; // [rsp+60h] [rbp-148h] BYREF
  __int128 v79; // [rsp+68h] [rbp-140h]
  __int64 v80; // [rsp+78h] [rbp-130h]
  __int64 v81; // [rsp+80h] [rbp-128h]
  _OWORD v82[3]; // [rsp+88h] [rbp-120h] BYREF
  _QWORD v83[17]; // [rsp+C0h] [rbp-E8h] BYREF

  v12 = *(_DWORD *)(a1 + 692);
  v13 = 0;
  v14 = a5;
  v15 = 0;
  v76 = a11;
  v17 = *(_DWORD *)a3;
  v75 = *(_DWORD *)a3;
  v77 = a2;
  if ( (v12 & 0x2000) == 0 )
    goto LABEL_4;
  v19 = v12;
  if ( (v12 & 0x8000) != 0 )
  {
    if ( *(int *)(a1 + 108) >= 4 )
    {
      if ( (int)(a5 + v17 - *(_DWORD *)(a1 + 132)) <= 0 || (*(_BYTE *)(a1 + 120) & 0x20) != 0 )
        goto LABEL_3;
      v19 = v12 & 0xFFFF7FFF;
      *(_DWORD *)(a1 + 692) = v12 & 0xFFFF7FFF;
    }
    v13 = 0x80;
  }
LABEL_3:
  if ( (v19 & 0x4000) == 0 )
    goto LABEL_4;
  v13 |= 0x40u;
  if ( (*(_BYTE *)(a1 + 680) & 7) != 3 || *(int *)(a1 + 108) < 4 )
    goto LABEL_4;
  v61 = *(_DWORD *)(a1 + 228);
  if ( v61 )
  {
    v62 = *(_DWORD *)(a1 + 632);
    if ( *(_DWORD *)(a1 + 408) - v62 < v61 )
    {
      v63 = v62 - *(_DWORD *)(a1 + 408) + v61;
      *(_DWORD *)(a1 + 228) = v63;
      if ( v63 )
        goto LABEL_4;
    }
    else
    {
      *(_DWORD *)(a1 + 228) = 0;
    }
  }
  *(_DWORD *)(a1 + 692) = v19 & 0xFFFFBFFF;
LABEL_4:
  v20 = a9 | v13;
  v21 = *(_QWORD *)(a4 + 8);
  v22 = v20;
  v73 = v20;
  if ( (*(_BYTE *)(v21 + 10) & 5) != 0 )
    v23 = *(char **)(v21 + 24);
  else
    v23 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v21, 0, MmCached, 0LL, 0, 0x40000000u);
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
      v27 = *(_DWORD *)(a4 + 92) & 0xFFFFFFDC | 2;
      goto LABEL_11;
    }
    v44 = *(_DWORD *)(a4 + 92) & 0xFFFFFFFC;
    *(_DWORD *)(a4 + 92) = v44;
    if ( !a5 )
    {
      v27 = v44 & 0xFFFFFFDF;
      goto LABEL_11;
    }
  }
  else
  {
    v44 = *(_DWORD *)(a4 + 92) & 0xFFFFFFFC;
    *(_DWORD *)(a4 + 92) = v44;
  }
  v45 = 0;
  if ( (*(_DWORD *)(a1 + 692) & 0x2000) != 0 )
    v45 = 32;
  v27 = v45 | v44 & 0xFFFFFFDF;
LABEL_11:
  *(_DWORD *)(a4 + 92) = v27;
  if ( (v20 & 2) != 0 )
  {
    if ( *(_DWORD *)a3 == *(_DWORD *)(a1 + 124) )
    {
      ++*(_DWORD *)a3;
      v24[13] |= 2u;
      v47 = *(_BYTE *)(a1 + 681);
      v48 = *(_DWORD *)(a1 + 692) & 0x40;
      v71 = (v47 & 4) != 0;
      if ( (v47 & 1) != 0 )
        v15 = 1;
      v70 = (v47 & 8) != 0;
      v49 = (*(_BYTE *)(a1 + 683) & 1) != 0;
      v50 = *(__int64 **)(a1 + 24);
      v51 = v24 + 20;
      v52 = *(_BYTE *)(a1 + 689);
      v53 = *(_QWORD *)(a1 + 16);
      v54 = *(_DWORD *)(a1 + 616);
      v55 = *v50;
      BufferSize = v54;
      v69 = v52;
      v74 = v53;
      v56 = *(_QWORD *)(v55 + 8);
      if ( v49 )
      {
        if ( v48 )
        {
          memset(v83, 0, sizeof(v83));
          if ( (int)InetQueryPathInfoAf(v74, (_DWORD)v50, 0, (unsigned int)v83, 0LL) < 0 )
          {
            v58 = 1240;
            if ( *(_WORD *)(v74 + 24) != 23 )
              v58 = 556;
          }
          else
          {
            v58 = v83[2];
          }
          if ( v83[14] )
            (*(void (**)(void))(*(_QWORD *)(v74 + 48) + 128LL))();
        }
        else
        {
          v78 = *(_QWORD *)(v53 + 40);
          v57 = *(_QWORD *)(v53 + 48);
          v81 = 0LL;
          v79 = 0LL;
          v80 = v56;
          memset(v82, 0, sizeof(v82));
          if ( (*(int (__fastcall **)(__int64 *, _OWORD *))(v57 + 168))(&v78, v82) < 0 )
          {
            v58 = 1240;
            if ( *(_WORD *)(v74 + 24) != 23 )
              v58 = 556;
          }
          else
          {
            v58 = v82[0];
          }
        }
        v52 = v69;
        v54 = BufferSize;
        if ( v58 != 20 )
        {
          *((_WORD *)v24 + 11) = __ROR2__(v58 - 20, 8);
          *(_WORD *)v51 = 1026;
          v51 = v24 + 24;
        }
      }
      if ( v70 )
      {
        *(_WORD *)v51 = 769;
        v51[2] = 3;
        v51[3] = v52;
        v51 += 4;
      }
      if ( v15 != v71 )
      {
        *(_WORD *)v51 = 257;
        v51 += 2;
      }
      if ( v15 )
      {
        *(_WORD *)v51 = 516;
        v51 += 2;
      }
      if ( v71 )
      {
        *(_WORD *)v51 = 2568;
        *(_DWORD *)(v51 + 2) = _byteswap_ulong(a10);
        *(_DWORD *)(v51 + 6) = _byteswap_ulong(v54);
        v51 += 10;
      }
      v59 = (unsigned __int8 *)v76;
      if ( v76 )
      {
        v64 = v51 + 1;
        *v51 = 34;
        v51[1] = 2;
        v51 += 2;
        if ( *v59 )
        {
          *v64 = *v59 + 2;
          memmove(v51, v59 + 1, *v59);
          v51 += *v59;
        }
      }
      if ( ((unsigned __int8)v51 & 1) != 0 )
        *v51++ = 1;
      if ( ((unsigned __int8)v51 & 2) != 0 )
        *(_WORD *)v51 = 257;
      if ( (*(_BYTE *)(a1 + 681) & 4) != 0 )
        *(_DWORD *)(a1 + 628) = a10;
      v22 = v73;
    }
  }
  else if ( a8 != 20 && (*(_BYTE *)(a1 + 681) & 4) != 0 )
  {
    v65 = *(_DWORD *)(a1 + 624) + a10;
    *((_DWORD *)v24 + 5) = 168296705;
    if ( (int)(v65 - *(_DWORD *)(a1 + 628)) >= 0 )
      *(_DWORD *)(a1 + 628) = v65;
    else
      v65 = *(_DWORD *)(a1 + 628);
    *((_DWORD *)v24 + 6) = _byteswap_ulong(v65);
    *((_DWORD *)v24 + 7) = _byteswap_ulong(*(_DWORD *)(a1 + 616));
  }
  if ( (*(_DWORD *)(a1 + 116) & 0x1000) != 0 && *(_DWORD *)(a1 + 136) - *(_DWORD *)a3 > 0 )
  {
    v24[13] |= 0x20u;
    v66 = *(_DWORD *)(a1 + 136);
    if ( (unsigned int)(v66 - *(_DWORD *)a3) > 0xFFFF )
      *((_WORD *)v24 + 9) = -1;
    else
      *((_WORD *)v24 + 9) = __ROR2__(v66 - *(_DWORD *)a3, 8);
  }
  else
  {
    *((_WORD *)v24 + 9) = 0;
  }
  if ( a5 )
  {
    v28 = *(struct _MDL ***)(a4 + 32);
    LODWORD(v74) = a5;
    while ( 1 )
    {
      while ( 1 )
      {
        v29 = *(_QWORD *)(a3 + 16);
        v30 = *(_QWORD *)(a3 + 24);
        v31 = v29;
        v32 = *(unsigned int *)(a3 + 32);
        if ( v29 >= v14 )
          v31 = v14;
        if ( v31 < *(_DWORD *)(v30 + 40) - (int)v32 )
        {
          if ( v29 >= v14 )
            LODWORD(v29) = v14;
        }
        else
        {
          LODWORD(v29) = *(_DWORD *)(v30 + 40) - v32;
        }
        v33 = (void *)(v32 + *(_QWORD *)(v30 + 32) + *(unsigned int *)(v30 + 44));
        Mdl = IoAllocateMdl(v33, v29, 0, 0, 0LL);
        *v28 = Mdl;
        if ( !Mdl )
        {
          NetioExtendNetBuffer(a4, (unsigned int)v74 - v14);
          TcpUnsegmentTcbSend(a4);
          *(_DWORD *)a3 = v75;
          TcpLocateTcbSend(a1, 0LL, a3);
          return 3221225495LL;
        }
        IoBuildPartialMdl(*(PMDL *)(a3 + 24), Mdl, v33, v29);
        v35 = *(_QWORD *)(a3 + 16);
        v36 = *(_QWORD *)(a3 + 24);
        v37 = v35;
        v38 = *(_DWORD *)(a3 + 32);
        v28 = (struct _MDL **)*v28;
        if ( v35 >= (unsigned int)(*(_DWORD *)(v36 + 40) - v38) )
          v37 = (unsigned int)(*(_DWORD *)(v36 + 40) - v38);
        if ( (unsigned int)v29 < v37 )
        {
          *(_DWORD *)a3 += v29;
          *(_DWORD *)(a3 + 32) = v38 + v29;
          *(_QWORD *)(a3 + 16) = v35 - (unsigned int)v29;
          goto LABEL_29;
        }
        *(_QWORD *)(a3 + 24) = *(_QWORD *)v36;
        if ( (unsigned int)v29 == v35 )
          break;
        *(_DWORD *)a3 += v29;
        *(_QWORD *)(a3 + 16) = v35 - (unsigned int)v29;
        *(_DWORD *)(a3 + 32) = 0;
        v14 -= v29;
        if ( !v14 )
          goto LABEL_29;
      }
      v24[13] |= 8u;
      v39 = *(__int64 **)(a3 + 8);
      v40 = *v39;
      *(_QWORD *)(a3 + 8) = *v39;
      if ( !v40 )
        break;
      *(_DWORD *)a3 += v29;
      *(_QWORD *)(a3 + 16) = *(_QWORD *)(v40 + 24);
      *(_QWORD *)(a3 + 24) = *(_QWORD *)(v40 + 8);
      *(_DWORD *)(a3 + 32) = *(_DWORD *)(v40 + 16);
      _InterlockedIncrement((volatile signed __int32 *)(v40 + 60));
      ++*(_DWORD *)(v77 + 16);
      v14 -= v29;
      if ( !v14 )
        goto LABEL_29;
    }
    if ( (v73 & 1) != 0 )
    {
      v60 = *(_DWORD *)(a1 + 148);
      if ( !v60 )
        v60 = (*(_DWORD *)(a1 + 116) >> 19) & 1;
      if ( *(_DWORD *)a3 - *(_DWORD *)(a1 + 124) - v60 >= 0 )
      {
        *(_DWORD *)a3 += v29;
      }
      else
      {
        v24[13] |= 1u;
        *(_DWORD *)a3 += v29 + 1;
        *(_WORD *)(a1 + 120) |= 4u;
      }
    }
    else
    {
      *(_DWORD *)a3 += v29;
    }
LABEL_29:
    v41 = (unsigned int)v74;
    *v28 = 0LL;
    NetioExtendNetBuffer(a4, v41);
    if ( (*(_BYTE *)(*(_QWORD *)(a1 + 24) + 41LL) & 1) != 0 )
    {
      BufferSize = 64;
      v67 = NetioAllocateMdl(&BufferSize);
      *v28 = v67;
      if ( v67 )
      {
        v67->Next = 0LL;
        NetioExtendNetBuffer(a4, BufferSize);
        v68 = BufferSize;
        *(_DWORD *)(a4 + 24) -= BufferSize;
        *(_DWORD *)(a4 + 88) += v68;
        *(_DWORD *)(a4 + 92) |= 4u;
      }
    }
    v42 = *(_WORD *)(a1 + 664);
    if ( v42 )
    {
      if ( (v42 & 1) != 0 )
        ++***(_QWORD ***)(a1 + 784);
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
