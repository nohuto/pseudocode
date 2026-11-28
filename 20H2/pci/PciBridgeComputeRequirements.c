/*
 * XREFs of PciBridgeComputeRequirements @ 0x1C005F410
 * Callers:
 *     PciBus_QueryStop @ 0x1C0060810 (PciBus_QueryStop.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0011640 (__security_check_cookie.c)
 *     memset @ 0x1C00130C0 (memset.c)
 *     PciBridgeAddRequirements @ 0x1C005F310 (PciBridgeAddRequirements.c)
 *     PciBridgeGetRequirementsForDevice @ 0x1C005FB88 (PciBridgeGetRequirementsForDevice.c)
 */

__int64 __fastcall PciBridgeComputeRequirements(__int64 a1, _OWORD *a2, _OWORD *a3, _OWORD *a4)
{
  char v5; // al
  _BYTE *v6; // r12
  bool v7; // zf
  int v8; // eax
  __int64 v9; // r15
  int v10; // r13d
  __int64 i; // rdi
  int RequirementsForDevice; // esi
  __int64 v13; // rax
  __int64 v14; // rdi
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  _QWORD *v18; // rsi
  int v19; // r14d
  _QWORD *v20; // r8
  __int64 v21; // rcx
  __int128 *v22; // rdx
  unsigned int j; // r13d
  _OWORD *v25; // rsi
  _OWORD *v26; // r12
  __int128 *v27; // rdi
  __int64 v28; // r15
  __int64 v29; // rax
  char *v30; // r14
  char *v31; // rdx
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v32; // rcx
  ULONGLONG v33; // rax
  ULONGLONG v34; // rdx
  ULONGLONG v35; // rcx
  unsigned __int64 v36; // rcx
  unsigned __int64 v37; // r10
  unsigned __int64 v38; // r11
  unsigned __int64 v39; // rdx
  int v40; // eax
  unsigned __int64 v41; // r8
  __int64 v42; // r8
  __int64 v43; // rax
  unsigned __int64 v44; // r9
  unsigned __int64 v45; // rdx
  unsigned __int64 v46; // rax
  unsigned __int64 v47; // rdx
  __int128 v48; // xmm1
  __int128 v49; // xmm0
  __int128 v50; // xmm1
  __int64 v51; // r9
  unsigned __int64 v52; // rcx
  __int64 v53; // r8
  unsigned __int64 v54; // rcx
  __int128 v55; // xmm1
  __int128 v56; // xmm1
  __int128 v57; // xmm1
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
  __int128 v71; // xmm0
  __int128 v72; // xmm1
  __int128 v73; // xmm0
  __int128 v74; // xmm1
  __int128 v75; // xmm0
  __int128 v76; // xmm1
  __int128 v77; // xmm0
  __int128 v78; // xmm1
  __int128 v79; // xmm0
  __int128 v80; // xmm1
  int v81; // [rsp+30h] [rbp-D0h]
  unsigned __int64 *v82; // [rsp+38h] [rbp-C8h]
  _OWORD v86[10]; // [rsp+60h] [rbp-A0h] BYREF
  _OWORD v87[10]; // [rsp+100h] [rbp+0h] BYREF
  __int128 v88; // [rsp+1A0h] [rbp+A0h] BYREF
  __int128 v89; // [rsp+1B0h] [rbp+B0h]
  __int128 v90; // [rsp+1C0h] [rbp+C0h] BYREF
  __int128 v91; // [rsp+1D0h] [rbp+D0h]
  __int128 v92; // [rsp+1E0h] [rbp+E0h] BYREF
  __int128 v93; // [rsp+1F0h] [rbp+F0h]
  __int128 v94; // [rsp+200h] [rbp+100h]
  __int128 v95; // [rsp+210h] [rbp+110h]
  __int128 v96; // [rsp+220h] [rbp+120h]
  __int128 v97; // [rsp+230h] [rbp+130h]
  _QWORD v98[20]; // [rsp+240h] [rbp+140h] BYREF
  _QWORD v99[20]; // [rsp+2E0h] [rbp+1E0h] BYREF

  memset(v86, 0, sizeof(v86));
  memset(v87, 0, sizeof(v87));
  memset(v98, 0, sizeof(v98));
  memset(v99, 0, sizeof(v99));
  v5 = v86[2];
  v6 = (_BYTE *)(a1 + 48);
  v7 = *(_BYTE *)(a1 + 48) == 0;
  *(_QWORD *)&v86[5] = 1LL;
  if ( !v7 )
    v5 = 1;
  v86[1] = 1uLL;
  LOBYTE(v86[2]) = v5;
  v8 = *(_DWORD *)(a1 + 916);
  v86[3] = 1uLL;
  *((_QWORD *)&v86[5] + 1) = 0LL;
  v87[5] = 1uLL;
  v87[1] = 1uLL;
  v87[3] = 1uLL;
  if ( (v8 & 4) != 0 )
  {
    LOBYTE(v86[4]) = 1;
    LOBYTE(v87[4]) = 1;
  }
  v9 = *(_QWORD *)a1;
  v10 = 0;
  v81 = 0;
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(v9 + 168), Executive, 0, 0, 0LL);
  for ( i = *(_QWORD *)(v9 + 152); i; i = *(_QWORD *)(i + 152) )
  {
    RequirementsForDevice = PciBridgeGetRequirementsForDevice(a1, i, v98, v99);
    if ( RequirementsForDevice < 0 )
    {
      KeSetEvent((PRKEVENT)(v9 + 168), 0, 0);
      KeLeaveCriticalRegion();
      return (unsigned int)RequirementsForDevice;
    }
    v13 = *(_QWORD *)(i + 200);
    if ( v13 && *(_WORD *)(v13 + 376) )
    {
      if ( *(_BYTE *)(a1 + 16) && v98[1] )
      {
        *(_BYTE *)(a1 + 16) = 0;
        *(_QWORD *)(a1 + 24) = 0x100000LL;
        *(_QWORD *)(a1 + 32) = 0x100000LL;
      }
      if ( *v6 && v98[5] )
      {
        *v6 = 0;
        *(_QWORD *)(a1 + 56) = 0x100000LL;
        *(_QWORD *)(a1 + 64) = 0x100000LL;
      }
    }
    v81 = ++v10;
    PciBridgeAddRequirements(a1, v86, v98, 1);
    PciBridgeAddRequirements(a1, v87, v99, 1);
  }
  KeSetEvent((PRKEVENT)(v9 + 168), 0, 0);
  KeLeaveCriticalRegion();
  v88 = v86[0];
  v89 = v86[1];
  v90 = v86[2];
  v91 = v86[3];
  v92 = v86[4];
  v93 = v86[5];
  v94 = v86[6];
  v95 = v86[7];
  v96 = v86[8];
  v97 = v86[9];
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DeferredRoutine, Executive, 0, 0, 0LL);
  v14 = *(_QWORD *)(v9 + 120);
  if ( v14 )
  {
    do
    {
      v15 = *(_QWORD *)(v14 + 144);
      if ( v15 )
      {
        v16 = *(_QWORD *)(v14 + 144);
        if ( *(_BYTE *)(a1 + 16) && !*(_BYTE *)(v15 + 16) )
        {
          *(_BYTE *)(a1 + 16) = 0;
          v16 = *(_QWORD *)(v14 + 144);
        }
        v17 = v16;
        if ( *v6 && !*(_BYTE *)(v16 + 48) )
        {
          *v6 = 0;
          v17 = *(_QWORD *)(v14 + 144);
        }
        v18 = (_QWORD *)v17;
        v19 = *(_DWORD *)(a1 + 916) & 4;
        if ( !v19 && *(_BYTE *)(a1 + 80) && !*(_BYTE *)(v17 + 80) )
        {
          *(_BYTE *)(a1 + 80) = 0;
          v18 = *(_QWORD **)(v14 + 144);
        }
        ++v10;
        PciBridgeAddRequirements(a1, v86, v18 + 22, 0);
        PciBridgeAddRequirements(a1, &v88, v18 + 42, 0);
        v20 = v18 + 62;
        v21 = a1;
        if ( v19 )
        {
          v22 = v87;
        }
        else
        {
          PciBridgeAddRequirements(a1, v86, v20, 0);
          v22 = &v88;
          v21 = a1;
        }
        PciBridgeAddRequirements(v21, v22, v20, 0);
      }
      v14 = *(_QWORD *)(v14 + 112);
    }
    while ( v14 );
    v81 = v10;
  }
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
  KeLeaveCriticalRegion();
  for ( j = 0; j < 3; ++j )
  {
    if ( j )
    {
      if ( j == 1 )
      {
        v26 = a2;
        v25 = v86;
        v27 = &v88;
        v29 = 656LL;
        v28 = a1 + 16;
        v30 = (char *)v86 + 8;
        v31 = (char *)&v88 + 8;
      }
      else
      {
        v25 = &v86[2];
        v26 = a2 + 2;
        v27 = &v90;
        v28 = a1 + 48;
        v29 = 676LL;
        v30 = (char *)&v86[2] + 8;
        v31 = (char *)&v90 + 8;
      }
      v82 = (unsigned __int64 *)v31;
    }
    else
    {
      v26 = a2 + 4;
      v82 = (unsigned __int64 *)&v92 + 1;
      v25 = &v86[4];
      v29 = 696LL;
      v27 = &v92;
      v28 = a1 + 80;
      v30 = (char *)&v86[4] + 8;
    }
    v32 = (struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *)(v29 + a1);
    if ( *(_BYTE *)v28 )
    {
      *(_BYTE *)v25 = 1;
      *(_BYTE *)v27 = 1;
    }
    else
    {
      *(_BYTE *)v25 = 0;
      *(_BYTE *)v27 = 0;
      if ( v32->Type )
      {
        if ( v32->u.Generic.Length )
        {
          v33 = RtlCmDecodeMemIoResource(v32, 0LL);
          v34 = v33;
          if ( *(_QWORD *)v30 > v33 )
            v34 = *(_QWORD *)v30;
          v35 = *((_QWORD *)v27 + 1);
          *((_QWORD *)v25 + 1) = v34;
          if ( v35 > v33 )
            v33 = v35;
          *((_QWORD *)v27 + 1) = v33;
        }
        else
        {
          *(_QWORD *)v30 = 0LL;
          *((_QWORD *)v27 + 1) = 0LL;
        }
      }
      v36 = *(_QWORD *)(v28 + 16);
      v37 = *((_QWORD *)v25 + 2);
      v38 = *((_QWORD *)v27 + 2);
      v39 = *((_QWORD *)v25 + 1);
      if ( v37 <= v36 )
        v37 = *(_QWORD *)(v28 + 16);
      *((_QWORD *)v25 + 2) = v37;
      if ( v38 <= v36 )
        v38 = v36;
      *((_QWORD *)v27 + 2) = v38;
      if ( v39 || (v40 = v81, v41 = 0LL, !v81) )
      {
        if ( v39 <= *(_QWORD *)(v28 + 8) )
          v39 = *(_QWORD *)(v28 + 8);
        *((_QWORD *)v25 + 1) = v39;
        if ( v36 )
        {
          v42 = ~(v36 - 1);
          v43 = v39 + v36 - 1;
        }
        else
        {
          v42 = v39 + v37 - 1;
          v43 = ~(v37 - 1);
        }
        v41 = v43 & v42;
        v40 = v81;
        *(_QWORD *)v30 = v41;
      }
      v44 = *((_QWORD *)v27 + 1);
      v45 = 0LL;
      if ( v44 || !v40 )
      {
        if ( v44 <= *(_QWORD *)(v28 + 8) )
          v44 = *(_QWORD *)(v28 + 8);
        *((_QWORD *)v27 + 1) = v44;
        if ( v36 )
        {
          v46 = v44 + v36 - 1;
          v47 = v36 - 1;
        }
        else
        {
          v46 = v38 + v44 - 1;
          v47 = v38 - 1;
        }
        v45 = v46 & ~v47;
        *v82 = v45;
      }
      if ( v41 < *((_QWORD *)v26 + 1) && v37 <= *((_QWORD *)v26 + 2) )
      {
        v48 = v25[1];
        *v27 = *v25;
        v49 = *v26;
        v27[1] = v48;
        v50 = v26[1];
        v45 = *((_QWORD *)v27 + 1);
        *v25 = v49;
        v25[1] = v50;
        v41 = *(_QWORD *)v30;
      }
      if ( v41 )
      {
        v51 = *((_QWORD *)v25 + 3);
        if ( v51 )
        {
          v52 = (v51 + *((_QWORD *)v25 + 2) - 1LL) & ~(*((_QWORD *)v25 + 2) - 1LL);
          if ( v52 > v41 )
            v52 = v41;
          *((_QWORD *)v25 + 3) = v52;
        }
      }
      if ( v45 )
      {
        v53 = *((_QWORD *)v27 + 3);
        if ( v53 )
        {
          v54 = (v53 + *((_QWORD *)v27 + 2) - 1LL) & ~(*((_QWORD *)v27 + 2) - 1LL);
          if ( v54 > v45 )
            v54 = v45;
          *((_QWORD *)v27 + 3) = v54;
        }
      }
    }
  }
  v55 = v86[1];
  *a2 = v86[0];
  a2[1] = v55;
  v56 = v86[3];
  a2[2] = v86[2];
  a2[3] = v56;
  v57 = v86[5];
  a2[4] = v86[4];
  a2[5] = v57;
  v58 = v86[7];
  a2[6] = v86[6];
  v59 = v86[8];
  a2[7] = v58;
  v60 = v86[9];
  a2[8] = v59;
  v61 = v88;
  a2[9] = v60;
  v62 = v89;
  *a3 = v61;
  v63 = v90;
  a3[1] = v62;
  v64 = v91;
  a3[2] = v63;
  v65 = v92;
  a3[3] = v64;
  v66 = v93;
  a3[4] = v65;
  v67 = v94;
  a3[5] = v66;
  v68 = v95;
  a3[6] = v67;
  v69 = v96;
  a3[7] = v68;
  v70 = v97;
  a3[8] = v69;
  v71 = v87[0];
  a3[9] = v70;
  v72 = v87[1];
  *a4 = v71;
  v73 = v87[2];
  a4[1] = v72;
  v74 = v87[3];
  a4[2] = v73;
  v75 = v87[4];
  a4[3] = v74;
  v76 = v87[5];
  a4[4] = v75;
  v77 = v87[6];
  a4[5] = v76;
  v78 = v87[7];
  a4[6] = v77;
  v79 = v87[8];
  a4[7] = v78;
  v80 = v87[9];
  a4[8] = v79;
  a4[9] = v80;
  *(_DWORD *)(a1 + 920) |= 2u;
  return 0LL;
}
