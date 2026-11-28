/*
 * XREFs of PciBridgeGetRequirementsForDevice @ 0x1C0058198
 * Callers:
 *     PciBridgeComputeRequirements @ 0x1C0057A34 (PciBridgeComputeRequirements.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000D660 (__security_check_cookie.c)
 *     memset @ 0x1C000E840 (memset.c)
 *     PciGetDeviceProperty @ 0x1C0036F50 (PciGetDeviceProperty.c)
 *     PciArbitrateRequirementInsideBridgeWindow @ 0x1C0055D00 (PciArbitrateRequirementInsideBridgeWindow.c)
 */

__int64 __fastcall PciBridgeGetRequirementsForDevice(__int64 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v6; // ebx
  __int64 v7; // r12
  __int64 result; // rax
  PVOID v9; // r8
  char *v10; // r13
  unsigned int v11; // edx
  unsigned __int64 v12; // r10
  unsigned __int64 v13; // r11
  unsigned __int64 v14; // rsi
  unsigned int v15; // edi
  __int64 v16; // rsi
  unsigned __int8 v17; // cl
  unsigned int v18; // edx
  unsigned int v19; // ecx
  int v20; // r12d
  __int64 v21; // rdx
  ULONGLONG v22; // rax
  ULONGLONG v23; // rcx
  ULONGLONG v24; // rax
  ULONGLONG v25; // rax
  _QWORD *v26; // rdx
  unsigned __int64 *v27; // r10
  _QWORD *v28; // rax
  _QWORD *v29; // rcx
  _QWORD *v30; // r8
  unsigned __int64 *v31; // r11
  _QWORD *v32; // r9
  int v33; // r12d
  int v34; // r12d
  __int64 *v35; // rdx
  __int64 v36; // r8
  __int64 v37; // rcx
  unsigned __int64 v38; // rax
  __int64 v39; // rdx
  unsigned __int64 v40; // rcx
  unsigned __int64 v41; // rax
  __int64 v42; // r8
  unsigned __int64 v43; // rcx
  unsigned __int64 v44; // rdi
  unsigned int v45; // eax
  unsigned __int64 v46; // r8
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
  ULONGLONG MaximumAddress; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v70; // [rsp+38h] [rbp-C8h]
  PVOID P; // [rsp+40h] [rbp-C0h] BYREF
  struct _IO_RESOURCE_DESCRIPTOR *v72; // [rsp+48h] [rbp-B8h]
  ULONGLONG v73; // [rsp+50h] [rbp-B0h] BYREF
  ULONGLONG v74; // [rsp+58h] [rbp-A8h] BYREF
  __int64 *v75; // [rsp+60h] [rbp-A0h]
  char *v76; // [rsp+68h] [rbp-98h]
  __int64 v77; // [rsp+70h] [rbp-90h]
  __int64 *v78; // [rsp+78h] [rbp-88h]
  _QWORD v79[44]; // [rsp+80h] [rbp-80h] BYREF

  v77 = a2;
  v78 = a1;
  v6 = 0;
  MaximumAddress = 0LL;
  memset(v79, 0, sizeof(v79));
  *(_BYTE *)(a3 + 64) = 0;
  v7 = 1LL;
  *(_QWORD *)(a3 + 80) = 1LL;
  *(_QWORD *)(a3 + 16) = 1LL;
  *(_QWORD *)(a3 + 48) = 1LL;
  *(_BYTE *)a3 = 0;
  *(_BYTE *)(a3 + 32) = 0;
  *(_QWORD *)(a3 + 72) = 0LL;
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
  result = PciGetDeviceProperty(*(PDEVICE_OBJECT *)(a2 + 112), DevicePropertyResourceRequirements, &P);
  if ( (int)result >= 0 )
  {
    v9 = P;
    if ( P )
    {
      v10 = (char *)P + 32;
      v70 = 0;
      v76 = (char *)P + 32;
      if ( !*((_DWORD *)P + 7) )
        goto LABEL_94;
      while ( 1 )
      {
        v11 = *((_DWORD *)v10 + 1);
        v79[6] = 1LL;
        v12 = 0LL;
        v79[10] = 1LL;
        v13 = 0LL;
        v79[34] = 1LL;
        v14 = 0LL;
        v79[26] = 1LL;
        v15 = 0;
        v79[30] = 1LL;
        LOBYTE(v79[12]) = 0;
        LOBYTE(v79[4]) = 0;
        LOBYTE(v79[8]) = 0;
        v79[13] = 0LL;
        v79[5] = 0LL;
        v79[9] = 0LL;
        v79[14] = 1LL;
        v79[15] = 0LL;
        v79[7] = 0LL;
        v79[11] = 0LL;
        LOBYTE(v79[32]) = 0;
        LOBYTE(v79[24]) = 0;
        LOBYTE(v79[28]) = 0;
        v79[33] = 0LL;
        v79[25] = 0LL;
        v79[29] = 0LL;
        v79[35] = 0LL;
        v79[27] = 0LL;
        v79[31] = 0LL;
        if ( v11 )
          break;
LABEL_51:
        v44 = v79[6];
        v45 = 0;
        v46 = v79[10];
        v47 = v79[15];
        v48 = v79[7];
        v68 = 0;
        do
        {
          v49 = (_QWORD *)a3;
          v50 = v12;
          if ( v45 )
            v49 = (_QWORD *)a4;
          if ( v68 )
            v50 = v79[33];
          if ( v49[9] > v50 )
            v50 = v49[9];
          v51 = v49[1];
          v49[9] = v50;
          v52 = v13;
          if ( v68 )
            v52 = v79[25];
          if ( v51 > v52 )
            v52 = v51;
          v53 = v49[5];
          v49[1] = v52;
          v54 = v14;
          if ( v68 )
            v54 = v79[29];
          if ( v53 > v54 )
            v54 = v53;
          v55 = v49[10];
          v49[5] = v54;
          v56 = v7;
          if ( v68 )
            v56 = v79[34];
          if ( v56 > v55 )
            v55 = v56;
          v49[10] = v55;
          v57 = v44;
          if ( v68 )
            v57 = v79[26];
          v58 = v49[2];
          if ( v57 > v58 )
            v58 = v57;
          v49[2] = v58;
          v59 = v46;
          if ( v68 )
            v59 = v79[30];
          v60 = v49[6];
          if ( v59 > v60 )
            v60 = v59;
          v49[6] = v60;
          v61 = v47;
          if ( v68 )
            v61 = v79[35];
          v62 = v49[11];
          if ( v61 > v62 )
            v62 = v61;
          v49[11] = v62;
          v63 = v48;
          if ( v68 )
            v63 = v79[27];
          v64 = v49[3];
          if ( v63 > v64 )
            v64 = v63;
          v65 = v79[11];
          if ( v68 )
            v65 = v79[31];
          v49[3] = v64;
          v66 = v49[7];
          if ( v65 > v66 )
            v66 = v65;
          v49[7] = v66;
          v45 = v68 + 1;
          v68 = v45;
        }
        while ( v45 < 2 );
        v7 = 1LL;
        v9 = P;
        ++v70;
        v10 = &v76[32 * (*((_DWORD *)v76 + 1) - 1) + 40];
        v76 = v10;
        if ( v70 >= *((_DWORD *)P + 7) )
        {
LABEL_94:
          ExFreePoolWithTag(v9, 0x42696350u);
          return v6;
        }
      }
      while ( 1 )
      {
        v16 = (__int64)&v10[32 * v15 + 8];
        v17 = *(_BYTE *)(v16 + 1);
        if ( ((v17 - 1) & 0xF9) == 0 && v17 != 5 )
          break;
LABEL_49:
        v11 = *((_DWORD *)v10 + 1);
        if ( ++v15 >= v11 )
        {
          v7 = v79[14];
          v12 = v79[13];
          v14 = v79[9];
          v13 = v79[5];
          goto LABEL_51;
        }
      }
      if ( *(_BYTE *)v16 == 8 )
      {
LABEL_93:
        v9 = P;
        v6 = -1073741762;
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
          v72 = (struct _IO_RESOURCE_DESCRIPTOR *)&v10[32 * v15 + 8];
          v79[1] = RtlIoDecodeMemIoResource(v72, &v79[2], 0LL, &MaximumAddress);
          while ( v15 < *((_DWORD *)v10 + 1) - 1 )
          {
            v21 = 32LL * (v15 + 1);
            if ( v10[v21 + 8] != 8 )
              break;
            ++v67;
            v16 = (__int64)&v10[v21 + 8];
            ++v15;
            if ( v20 != (unsigned __int8)v10[v21 + 9] )
              goto LABEL_93;
            v22 = RtlIoDecodeMemIoResource((PIO_RESOURCE_DESCRIPTOR)v16, &v73, 0LL, &v74);
            v23 = v79[1];
            if ( v79[1] <= v22 )
              v23 = v22;
            v24 = v79[2];
            v79[1] = v23;
            if ( v79[2] <= v73 )
              v24 = v73;
            v79[2] = v24;
            v25 = MaximumAddress;
            if ( MaximumAddress <= v74 )
              v25 = v74;
            MaximumAddress = v25;
          }
          if ( PciArbitrateRequirementInsideBridgeWindow(*v78, *(_QWORD *)(v77 + 112), v72, v67) )
          {
            v72 = (struct _IO_RESOURCE_DESCRIPTOR *)&v79[5];
            v26 = &v79[15];
            v75 = &v79[10];
            v27 = &v79[14];
            v28 = &v79[9];
            v29 = &v79[13];
            v30 = &v79[7];
            v31 = &v79[6];
            v32 = &v79[11];
          }
          else
          {
            v72 = (struct _IO_RESOURCE_DESCRIPTOR *)&v79[25];
            v26 = &v79[35];
            v75 = &v79[30];
            v27 = &v79[34];
            v28 = &v79[29];
            v29 = &v79[33];
            v30 = &v79[27];
            v31 = &v79[26];
            v32 = &v79[31];
          }
          v33 = v20 - 1;
          if ( v33 )
          {
            v34 = v33 - 2;
            if ( !v34 || v34 == 4 )
            {
              if ( (*(_BYTE *)(v16 + 4) & 4) != 0 )
              {
                v35 = v75;
                v36 = v79[1];
                *v28 += v79[1];
                v37 = v79[2];
                if ( (unsigned __int64)*v35 > v79[2] )
                  v37 = *v35;
                *v35 = v37;
                if ( (MaximumAddress & 0xFFFFFFFF00000000uLL) == 0 )
                  *v32 += v36;
              }
              else
              {
                v38 = *v31;
                v39 = v79[1];
                *(_QWORD *)&v72->Option += v79[1];
                v40 = v79[2];
                if ( v38 > v79[2] )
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
            v42 = v79[1];
            *v29 += v79[1];
            v43 = v79[2];
            if ( v41 > v79[2] )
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
      v18 = v11 - 1;
      if ( v15 < v18 )
      {
        do
        {
          v19 = v15 + 1;
          if ( v10[32 * v15 + 40] != 8 )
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
