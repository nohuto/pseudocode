/*
 * XREFs of PciBridgeComputeRequirements @ 0x1C0056298
 * Callers:
 *     PciBus_QueryStop @ 0x1C0057500 (PciBus_QueryStop.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000B320 (__security_check_cookie.c)
 *     PciBridgeAddRequirements @ 0x1C0056144 (PciBridgeAddRequirements.c)
 *     PciBridgeGetRequirementsForDevice @ 0x1C0056908 (PciBridgeGetRequirementsForDevice.c)
 */

__int64 __fastcall PciBridgeComputeRequirements(__int64 a1, _OWORD *a2, _OWORD *a3, _OWORD *a4)
{
  _OWORD *v5; // r12
  _BYTE *v6; // r13
  bool v7; // zf
  int v8; // eax
  __int64 v9; // r15
  __int64 i; // rdi
  int RequirementsForDevice; // esi
  __int64 v12; // rax
  __int64 v13; // rdi
  int v14; // r12d
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  _QWORD *v18; // rsi
  int v19; // r14d
  _QWORD *v20; // r8
  __int64 v21; // rcx
  __int128 *v22; // rdx
  int v24; // r13d
  __int128 *v25; // rsi
  __int128 *v26; // rdi
  __int64 v27; // rax
  __int64 v28; // r15
  char *v29; // r14
  char *v30; // rdx
  unsigned __int64 v31; // rdx
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v32; // rcx
  ULONGLONG v33; // rax
  ULONGLONG v34; // rdx
  ULONGLONG v35; // rcx
  unsigned __int64 v36; // r9
  unsigned __int64 v37; // r10
  unsigned __int64 v38; // r11
  unsigned __int64 v39; // rcx
  int v40; // eax
  unsigned __int64 v41; // r8
  __int64 v42; // r8
  __int64 v43; // rax
  unsigned __int64 v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // rax
  __int128 v47; // xmm1
  __int128 v48; // xmm0
  __int128 v49; // xmm1
  __int64 v50; // r9
  unsigned __int64 v51; // rcx
  __int64 v52; // rcx
  unsigned __int64 v53; // rcx
  __int128 v54; // xmm1
  __int128 v55; // xmm0
  __int128 v56; // xmm1
  __int128 v57; // xmm0
  __int128 v58; // xmm1
  __int128 v59; // xmm0
  __int128 v60; // xmm1
  __int128 v61; // xmm0
  __int128 v62; // xmm1
  __int128 v63; // xmm0
  __int128 v64; // xmm1
  __int128 v65; // xmm0
  __int128 v66; // xmm1
  __int128 v67; // xmm0
  __int128 v68; // xmm1
  __int128 v69; // xmm0
  __int128 v70; // xmm1
  int v71; // [rsp+30h] [rbp-D0h]
  unsigned __int64 *v72; // [rsp+38h] [rbp-C8h]
  __int128 v76; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v77; // [rsp+70h] [rbp-90h]
  __int128 v78; // [rsp+80h] [rbp-80h] BYREF
  __int128 v79; // [rsp+90h] [rbp-70h]
  __int128 v80; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v81; // [rsp+B0h] [rbp-50h]
  __int128 v82; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v83; // [rsp+D0h] [rbp-30h]
  __int128 v84; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v85; // [rsp+F0h] [rbp-10h]
  __int128 v86; // [rsp+100h] [rbp+0h] BYREF
  __int128 v87; // [rsp+110h] [rbp+10h]
  __int128 v88; // [rsp+120h] [rbp+20h] BYREF
  __int128 v89; // [rsp+130h] [rbp+30h]
  __int128 v90; // [rsp+140h] [rbp+40h]
  __int128 v91; // [rsp+150h] [rbp+50h]
  __int128 v92; // [rsp+160h] [rbp+60h]
  __int128 v93; // [rsp+170h] [rbp+70h]
  _QWORD v94[12]; // [rsp+180h] [rbp+80h] BYREF

  v5 = a2;
  LOBYTE(v80) = 0;
  v6 = (_BYTE *)(a1 + 48);
  LOBYTE(v76) = 0;
  v7 = *(_BYTE *)(a1 + 48) == 0;
  *((_QWORD *)&v80 + 1) = 0LL;
  *((_QWORD *)&v76 + 1) = 0LL;
  LOBYTE(v78) = !v7;
  v8 = *(_DWORD *)(a1 + 660);
  *((_QWORD *)&v78 + 1) = 0LL;
  v81 = 1uLL;
  v77 = 1uLL;
  v79 = 1uLL;
  LOBYTE(v92) = 0;
  LOBYTE(v88) = 0;
  LOBYTE(v90) = 0;
  *((_QWORD *)&v92 + 1) = 0LL;
  *((_QWORD *)&v88 + 1) = 0LL;
  *((_QWORD *)&v90 + 1) = 0LL;
  v93 = 1uLL;
  v89 = 1uLL;
  v91 = 1uLL;
  if ( (v8 & 4) != 0 )
  {
    LOBYTE(v80) = 1;
    LOBYTE(v92) = 1;
  }
  v9 = *(_QWORD *)a1;
  v71 = 0;
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(v9 + 120), Executive, 0, 0, 0LL);
  for ( i = *(_QWORD *)(v9 + 104); i; i = *(_QWORD *)(i + 88) )
  {
    RequirementsForDevice = PciBridgeGetRequirementsForDevice(a1, i, &v82, v94);
    if ( RequirementsForDevice < 0 )
    {
      KeSetEvent((PRKEVENT)(v9 + 120), 0, 0);
      KeLeaveCriticalRegion();
      return (unsigned int)RequirementsForDevice;
    }
    v12 = *(_QWORD *)(i + 136);
    if ( v12 && *(_WORD *)(v12 + 242) )
    {
      if ( *(_BYTE *)(a1 + 16) && *((_QWORD *)&v82 + 1) )
      {
        *(_BYTE *)(a1 + 16) = 0;
        *(_QWORD *)(a1 + 24) = 0x100000LL;
        *(_QWORD *)(a1 + 32) = 0x100000LL;
      }
      if ( *v6 && *((_QWORD *)&v84 + 1) )
      {
        *v6 = 0;
        *(_QWORD *)(a1 + 56) = 0x100000LL;
        *(_QWORD *)(a1 + 64) = 0x100000LL;
      }
    }
    ++v71;
    PciBridgeAddRequirements(a1, &v76, &v82, 1);
    PciBridgeAddRequirements(a1, &v88, v94, 1);
  }
  KeSetEvent((PRKEVENT)(v9 + 120), 0, 0);
  KeLeaveCriticalRegion();
  v82 = v76;
  v83 = v77;
  v84 = v78;
  v85 = v79;
  v86 = v80;
  v87 = v81;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DeferredRoutine, Executive, 0, 0, 0LL);
  v13 = *(_QWORD *)(v9 + 72);
  if ( v13 )
  {
    v14 = v71;
    do
    {
      v15 = *(_QWORD *)(v13 + 96);
      if ( v15 )
      {
        v16 = *(_QWORD *)(v13 + 96);
        if ( *(_BYTE *)(a1 + 16) && !*(_BYTE *)(v15 + 16) )
        {
          *(_BYTE *)(a1 + 16) = 0;
          v16 = *(_QWORD *)(v13 + 96);
        }
        v17 = v16;
        if ( *v6 && !*(_BYTE *)(v16 + 48) )
        {
          *v6 = 0;
          v17 = *(_QWORD *)(v13 + 96);
        }
        v18 = (_QWORD *)v17;
        v19 = *(_DWORD *)(a1 + 660) & 4;
        if ( !v19 && *(_BYTE *)(a1 + 80) && !*(_BYTE *)(v17 + 80) )
        {
          *(_BYTE *)(a1 + 80) = 0;
          v18 = *(_QWORD **)(v13 + 96);
        }
        ++v14;
        PciBridgeAddRequirements(a1, &v76, v18 + 14, 0);
        PciBridgeAddRequirements(a1, &v82, v18 + 26, 0);
        v20 = v18 + 38;
        v21 = a1;
        if ( v19 )
        {
          v22 = &v88;
        }
        else
        {
          PciBridgeAddRequirements(a1, &v76, v20, 0);
          v22 = &v82;
          v21 = a1;
        }
        PciBridgeAddRequirements(v21, v22, v20, 0);
      }
      v13 = *(_QWORD *)(v13 + 64);
    }
    while ( v13 );
    v71 = v14;
    v5 = a2;
  }
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
  KeLeaveCriticalRegion();
  v24 = 0;
  while ( 1 )
  {
    if ( v24 )
    {
      if ( v24 == 1 )
      {
        v25 = &v76;
        v27 = 400LL;
        v26 = &v82;
        v28 = a1 + 16;
        v29 = (char *)&v76 + 8;
        v30 = (char *)&v82 + 8;
      }
      else
      {
        v25 = &v78;
        v5 += 2;
        v26 = &v84;
        v27 = 420LL;
        v28 = a1 + 48;
        v29 = (char *)&v78 + 8;
        v30 = (char *)&v84 + 8;
      }
      v72 = (unsigned __int64 *)v30;
    }
    else
    {
      v5 += 4;
      v72 = (unsigned __int64 *)&v86 + 1;
      v25 = &v80;
      v26 = &v86;
      v27 = 440LL;
      v28 = a1 + 80;
      v29 = (char *)&v80 + 8;
    }
    v31 = 0LL;
    v32 = (struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *)(a1 + v27);
    if ( *(_BYTE *)v28 )
    {
      *(_BYTE *)v25 = 1;
      *(_BYTE *)v26 = 1;
    }
    else
    {
      *(_BYTE *)v25 = 0;
      *(_BYTE *)v26 = 0;
      if ( v32->Type )
      {
        if ( v32->u.Generic.Length )
        {
          v33 = RtlCmDecodeMemIoResource(v32, 0LL);
          v34 = v33;
          if ( *(_QWORD *)v29 > v33 )
            v34 = *(_QWORD *)v29;
          v35 = *((_QWORD *)v26 + 1);
          *((_QWORD *)v25 + 1) = v34;
          if ( v35 > v33 )
            v33 = v35;
          v31 = 0LL;
          *((_QWORD *)v26 + 1) = v33;
        }
        else
        {
          *(_QWORD *)v29 = 0LL;
          *((_QWORD *)v26 + 1) = 0LL;
        }
      }
      v36 = *(_QWORD *)(v28 + 16);
      v37 = *((_QWORD *)v25 + 2);
      v38 = *((_QWORD *)v26 + 2);
      v39 = *((_QWORD *)v25 + 1);
      if ( v37 <= v36 )
        v37 = *(_QWORD *)(v28 + 16);
      *((_QWORD *)v25 + 2) = v37;
      if ( v38 <= v36 )
        v38 = v36;
      *((_QWORD *)v26 + 2) = v38;
      if ( v39 || (v40 = v71, v41 = 0LL, !v71) )
      {
        if ( v39 <= *(_QWORD *)(v28 + 8) )
          v39 = *(_QWORD *)(v28 + 8);
        *((_QWORD *)v25 + 1) = v39;
        if ( v36 )
        {
          v42 = ~(v36 - 1);
          v43 = v36 + v39 - 1;
        }
        else
        {
          v42 = v37 + v39 - 1;
          v43 = ~(v37 - 1);
        }
        v41 = v43 & v42;
        v40 = v71;
        *(_QWORD *)v29 = v41;
      }
      v44 = *((_QWORD *)v26 + 1);
      if ( v44 || !v40 )
      {
        if ( v44 <= *(_QWORD *)(v28 + 8) )
          v44 = *(_QWORD *)(v28 + 8);
        *((_QWORD *)v26 + 1) = v44;
        if ( v36 )
        {
          v45 = ~(v36 - 1);
          v46 = v36 + v44 - 1;
        }
        else
        {
          v45 = v38 + v44 - 1;
          v46 = ~(v38 - 1);
        }
        v31 = v46 & v45;
        *v72 = v31;
      }
      if ( v41 < *((_QWORD *)v5 + 1) && v37 <= *((_QWORD *)v5 + 2) )
      {
        v47 = v25[1];
        *v26 = *v25;
        v48 = *v5;
        v26[1] = v47;
        v49 = v5[1];
        v31 = *((_QWORD *)v26 + 1);
        *v25 = v48;
        v25[1] = v49;
        v41 = *(_QWORD *)v29;
      }
      if ( v41 )
      {
        v50 = *((_QWORD *)v25 + 3);
        if ( v50 )
        {
          v51 = (v50 + *((_QWORD *)v25 + 2) - 1LL) & ~(*((_QWORD *)v25 + 2) - 1LL);
          if ( v51 > v41 )
            v51 = v41;
          *((_QWORD *)v25 + 3) = v51;
        }
      }
      if ( v31 )
      {
        v52 = *((_QWORD *)v26 + 3);
        if ( v52 )
        {
          v53 = ~(*((_QWORD *)v26 + 2) - 1LL) & (*((_QWORD *)v26 + 2) + v52 - 1);
          if ( v53 > v31 )
            v53 = v31;
          *((_QWORD *)v26 + 3) = v53;
        }
      }
    }
    if ( (unsigned int)++v24 >= 3 )
      break;
    v5 = a2;
  }
  v54 = v77;
  *a2 = v76;
  v55 = v78;
  a2[1] = v54;
  v56 = v79;
  a2[2] = v55;
  v57 = v80;
  a2[3] = v56;
  v58 = v81;
  a2[4] = v57;
  v59 = v82;
  a2[5] = v58;
  v60 = v83;
  *a3 = v59;
  v61 = v84;
  a3[1] = v60;
  v62 = v85;
  a3[2] = v61;
  v63 = v86;
  a3[3] = v62;
  v64 = v87;
  a3[4] = v63;
  v65 = v88;
  a3[5] = v64;
  v66 = v89;
  *a4 = v65;
  v67 = v90;
  a4[1] = v66;
  v68 = v91;
  a4[2] = v67;
  v69 = v92;
  a4[3] = v68;
  v70 = v93;
  a4[4] = v69;
  a4[5] = v70;
  *(_DWORD *)(a1 + 664) |= 2u;
  return 0LL;
}
