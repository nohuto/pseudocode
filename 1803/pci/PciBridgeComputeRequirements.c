/*
 * XREFs of PciBridgeComputeRequirements @ 0x1C00504C0
 * Callers:
 *     PciBus_QueryStop @ 0x1C0051540 (PciBus_QueryStop.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000B090 (__security_check_cookie.c)
 *     PciBridgeAddRequirements @ 0x1C005036C (PciBridgeAddRequirements.c)
 *     PciBridgeGetRequirementsForDevice @ 0x1C0050AC8 (PciBridgeGetRequirementsForDevice.c)
 */

__int64 __fastcall PciBridgeComputeRequirements(__int64 a1, _OWORD *a2, _OWORD *a3, _OWORD *a4)
{
  _BYTE *v5; // r13
  bool v6; // zf
  int v7; // eax
  __int64 v8; // r15
  int v9; // r12d
  __int64 i; // rdi
  int RequirementsForDevice; // esi
  __int64 v12; // rax
  __int64 v13; // rdi
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  _QWORD *v17; // rsi
  int v18; // r14d
  _QWORD *v19; // r8
  __int64 v20; // rcx
  __int128 *v21; // rdx
  unsigned int j; // r12d
  __int128 *v24; // rdi
  _OWORD *v25; // r15
  __int128 *v26; // rsi
  _BYTE *v27; // r14
  __int64 v28; // rax
  unsigned __int64 v29; // rdx
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v30; // rcx
  ULONGLONG v31; // rax
  ULONGLONG v32; // rdx
  ULONGLONG v33; // rcx
  unsigned __int64 v34; // r9
  unsigned __int64 v35; // r11
  unsigned __int64 v36; // r13
  unsigned __int64 v37; // r8
  unsigned __int64 v38; // rcx
  unsigned __int64 v39; // rax
  unsigned __int64 v40; // rcx
  unsigned __int64 v41; // rax
  unsigned __int64 v42; // r10
  unsigned __int64 v43; // rdx
  unsigned __int64 v44; // rax
  __int128 v45; // xmm1
  __int128 v46; // xmm0
  __int128 v47; // xmm1
  __int64 v48; // r9
  unsigned __int64 v49; // rcx
  __int64 v50; // r8
  unsigned __int64 v51; // rcx
  __int128 v52; // xmm1
  __int128 v53; // xmm0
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
  int v69; // [rsp+30h] [rbp-D0h]
  __int128 v73; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v74; // [rsp+60h] [rbp-A0h]
  __int128 v75; // [rsp+70h] [rbp-90h] BYREF
  __int128 v76; // [rsp+80h] [rbp-80h]
  __int128 v77; // [rsp+90h] [rbp-70h] BYREF
  __int128 v78; // [rsp+A0h] [rbp-60h]
  __int128 v79; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v80; // [rsp+C0h] [rbp-40h]
  __int128 v81; // [rsp+D0h] [rbp-30h]
  __int128 v82; // [rsp+E0h] [rbp-20h]
  __int128 v83; // [rsp+F0h] [rbp-10h]
  __int128 v84; // [rsp+100h] [rbp+0h]
  __int128 v85; // [rsp+110h] [rbp+10h] BYREF
  __int128 v86; // [rsp+120h] [rbp+20h]
  __int128 v87; // [rsp+130h] [rbp+30h] BYREF
  __int128 v88; // [rsp+140h] [rbp+40h]
  __int128 v89; // [rsp+150h] [rbp+50h] BYREF
  __int128 v90; // [rsp+160h] [rbp+60h]
  _QWORD v91[12]; // [rsp+170h] [rbp+70h] BYREF

  LOBYTE(v77) = 0;
  v5 = (_BYTE *)(a1 + 48);
  LOBYTE(v73) = 0;
  v6 = *(_BYTE *)(a1 + 48) == 0;
  *((_QWORD *)&v77 + 1) = 0LL;
  *((_QWORD *)&v73 + 1) = 0LL;
  LOBYTE(v75) = !v6;
  v7 = *(_DWORD *)(a1 + 660);
  *((_QWORD *)&v75 + 1) = 0LL;
  v78 = 1uLL;
  v74 = 1uLL;
  v76 = 1uLL;
  LOBYTE(v83) = 0;
  LOBYTE(v79) = 0;
  LOBYTE(v81) = 0;
  *((_QWORD *)&v83 + 1) = 0LL;
  *((_QWORD *)&v79 + 1) = 0LL;
  *((_QWORD *)&v81 + 1) = 0LL;
  v84 = 1uLL;
  v80 = 1uLL;
  v82 = 1uLL;
  if ( (v7 & 4) != 0 )
  {
    LOBYTE(v77) = 1;
    LOBYTE(v83) = 1;
  }
  v8 = *(_QWORD *)a1;
  v9 = 0;
  v69 = 0;
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(v8 + 120), Executive, 0, 0, 0LL);
  for ( i = *(_QWORD *)(v8 + 104); i; i = *(_QWORD *)(i + 88) )
  {
    RequirementsForDevice = PciBridgeGetRequirementsForDevice(a1, i, &v85, v91);
    if ( RequirementsForDevice < 0 )
    {
      KeSetEvent((PRKEVENT)(v8 + 120), 0, 0);
      KeLeaveCriticalRegion();
      return (unsigned int)RequirementsForDevice;
    }
    v12 = *(_QWORD *)(i + 136);
    if ( v12 && *(_WORD *)(v12 + 226) )
    {
      if ( *(_BYTE *)(a1 + 16) && *((_QWORD *)&v85 + 1) )
      {
        *(_BYTE *)(a1 + 16) = 0;
        *(_QWORD *)(a1 + 24) = 0x100000LL;
        *(_QWORD *)(a1 + 32) = 0x100000LL;
      }
      if ( *v5 && *((_QWORD *)&v87 + 1) )
      {
        *v5 = 0;
        *(_QWORD *)(a1 + 56) = 0x100000LL;
        *(_QWORD *)(a1 + 64) = 0x100000LL;
      }
    }
    v69 = ++v9;
    PciBridgeAddRequirements(a1, &v73, &v85, 1);
    PciBridgeAddRequirements(a1, &v79, v91, 1);
  }
  KeSetEvent((PRKEVENT)(v8 + 120), 0, 0);
  KeLeaveCriticalRegion();
  v85 = v73;
  v86 = v74;
  v87 = v75;
  v88 = v76;
  v89 = v77;
  v90 = v78;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.DeviceQueue.32, Executive, 0, 0, 0LL);
  v13 = *(_QWORD *)(v8 + 72);
  if ( v13 )
  {
    do
    {
      v14 = *(_QWORD *)(v13 + 96);
      if ( v14 )
      {
        v15 = *(_QWORD *)(v13 + 96);
        if ( *(_BYTE *)(a1 + 16) && !*(_BYTE *)(v14 + 16) )
        {
          *(_BYTE *)(a1 + 16) = 0;
          v15 = *(_QWORD *)(v13 + 96);
        }
        v16 = v15;
        if ( *v5 && !*(_BYTE *)(v15 + 48) )
        {
          *v5 = 0;
          v16 = *(_QWORD *)(v13 + 96);
        }
        v17 = (_QWORD *)v16;
        v18 = *(_DWORD *)(a1 + 660) & 4;
        if ( !v18 && *(_BYTE *)(a1 + 80) && !*(_BYTE *)(v16 + 80) )
        {
          *(_BYTE *)(a1 + 80) = 0;
          v17 = *(_QWORD **)(v13 + 96);
        }
        ++v9;
        PciBridgeAddRequirements(a1, &v73, v17 + 14, 0);
        PciBridgeAddRequirements(a1, &v85, v17 + 26, 0);
        v19 = v17 + 38;
        v20 = a1;
        if ( v18 )
        {
          v21 = &v79;
        }
        else
        {
          PciBridgeAddRequirements(a1, &v73, v19, 0);
          v21 = &v85;
          v20 = a1;
        }
        PciBridgeAddRequirements(v20, v21, v19, 0);
      }
      v13 = *(_QWORD *)(v13 + 64);
    }
    while ( v13 );
    v69 = v9;
  }
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.DeviceQueue.32, 0, 0);
  KeLeaveCriticalRegion();
  for ( j = 0; j < 3; ++j )
  {
    if ( j )
    {
      if ( j == 1 )
      {
        v25 = a2;
        v24 = &v73;
        v26 = &v85;
        v28 = 400LL;
        v27 = (_BYTE *)(a1 + 16);
      }
      else
      {
        v24 = &v75;
        v25 = a2 + 2;
        v26 = &v87;
        v27 = v5;
        v28 = 420LL;
      }
    }
    else
    {
      v24 = &v77;
      v25 = a2 + 4;
      v26 = &v89;
      v27 = (_BYTE *)(a1 + 80);
      v28 = 440LL;
    }
    v29 = 0LL;
    v30 = (struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *)(a1 + v28);
    if ( *v27 )
    {
      *(_BYTE *)v24 = 1;
      *(_BYTE *)v26 = 1;
    }
    else
    {
      *(_BYTE *)v24 = 0;
      *(_BYTE *)v26 = 0;
      if ( v30->Type )
      {
        if ( v30->u.Generic.Length )
        {
          v31 = RtlCmDecodeMemIoResource(v30, 0LL);
          v32 = v31;
          if ( *((_QWORD *)v24 + 1) > v31 )
            v32 = *((_QWORD *)v24 + 1);
          v33 = *((_QWORD *)v26 + 1);
          *((_QWORD *)v24 + 1) = v32;
          if ( v33 > v31 )
            v31 = v33;
          v29 = 0LL;
          *((_QWORD *)v26 + 1) = v31;
        }
        else
        {
          *((_QWORD *)v24 + 1) = 0LL;
          *((_QWORD *)v26 + 1) = 0LL;
        }
      }
      v34 = *((_QWORD *)v27 + 2);
      v35 = *((_QWORD *)v24 + 2);
      v36 = *((_QWORD *)v26 + 2);
      v37 = *((_QWORD *)v24 + 1);
      if ( v35 <= v34 )
        v35 = *((_QWORD *)v27 + 2);
      *((_QWORD *)v24 + 2) = v35;
      if ( v36 <= v34 )
        v36 = v34;
      *((_QWORD *)v26 + 2) = v36;
      if ( v37 || (v38 = 0LL, !v69) )
      {
        if ( v37 <= *((_QWORD *)v27 + 1) )
          v37 = *((_QWORD *)v27 + 1);
        *((_QWORD *)v24 + 1) = v37;
        v39 = v37 - 1;
        if ( v34 )
        {
          v40 = v34 - 1;
          v41 = v34 + v39;
        }
        else
        {
          v40 = v35 - 1;
          v41 = v35 + v39;
        }
        v38 = v41 & ~v40;
        v37 = v38;
        *((_QWORD *)v24 + 1) = v38;
      }
      v42 = *((_QWORD *)v26 + 1);
      if ( v42 || !v69 )
      {
        if ( v42 <= *((_QWORD *)v27 + 1) )
          v42 = *((_QWORD *)v27 + 1);
        *((_QWORD *)v26 + 1) = v42;
        if ( v34 )
        {
          v43 = v34 + v42 - 1;
          v44 = v34 - 1;
        }
        else
        {
          v43 = v42 + v36 - 1;
          v44 = v36 - 1;
        }
        v29 = ~v44 & v43;
        *((_QWORD *)v26 + 1) = v29;
      }
      if ( v38 < *((_QWORD *)v25 + 1) && v35 <= *((_QWORD *)v25 + 2) )
      {
        v45 = v24[1];
        *v26 = *v24;
        v46 = *v25;
        v26[1] = v45;
        v47 = v25[1];
        v29 = *((_QWORD *)v26 + 1);
        *v24 = v46;
        v24[1] = v47;
        v38 = *((_QWORD *)v24 + 1);
        v37 = v38;
      }
      if ( v38 )
      {
        v48 = *((_QWORD *)v24 + 3);
        if ( v48 )
        {
          v49 = (v48 + *((_QWORD *)v24 + 2) - 1LL) & ~(*((_QWORD *)v24 + 2) - 1LL);
          if ( v49 > v37 )
            v49 = v37;
          *((_QWORD *)v24 + 3) = v49;
        }
      }
      v5 = (_BYTE *)(a1 + 48);
      if ( v29 )
      {
        v50 = *((_QWORD *)v26 + 3);
        if ( v50 )
        {
          v51 = (v50 + *((_QWORD *)v26 + 2) - 1LL) & ~(*((_QWORD *)v26 + 2) - 1LL);
          if ( v51 > v29 )
            v51 = v29;
          *((_QWORD *)v26 + 3) = v51;
        }
      }
    }
  }
  v52 = v74;
  *a2 = v73;
  v53 = v75;
  a2[1] = v52;
  v54 = v76;
  a2[2] = v53;
  v55 = v77;
  a2[3] = v54;
  v56 = v78;
  a2[4] = v55;
  v57 = v85;
  a2[5] = v56;
  v58 = v86;
  *a3 = v57;
  v59 = v87;
  a3[1] = v58;
  v60 = v88;
  a3[2] = v59;
  v61 = v89;
  a3[3] = v60;
  v62 = v90;
  a3[4] = v61;
  v63 = v79;
  a3[5] = v62;
  v64 = v80;
  *a4 = v63;
  v65 = v81;
  a4[1] = v64;
  v66 = v82;
  a4[2] = v65;
  v67 = v83;
  a4[3] = v66;
  v68 = v84;
  a4[4] = v67;
  a4[5] = v68;
  *(_DWORD *)(a1 + 664) |= 2u;
  return 0LL;
}
