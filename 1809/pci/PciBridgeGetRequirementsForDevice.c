/*
 * XREFs of PciBridgeGetRequirementsForDevice @ 0x1C0056908
 * Callers:
 *     PciBridgeComputeRequirements @ 0x1C0056298 (PciBridgeComputeRequirements.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000B320 (__security_check_cookie.c)
 *     PciGetDeviceProperty @ 0x1C0045100 (PciGetDeviceProperty.c)
 *     PciArbitrateRequirementInsideBridgeWindow @ 0x1C0054630 (PciArbitrateRequirementInsideBridgeWindow.c)
 */

__int64 __fastcall PciBridgeGetRequirementsForDevice(__int64 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  __int64 result; // rax
  PVOID v8; // r8
  char *v9; // r13
  unsigned int v10; // edx
  __int64 v11; // r12
  unsigned __int64 v12; // r10
  unsigned __int64 v13; // r11
  unsigned __int64 v14; // r15
  unsigned int v15; // edi
  __int64 v16; // r15
  unsigned __int8 v17; // cl
  unsigned int v18; // edx
  unsigned int v19; // ecx
  int v20; // r12d
  __int64 v21; // rdx
  ULONGLONG v22; // rax
  ULONGLONG v23; // rcx
  ULONGLONG v24; // rax
  ULONGLONG v25; // rax
  unsigned __int64 *v26; // rdx
  __int64 *v27; // r10
  unsigned __int64 *v28; // rax
  unsigned __int64 *v29; // rcx
  unsigned __int64 *v30; // r8
  __int64 *v31; // r11
  unsigned __int64 *v32; // r9
  int v33; // r12d
  int v34; // r12d
  ULONGLONG *v35; // rdx
  ULONGLONG v36; // r8
  ULONGLONG v37; // rcx
  ULONGLONG v38; // rax
  ULONGLONG v39; // rdx
  ULONGLONG v40; // rcx
  ULONGLONG v41; // rax
  ULONGLONG v42; // r8
  ULONGLONG v43; // rcx
  __int64 v44; // rdi
  unsigned int v45; // eax
  __int64 v46; // r8
  unsigned __int64 v47; // r9
  unsigned __int64 v48; // r13
  _QWORD *v49; // rdx
  unsigned __int64 v50; // rcx
  unsigned __int64 v51; // rax
  unsigned __int64 v52; // rcx
  unsigned __int64 v53; // rax
  unsigned __int64 v54; // rcx
  unsigned __int64 v55; // rax
  unsigned __int64 v56; // rcx
  unsigned __int64 v57; // rcx
  unsigned __int64 v58; // rax
  unsigned __int64 v59; // rcx
  unsigned __int64 v60; // rax
  unsigned __int64 v61; // rcx
  unsigned __int64 v62; // rax
  unsigned __int64 v63; // rcx
  unsigned __int64 v64; // rax
  unsigned __int64 v65; // rcx
  unsigned __int64 v66; // rax
  unsigned __int8 v67; // [rsp+20h] [rbp-E0h]
  unsigned int v68; // [rsp+28h] [rbp-D8h]
  unsigned int v69; // [rsp+30h] [rbp-D0h]
  ULONGLONG MaximumAddress; // [rsp+38h] [rbp-C8h] BYREF
  PVOID P; // [rsp+40h] [rbp-C0h] BYREF
  struct _IO_RESOURCE_DESCRIPTOR *v72; // [rsp+48h] [rbp-B8h]
  ULONGLONG v73; // [rsp+50h] [rbp-B0h] BYREF
  ULONGLONG v74; // [rsp+58h] [rbp-A8h] BYREF
  __int64 *v75; // [rsp+60h] [rbp-A0h]
  char *v76; // [rsp+68h] [rbp-98h]
  __int64 v77; // [rsp+70h] [rbp-90h]
  __int64 *v78; // [rsp+78h] [rbp-88h]
  ULONGLONG v79; // [rsp+88h] [rbp-78h]
  ULONGLONG Alignment[2]; // [rsp+90h] [rbp-70h] BYREF
  char v81; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v82; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v83; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int64 v84; // [rsp+B8h] [rbp-48h] BYREF
  char v85; // [rsp+C0h] [rbp-40h]
  unsigned __int64 v86; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v87; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int64 v88; // [rsp+D8h] [rbp-28h] BYREF
  char v89; // [rsp+E0h] [rbp-20h]
  unsigned __int64 v90; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v91; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int64 v92; // [rsp+F8h] [rbp-8h] BYREF
  char v93; // [rsp+100h] [rbp+0h]
  unsigned __int64 v94; // [rsp+108h] [rbp+8h] BYREF
  __int64 v95; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int64 v96; // [rsp+118h] [rbp+18h] BYREF
  char v97; // [rsp+120h] [rbp+20h]
  unsigned __int64 v98; // [rsp+128h] [rbp+28h] BYREF
  __int64 v99; // [rsp+130h] [rbp+30h] BYREF
  unsigned __int64 v100; // [rsp+138h] [rbp+38h] BYREF
  char v101; // [rsp+140h] [rbp+40h]
  unsigned __int64 v102; // [rsp+148h] [rbp+48h] BYREF
  __int64 v103; // [rsp+150h] [rbp+50h] BYREF
  unsigned __int64 v104; // [rsp+158h] [rbp+58h] BYREF

  v4 = 0;
  v77 = a2;
  *(_BYTE *)(a3 + 64) = 0;
  *(_BYTE *)a3 = 0;
  *(_BYTE *)(a3 + 32) = 0;
  *(_QWORD *)(a3 + 72) = 0LL;
  *(_QWORD *)(a3 + 80) = 1LL;
  *(_QWORD *)(a3 + 16) = 1LL;
  *(_QWORD *)(a3 + 48) = 1LL;
  *(_QWORD *)(a3 + 8) = 0LL;
  *(_QWORD *)(a3 + 40) = 0LL;
  *(_QWORD *)(a3 + 88) = 0LL;
  *(_QWORD *)(a3 + 24) = 0LL;
  *(_QWORD *)(a3 + 56) = 0LL;
  *(_BYTE *)(a4 + 64) = 0;
  *(_BYTE *)a4 = 0;
  *(_BYTE *)(a4 + 32) = 0;
  *(_QWORD *)(a4 + 72) = 0LL;
  *(_QWORD *)(a4 + 8) = 0LL;
  *(_QWORD *)(a4 + 40) = 0LL;
  *(_QWORD *)(a4 + 80) = 1LL;
  *(_QWORD *)(a4 + 16) = 1LL;
  *(_QWORD *)(a4 + 48) = 1LL;
  *(_QWORD *)(a4 + 88) = 0LL;
  *(_QWORD *)(a4 + 24) = 0LL;
  *(_QWORD *)(a4 + 56) = 0LL;
  v78 = a1;
  result = PciGetDeviceProperty(*(PDEVICE_OBJECT *)(a2 + 64), DevicePropertyResourceRequirements, &P);
  if ( (int)result >= 0 )
  {
    v8 = P;
    if ( P )
    {
      v9 = (char *)P + 32;
      v69 = 0;
      v76 = (char *)P + 32;
      if ( !*((_DWORD *)P + 7) )
        goto LABEL_94;
      while ( 1 )
      {
        v10 = *((_DWORD *)v9 + 1);
        v11 = 1LL;
        v91 = 1LL;
        v12 = 0LL;
        v83 = 1LL;
        v13 = 0LL;
        v87 = 1LL;
        v14 = 0LL;
        v103 = 1LL;
        v95 = 1LL;
        v99 = 1LL;
        v15 = 0;
        v89 = 0;
        v81 = 0;
        v85 = 0;
        v90 = 0LL;
        v82 = 0LL;
        v86 = 0LL;
        v92 = 0LL;
        v84 = 0LL;
        v88 = 0LL;
        v101 = 0;
        v93 = 0;
        v97 = 0;
        v102 = 0LL;
        v94 = 0LL;
        v98 = 0LL;
        v104 = 0LL;
        v96 = 0LL;
        v100 = 0LL;
        if ( v10 )
          break;
LABEL_51:
        v44 = v83;
        v45 = 0;
        v46 = v87;
        v47 = v92;
        v48 = v84;
        v68 = 0;
        do
        {
          v49 = (_QWORD *)a3;
          v50 = v12;
          if ( v45 )
            v49 = (_QWORD *)a4;
          if ( v68 )
            v50 = v102;
          if ( v49[9] > v50 )
            v50 = v49[9];
          v51 = v49[1];
          v49[9] = v50;
          v52 = v13;
          if ( v68 )
            v52 = v94;
          if ( v51 > v52 )
            v52 = v51;
          v53 = v49[5];
          v49[1] = v52;
          v54 = v14;
          if ( v68 )
            v54 = v98;
          if ( v53 > v54 )
            v54 = v53;
          v55 = v49[10];
          v49[5] = v54;
          v56 = v11;
          if ( v68 )
            v56 = v103;
          if ( v56 > v55 )
            v55 = v56;
          v49[10] = v55;
          v57 = v44;
          if ( v68 )
            v57 = v95;
          v58 = v49[2];
          if ( v57 > v58 )
            v58 = v57;
          v49[2] = v58;
          v59 = v46;
          if ( v68 )
            v59 = v99;
          v60 = v49[6];
          if ( v59 > v60 )
            v60 = v59;
          v49[6] = v60;
          v61 = v47;
          if ( v68 )
            v61 = v104;
          v62 = v49[11];
          if ( v61 > v62 )
            v62 = v61;
          v49[11] = v62;
          v63 = v48;
          if ( v68 )
            v63 = v96;
          v64 = v49[3];
          if ( v63 > v64 )
            v64 = v63;
          v65 = v88;
          if ( v68 )
            v65 = v100;
          v49[3] = v64;
          v66 = v49[7];
          if ( v65 > v66 )
            v66 = v65;
          v49[7] = v66;
          v45 = v68 + 1;
          v68 = v45;
        }
        while ( v45 < 2 );
        v8 = P;
        ++v69;
        v9 = &v76[32 * (*((_DWORD *)v76 + 1) - 1) + 40];
        v76 = v9;
        if ( v69 >= *((_DWORD *)P + 7) )
        {
LABEL_94:
          ExFreePoolWithTag(v8, 0x42696350u);
          return v4;
        }
      }
      while ( 1 )
      {
        v16 = (__int64)&v9[32 * v15 + 8];
        v17 = *(_BYTE *)(v16 + 1);
        if ( ((v17 - 1) & 0xF9) == 0 && v17 != 5 )
          break;
LABEL_49:
        v10 = *((_DWORD *)v9 + 1);
        if ( ++v15 >= v10 )
        {
          v11 = v91;
          v12 = v90;
          v14 = v86;
          v13 = v82;
          goto LABEL_51;
        }
      }
      if ( *(_BYTE *)v16 == 8 )
      {
LABEL_93:
        v8 = P;
        v4 = -1073741762;
        goto LABEL_94;
      }
      if ( v17 == 3 )
      {
        if ( (*(_BYTE *)(v16 + 4) & 0x44) == 0x40 )
          goto LABEL_15;
      }
      else if ( v17 != 7 )
      {
LABEL_13:
        if ( v17 != 1 || *(char *)(v16 + 4) >= 0 )
        {
          v20 = v17;
          v67 = 1;
          v72 = (struct _IO_RESOURCE_DESCRIPTOR *)&v9[32 * v15 + 8];
          v79 = RtlIoDecodeMemIoResource(v72, Alignment, 0LL, &MaximumAddress);
          while ( v15 < *((_DWORD *)v9 + 1) - 1 )
          {
            v21 = 32LL * (v15 + 1);
            if ( v9[v21 + 8] != 8 )
              break;
            ++v67;
            v16 = (__int64)&v9[v21 + 8];
            ++v15;
            if ( v20 != (unsigned __int8)v9[v21 + 9] )
              goto LABEL_93;
            v22 = RtlIoDecodeMemIoResource((PIO_RESOURCE_DESCRIPTOR)v16, &v73, 0LL, &v74);
            v23 = v79;
            if ( v79 <= v22 )
              v23 = v22;
            v24 = Alignment[0];
            v79 = v23;
            if ( Alignment[0] <= v73 )
              v24 = v73;
            Alignment[0] = v24;
            v25 = MaximumAddress;
            if ( MaximumAddress <= v74 )
              v25 = v74;
            MaximumAddress = v25;
          }
          if ( PciArbitrateRequirementInsideBridgeWindow(*v78, *(_QWORD *)(v77 + 64), v72, v67) )
          {
            v72 = (struct _IO_RESOURCE_DESCRIPTOR *)&v82;
            v26 = &v92;
            v75 = &v87;
            v27 = &v91;
            v28 = &v86;
            v29 = &v90;
            v30 = &v84;
            v31 = &v83;
            v32 = &v88;
          }
          else
          {
            v72 = (struct _IO_RESOURCE_DESCRIPTOR *)&v94;
            v26 = &v104;
            v75 = &v99;
            v27 = &v103;
            v28 = &v98;
            v29 = &v102;
            v30 = &v96;
            v31 = &v95;
            v32 = &v100;
          }
          v33 = v20 - 1;
          if ( v33 )
          {
            v34 = v33 - 2;
            if ( !v34 || v34 == 4 )
            {
              if ( (*(_BYTE *)(v16 + 4) & 4) != 0 )
              {
                v35 = (ULONGLONG *)v75;
                v36 = v79;
                *v28 += v79;
                v37 = Alignment[0];
                if ( *v35 > Alignment[0] )
                  v37 = *v35;
                *v35 = v37;
                if ( (MaximumAddress & 0xFFFFFFFF00000000uLL) == 0 )
                  *v32 += v36;
              }
              else
              {
                v38 = *v31;
                v39 = v79;
                *(_QWORD *)&v72->Option += v79;
                v40 = Alignment[0];
                if ( v38 > Alignment[0] )
                  v40 = v38;
                *v31 = v40;
                if ( (MaximumAddress & 0xFFFFFFFF00000000uLL) == 0 )
                  *v30 += v39;
              }
            }
          }
          else
          {
            v41 = *v27;
            v42 = v79;
            *v29 += v79;
            v43 = Alignment[0];
            if ( v41 > Alignment[0] )
              v43 = v41;
            *v27 = v43;
            if ( (MaximumAddress & 0xFFFFFFFF00000000uLL) == 0 )
              *v26 += v42;
          }
          goto LABEL_49;
        }
        goto LABEL_15;
      }
      if ( (*(_BYTE *)(v16 + 4) & 0x44) != 0x44 )
        goto LABEL_13;
LABEL_15:
      v18 = v10 - 1;
      if ( v15 < v18 )
      {
        do
        {
          v19 = v15 + 1;
          if ( v9[32 * v15 + 40] != 8 )
            break;
          ++v15;
        }
        while ( v19 < v18 );
      }
      goto LABEL_49;
    }
  }
  return result;
}
