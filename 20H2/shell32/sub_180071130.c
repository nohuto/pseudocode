/*
 * XREFs of sub_180071130 @ 0x180071130
 * Callers:
 *     SHELL32_823 @ 0x180070B30 (SHELL32_823.c)
 *     sub_180070CA8 @ 0x180070CA8 (sub_180070CA8.c)
 *     sub_180070FEC @ 0x180070FEC (sub_180070FEC.c)
 *     sub_18008996C @ 0x18008996C (sub_18008996C.c)
 *     sub_1800C9DC4 @ 0x1800C9DC4 (sub_1800C9DC4.c)
 *     sub_1800E7700 @ 0x1800E7700 (sub_1800E7700.c)
 *     sub_1800F7C94 @ 0x1800F7C94 (sub_1800F7C94.c)
 *     sub_1801FA1CC @ 0x1801FA1CC (sub_1801FA1CC.c)
 *     sub_18020B460 @ 0x18020B460 (sub_18020B460.c)
 *     sub_18020CA20 @ 0x18020CA20 (sub_18020CA20.c)
 *     sub_18020D18C @ 0x18020D18C (sub_18020D18C.c)
 *     sub_18020DE80 @ 0x18020DE80 (sub_18020DE80.c)
 *     SHELL32_851 @ 0x18020E890 (SHELL32_851.c)
 *     sub_180246858 @ 0x180246858 (sub_180246858.c)
 *     sub_180278794 @ 0x180278794 (sub_180278794.c)
 *     sub_1802BB250 @ 0x1802BB250 (sub_1802BB250.c)
 *     sub_180341970 @ 0x180341970 (sub_180341970.c)
 *     sub_1803D0C60 @ 0x1803D0C60 (sub_1803D0C60.c)
 *     sub_18048BF04 @ 0x18048BF04 (sub_18048BF04.c)
 *     sub_18051679C @ 0x18051679C (sub_18051679C.c)
 *     sub_1805169C0 @ 0x1805169C0 (sub_1805169C0.c)
 * Callees:
 *     sub_1800717A0 @ 0x1800717A0 (sub_1800717A0.c)
 *     sub_180071864 @ 0x180071864 (sub_180071864.c)
 *     sub_1800A3720 @ 0x1800A3720 (sub_1800A3720.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18020DA0C @ 0x18020DA0C (sub_18020DA0C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180071130(__int128 *a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // rdi
  void *v7; // rsi
  __int64 v8; // r9
  unsigned int v9; // r10d
  __int64 v10; // rbx
  unsigned int v11; // r8d
  unsigned int v12; // r8d
  unsigned int v13; // r8d
  unsigned int v14; // r8d
  unsigned int v15; // r8d
  unsigned int v16; // r8d
  unsigned int v17; // r8d
  __int64 v18; // r11
  unsigned int v19; // r8d
  unsigned int v20; // r8d
  unsigned int v21; // r8d
  unsigned int v22; // r8d
  unsigned int v23; // r8d
  unsigned int v24; // r8d
  unsigned int v25; // r8d
  unsigned int v26; // eax
  __int64 *v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rax
  HRESULT v30; // ebx
  __int64 v31; // rdi
  void *v32; // rsi
  __int64 v33; // r9
  unsigned int v34; // r10d
  __int64 v35; // rbx
  unsigned int v36; // r8d
  unsigned int v37; // r8d
  unsigned int v38; // r8d
  unsigned int v39; // r8d
  unsigned int v40; // r8d
  unsigned int v41; // r8d
  unsigned int v42; // r8d
  __int64 v43; // r11
  unsigned int v44; // r8d
  unsigned int v45; // r8d
  unsigned int v46; // r8d
  unsigned int v47; // r8d
  unsigned int v48; // r8d
  unsigned int v49; // r8d
  unsigned int v50; // r8d
  unsigned int v51; // eax
  __int64 *v52; // rcx
  __int64 v53; // rax
  void *v54; // rax
  volatile signed __int32 *v55; // rdi
  void *v56; // rcx
  __int64 v58; // rdx
  __int64 v59; // rax
  int v60; // [rsp+30h] [rbp-50h]
  size_t v61; // [rsp+38h] [rbp-48h]
  __int128 v62; // [rsp+40h] [rbp-40h] BYREF
  __int128 v63; // [rsp+50h] [rbp-30h] BYREF
  void *v64; // [rsp+60h] [rbp-20h]
  void *v65; // [rsp+68h] [rbp-18h]
  void *ppv; // [rsp+70h] [rbp-10h] BYREF

  *a3 = 0LL;
  AcquireSRWLockShared(&stru_1806D7FE8);
  v62 = *a1;
  ppv = 0LL;
  v6 = *(_QWORD *)&qword_1806D68D8;
  if ( *(_QWORD *)&qword_1806D68D8 )
  {
    v7 = 0LL;
    v64 = 0LL;
    v8 = *(_QWORD *)(*(_QWORD *)&qword_1806D68D8 + 16LL);
    if ( v8 )
    {
      v9 = *(_DWORD *)(*(_QWORD *)&qword_1806D68D8 + 12LL);
      if ( **(_QWORD **)&qword_1806D68D8 )
      {
        v26 = (**(__int64 (__fastcall ***)(__int128 *, __int64, _QWORD))&qword_1806D68D8)(&v62, 16LL, v9);
        v8 = *(_QWORD *)(v6 + 16);
        v18 = *((_QWORD *)&v62 + 1);
        v10 = v62;
      }
      else
      {
        v10 = v62;
        v11 = (BYTE1(v62)
             + ((((unsigned __int8)v62 + 694790345) ^ 0x12B9B0A5u) >> 2)
             + 2080 * (((unsigned __int8)v62 + 694790345) ^ 0x12B9B0A5)) ^ ((unsigned __int8)v62 + 694790345) ^ 0x12B9B0A5;
        v12 = (BYTE2(v62) + (v11 >> 2) + 2080 * v11) ^ v11;
        v13 = (BYTE3(v62) + (v12 >> 2) + 2080 * v12) ^ v12;
        v14 = (BYTE4(v62) + (v13 >> 2) + 2080 * v13) ^ v13;
        v15 = (BYTE5(v62) + (v14 >> 2) + 2080 * v14) ^ v14;
        v16 = (BYTE6(v62) + (v15 >> 2) + 2080 * v15) ^ v15;
        v17 = (BYTE7(v62) + (v16 >> 2) + 2080 * v16) ^ v16;
        v18 = *((_QWORD *)&v62 + 1);
        v19 = (BYTE8(v62) + (v17 >> 2) + 2080 * v17) ^ v17;
        v20 = (BYTE9(v62) + (v19 >> 2) + 2080 * v19) ^ v19;
        v21 = (BYTE10(v62) + (v20 >> 2) + 2080 * v20) ^ v20;
        v22 = (BYTE11(v62) + (v21 >> 2) + 2080 * v21) ^ v21;
        v23 = (BYTE12(v62) + (v22 >> 2) + 2080 * v22) ^ v22;
        v24 = (BYTE13(v62) + (v23 >> 2) + 2080 * v23) ^ v23;
        v25 = (BYTE14(v62) + (v24 >> 2) + 2080 * v24) ^ v24;
        v26 = ((v25 ^ (HIBYTE(v62) + (v25 >> 2) + 2080 * v25)) & 0x7FFFFFFF) % v9;
      }
      v27 = *(__int64 **)(v8 + 8LL * v26);
      if ( !v27 )
        goto LABEL_12;
      v28 = *(unsigned int *)(v6 + 32);
      while ( 1 )
      {
        if ( *((_DWORD *)v27 + 2) == 16 )
        {
          v29 = v10 - *(__int64 *)((char *)v27 + v28);
          if ( v10 == *(__int64 *)((char *)v27 + v28) )
            v29 = v18 - *(__int64 *)((char *)v27 + v28 + 8);
          if ( !v29 )
            break;
        }
        v27 = (__int64 *)*v27;
        if ( !v27 )
          goto LABEL_12;
      }
      if ( *(_DWORD *)(v6 + 24) == 8 )
      {
        v30 = 0;
        v7 = *(void **)((char *)v27 + *(unsigned int *)(v6 + 28));
        v64 = v7;
      }
      else
      {
LABEL_12:
        v30 = -2147319765;
      }
    }
    else
    {
      v30 = -2147467259;
    }
    if ( v30 >= 0 )
    {
      ppv = v7;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 8LL))(v7);
    }
  }
  else
  {
    v30 = -2147467259;
  }
  ReleaseSRWLockShared(&stru_1806D7FE8);
  if ( v30 < 0 )
  {
    if ( dword_1806D68D4 )
      goto LABEL_34;
    AcquireSRWLockExclusive(&stru_1806D7FE8);
    v63 = *a1;
    ppv = 0LL;
    v31 = *(_QWORD *)&qword_1806D68D8;
    if ( *(_QWORD *)&qword_1806D68D8 )
    {
      v32 = 0LL;
      v65 = 0LL;
      v33 = *(_QWORD *)(*(_QWORD *)&qword_1806D68D8 + 16LL);
      if ( v33 )
      {
        v34 = *(_DWORD *)(*(_QWORD *)&qword_1806D68D8 + 12LL);
        if ( **(_QWORD **)&qword_1806D68D8 )
        {
          v51 = (**(__int64 (__fastcall ***)(__int128 *, __int64, _QWORD))&qword_1806D68D8)(&v63, 16LL, v34);
          v33 = *(_QWORD *)(v31 + 16);
          v43 = *((_QWORD *)&v63 + 1);
          v35 = v63;
        }
        else
        {
          v35 = v63;
          v36 = (BYTE1(v63)
               + ((((unsigned __int8)v63 + 694790345) ^ 0x12B9B0A5u) >> 2)
               + 2080 * (((unsigned __int8)v63 + 694790345) ^ 0x12B9B0A5)) ^ ((unsigned __int8)v63 + 694790345) ^ 0x12B9B0A5;
          v37 = (BYTE2(v63) + (v36 >> 2) + 2080 * v36) ^ v36;
          v38 = (BYTE3(v63) + (v37 >> 2) + 2080 * v37) ^ v37;
          v39 = (BYTE4(v63) + (v38 >> 2) + 2080 * v38) ^ v38;
          v40 = (BYTE5(v63) + (v39 >> 2) + 2080 * v39) ^ v39;
          v41 = (BYTE6(v63) + (v40 >> 2) + 2080 * v40) ^ v40;
          v42 = (BYTE7(v63) + (v41 >> 2) + 2080 * v41) ^ v41;
          v43 = *((_QWORD *)&v63 + 1);
          v44 = (BYTE8(v63) + (v42 >> 2) + 2080 * v42) ^ v42;
          v45 = (BYTE9(v63) + (v44 >> 2) + 2080 * v44) ^ v44;
          v46 = (BYTE10(v63) + (v45 >> 2) + 2080 * v45) ^ v45;
          v47 = (BYTE11(v63) + (v46 >> 2) + 2080 * v46) ^ v46;
          v48 = (BYTE12(v63) + (v47 >> 2) + 2080 * v47) ^ v47;
          v49 = (BYTE13(v63) + (v48 >> 2) + 2080 * v48) ^ v48;
          v50 = (BYTE14(v63) + (v49 >> 2) + 2080 * v49) ^ v49;
          v51 = ((v50 ^ (HIBYTE(v63) + (v50 >> 2) + 2080 * v50)) & 0x7FFFFFFF) % v34;
        }
        v52 = *(__int64 **)(v33 + 8LL * v51);
        if ( !v52 )
          goto LABEL_22;
        v58 = *(unsigned int *)(v31 + 32);
        while ( 1 )
        {
          if ( *((_DWORD *)v52 + 2) == 16 )
          {
            v59 = v35 - *(__int64 *)((char *)v52 + v58);
            if ( v35 == *(__int64 *)((char *)v52 + v58) )
              v59 = v43 - *(__int64 *)((char *)v52 + v58 + 8);
            if ( !v59 )
              break;
          }
          v52 = (__int64 *)*v52;
          if ( !v52 )
            goto LABEL_22;
        }
        if ( *(_DWORD *)(v31 + 24) == 8 )
        {
          v30 = 0;
          v32 = *(void **)((char *)v52 + *(unsigned int *)(v31 + 28));
          v65 = v32;
        }
        else
        {
LABEL_22:
          v30 = -2147319765;
        }
      }
      else
      {
        v30 = -2147467259;
      }
      if ( v30 < 0 )
        goto LABEL_24;
      ppv = v32;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v32 + 8LL))(v32);
    }
    else
    {
      v30 = -2147467259;
    }
    if ( v30 >= 0 )
    {
LABEL_33:
      ReleaseSRWLockExclusive(&stru_1806D7FE8);
LABEL_34:
      if ( v30 < 0 )
        goto LABEL_36;
      goto LABEL_35;
    }
LABEL_24:
    if ( !dword_1806D68D4 )
    {
      v30 = sub_180071864();
      if ( v30 >= 0 )
      {
        ppv = 0LL;
        v53 = sub_1801119B0(1200LL, &unk_1806D9678);
        if ( v53 && (v54 = (void *)sub_1800717A0(v53, a1), (v55 = (volatile signed __int32 *)v54) != 0LL) )
        {
          v30 = QISearch(v54, &stru_18058F978, &stru_1805F61A8, &ppv);
          if ( _InterlockedExchangeAdd(v55 + 4, 0xFFFFFFFF) == 1 )
          {
            *(_QWORD *)v55 = off_18058F9C8;
            *((_QWORD *)v55 + 1) = off_18058F9A8;
            sub_18020DA0C(v55);
            sub_180111ECC((LPVOID)v55);
          }
        }
        else
        {
          v30 = -2147024882;
        }
        if ( v30 >= 0 )
        {
          LODWORD(v61) = 0;
          v30 = sub_1800A3720(qword_1806D68D8, &ppv, 8, v60, v61);
          if ( v30 >= 0 )
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 8LL))(ppv);
        }
      }
    }
    goto LABEL_33;
  }
LABEL_35:
  v30 = (**(__int64 (__fastcall ***)(void *, __int64, _QWORD *))ppv)(ppv, a2, a3);
LABEL_36:
  v56 = ppv;
  ppv = 0LL;
  if ( v56 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v56 + 16LL))(v56);
  return (unsigned int)v30;
}
