/*
 * XREFs of PciBridgeGetRequirementsForDevice @ 0x1C0050AC8
 * Callers:
 *     PciBridgeComputeRequirements @ 0x1C00504C0 (PciBridgeComputeRequirements.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000B090 (__security_check_cookie.c)
 *     PciGetDeviceProperty @ 0x1C0033798 (PciGetDeviceProperty.c)
 *     PciArbitrateRequirementInsideBridgeWindow @ 0x1C004EC08 (PciArbitrateRequirementInsideBridgeWindow.c)
 */

__int64 __fastcall PciBridgeGetRequirementsForDevice(__int64 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  __int64 result; // rax
  _DWORD *v8; // r9
  char *v9; // r13
  unsigned int v10; // r10d
  unsigned int v11; // edx
  unsigned int v12; // edi
  __int64 v13; // rsi
  unsigned __int8 v14; // cl
  unsigned int v15; // edx
  unsigned int v16; // ecx
  int v17; // r12d
  __int64 v18; // rdx
  ULONGLONG v19; // rax
  ULONGLONG v20; // rcx
  ULONGLONG v21; // rax
  ULONGLONG v22; // rax
  bool v23; // al
  char *v24; // rdx
  int v25; // r12d
  int v26; // r12d
  ULONGLONG v27; // r8
  ULONGLONG v28; // rcx
  ULONGLONG v29; // rax
  ULONGLONG v30; // rax
  ULONGLONG v31; // rax
  ULONGLONG v32; // rcx
  ULONGLONG v33; // r8
  unsigned int i; // r11d
  _QWORD *v35; // r8
  char *v36; // rdx
  unsigned __int64 v37; // rcx
  unsigned __int64 v38; // rax
  unsigned __int64 v39; // rcx
  unsigned __int64 v40; // rax
  unsigned __int64 v41; // rcx
  unsigned __int64 v42; // rax
  unsigned __int64 v43; // rcx
  unsigned __int64 v44; // rax
  unsigned __int64 v45; // rcx
  unsigned __int64 v46; // rax
  unsigned __int64 v47; // rcx
  unsigned __int64 v48; // rax
  unsigned __int64 v49; // rcx
  unsigned __int64 v50; // rax
  unsigned __int64 v51; // rcx
  unsigned __int64 v52; // rax
  unsigned __int64 v53; // rcx
  unsigned __int8 v54; // [rsp+20h] [rbp-E0h]
  int v55; // [rsp+24h] [rbp-DCh]
  ULONGLONG MaximumAddress; // [rsp+28h] [rbp-D8h] BYREF
  PVOID P; // [rsp+30h] [rbp-D0h] BYREF
  ULONGLONG v58; // [rsp+38h] [rbp-C8h] BYREF
  ULONGLONG v59; // [rsp+40h] [rbp-C0h] BYREF
  struct _IO_RESOURCE_DESCRIPTOR *v60; // [rsp+48h] [rbp-B8h]
  __int64 v61; // [rsp+50h] [rbp-B0h]
  __int64 *v62; // [rsp+58h] [rbp-A8h]
  ULONGLONG v63; // [rsp+68h] [rbp-98h]
  ULONGLONG Alignment[2]; // [rsp+70h] [rbp-90h] BYREF
  char v65; // [rsp+80h] [rbp-80h] BYREF
  __int64 v66; // [rsp+88h] [rbp-78h]
  __int64 v67; // [rsp+90h] [rbp-70h]
  __int64 v68; // [rsp+98h] [rbp-68h]
  char v69; // [rsp+A0h] [rbp-60h]
  __int64 v70; // [rsp+A8h] [rbp-58h]
  __int64 v71; // [rsp+B0h] [rbp-50h]
  __int64 v72; // [rsp+B8h] [rbp-48h]
  char v73; // [rsp+C0h] [rbp-40h]
  __int64 v74; // [rsp+C8h] [rbp-38h]
  __int64 v75; // [rsp+D0h] [rbp-30h]
  __int64 v76; // [rsp+D8h] [rbp-28h]
  char v77; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v78; // [rsp+E8h] [rbp-18h]
  __int64 v79; // [rsp+F0h] [rbp-10h]
  __int64 v80; // [rsp+F8h] [rbp-8h]
  char v81; // [rsp+100h] [rbp+0h]
  __int64 v82; // [rsp+108h] [rbp+8h]
  __int64 v83; // [rsp+110h] [rbp+10h]
  __int64 v84; // [rsp+118h] [rbp+18h]
  char v85; // [rsp+120h] [rbp+20h]
  __int64 v86; // [rsp+128h] [rbp+28h]
  __int64 v87; // [rsp+130h] [rbp+30h]
  __int64 v88; // [rsp+138h] [rbp+38h]

  v4 = 0;
  v61 = a2;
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
  v62 = a1;
  result = PciGetDeviceProperty(*(PDEVICE_OBJECT *)(a2 + 64), DevicePropertyResourceRequirements, &P);
  if ( (int)result >= 0 )
  {
    v8 = P;
    if ( P )
    {
      v9 = (char *)P + 32;
      v10 = 0;
      v55 = 0;
      if ( !*((_DWORD *)P + 7) )
        goto LABEL_76;
      while ( 1 )
      {
        v11 = *((_DWORD *)v9 + 1);
        v12 = 0;
        v85 = 0;
        v77 = 0;
        v81 = 0;
        v86 = 0LL;
        v78 = 0LL;
        v82 = 0LL;
        v87 = 1LL;
        v79 = 1LL;
        v83 = 1LL;
        v88 = 0LL;
        v80 = 0LL;
        v84 = 0LL;
        v73 = 0;
        v65 = 0;
        v69 = 0;
        v74 = 0LL;
        v66 = 0LL;
        v70 = 0LL;
        v75 = 1LL;
        v67 = 1LL;
        v71 = 1LL;
        v76 = 0LL;
        v68 = 0LL;
        v72 = 0LL;
        if ( v11 )
          break;
LABEL_50:
        for ( i = 0; i < 2; ++i )
        {
          v35 = (_QWORD *)a3;
          v36 = &v65;
          if ( i )
            v35 = (_QWORD *)a4;
          else
            v36 = &v77;
          v37 = v35[9];
          if ( v37 <= *((_QWORD *)v36 + 9) )
            v37 = *((_QWORD *)v36 + 9);
          v38 = *((_QWORD *)v36 + 1);
          v35[9] = v37;
          v39 = v35[1];
          if ( v39 <= v38 )
            v39 = v38;
          v40 = *((_QWORD *)v36 + 5);
          v35[1] = v39;
          v41 = v35[5];
          if ( v41 <= v40 )
            v41 = v40;
          v42 = v35[10];
          v35[5] = v41;
          v43 = *((_QWORD *)v36 + 10);
          if ( v43 <= v42 )
            v43 = v42;
          v44 = v35[2];
          v35[10] = v43;
          v45 = *((_QWORD *)v36 + 2);
          if ( v45 <= v44 )
            v45 = v44;
          v46 = v35[6];
          v35[2] = v45;
          v47 = *((_QWORD *)v36 + 6);
          if ( v47 <= v46 )
            v47 = v46;
          v48 = v35[11];
          v35[6] = v47;
          v49 = *((_QWORD *)v36 + 11);
          if ( v49 <= v48 )
            v49 = v48;
          v50 = v35[3];
          v35[11] = v49;
          v51 = *((_QWORD *)v36 + 3);
          if ( v51 <= v50 )
            v51 = v50;
          v52 = v35[7];
          v35[3] = v51;
          v53 = *((_QWORD *)v36 + 7);
          if ( v53 <= v52 )
            v53 = v52;
          v35[7] = v53;
        }
        v55 = ++v10;
        v9 += 32 * (unsigned int)(*((_DWORD *)v9 + 1) - 1) + 40;
        if ( v10 >= v8[7] )
        {
LABEL_76:
          ExFreePoolWithTag(v8, 0x42696350u);
          return v4;
        }
      }
      while ( 1 )
      {
        v13 = (__int64)&v9[32 * v12 + 8];
        v14 = *(_BYTE *)(v13 + 1);
        if ( ((v14 - 1) & 0xF9) == 0 && v14 != 5 )
          break;
LABEL_48:
        v11 = *((_DWORD *)v9 + 1);
        if ( ++v12 >= v11 )
        {
          v8 = P;
          v10 = v55;
          goto LABEL_50;
        }
      }
      if ( *(_BYTE *)v13 == 8 )
      {
LABEL_75:
        v8 = P;
        v4 = -1073741762;
        goto LABEL_76;
      }
      if ( v14 == 3 )
      {
        if ( (*(_BYTE *)(v13 + 4) & 0x44) == 0x40 )
          goto LABEL_15;
      }
      else if ( v14 != 7 )
      {
LABEL_13:
        if ( v14 != 1 || *(char *)(v13 + 4) >= 0 )
        {
          v17 = v14;
          v54 = 1;
          v60 = (struct _IO_RESOURCE_DESCRIPTOR *)&v9[32 * v12 + 8];
          v63 = RtlIoDecodeMemIoResource(v60, Alignment, 0LL, &MaximumAddress);
          while ( v12 < *((_DWORD *)v9 + 1) - 1 )
          {
            v18 = 32LL * (v12 + 1);
            if ( v9[v18 + 8] != 8 )
              break;
            ++v54;
            v13 = (__int64)&v9[v18 + 8];
            ++v12;
            if ( v17 != (unsigned __int8)v9[v18 + 9] )
              goto LABEL_75;
            v19 = RtlIoDecodeMemIoResource((PIO_RESOURCE_DESCRIPTOR)v13, &v58, 0LL, &v59);
            v20 = v63;
            if ( v63 <= v19 )
              v20 = v19;
            v21 = Alignment[0];
            v63 = v20;
            if ( Alignment[0] <= v58 )
              v21 = v58;
            Alignment[0] = v21;
            v22 = MaximumAddress;
            if ( MaximumAddress <= v59 )
              v22 = v59;
            MaximumAddress = v22;
          }
          v23 = PciArbitrateRequirementInsideBridgeWindow(*v62, *(_QWORD *)(v61 + 64), v60, v54);
          v24 = &v77;
          if ( !v23 )
            v24 = &v65;
          v25 = v17 - 1;
          if ( v25 )
          {
            v26 = v25 - 2;
            if ( !v26 || v26 == 4 )
            {
              v27 = v63;
              v28 = Alignment[0];
              if ( (*(_BYTE *)(v13 + 4) & 4) != 0 )
              {
                v29 = *((_QWORD *)v24 + 6);
                *((_QWORD *)v24 + 5) += v63;
                if ( v29 > v28 )
                  v28 = v29;
                *((_QWORD *)v24 + 6) = v28;
                if ( (MaximumAddress & 0xFFFFFFFF00000000uLL) == 0 )
                  *((_QWORD *)v24 + 7) += v27;
              }
              else
              {
                v30 = *((_QWORD *)v24 + 2);
                *((_QWORD *)v24 + 1) += v63;
                if ( v30 > v28 )
                  v28 = v30;
                *((_QWORD *)v24 + 2) = v28;
                if ( (MaximumAddress & 0xFFFFFFFF00000000uLL) == 0 )
                  *((_QWORD *)v24 + 3) += v27;
              }
            }
          }
          else
          {
            v31 = *((_QWORD *)v24 + 10);
            v32 = Alignment[0];
            v33 = v63;
            *((_QWORD *)v24 + 9) += v63;
            if ( v31 > v32 )
              v32 = v31;
            *((_QWORD *)v24 + 10) = v32;
            if ( (MaximumAddress & 0xFFFFFFFF00000000uLL) == 0 )
              *((_QWORD *)v24 + 11) += v33;
          }
          goto LABEL_48;
        }
        goto LABEL_15;
      }
      if ( (*(_BYTE *)(v13 + 4) & 0x44) != 0x44 )
        goto LABEL_13;
LABEL_15:
      v15 = v11 - 1;
      if ( v12 < v15 )
      {
        do
        {
          v16 = v12 + 1;
          if ( v9[32 * v12 + 40] != 8 )
            break;
          ++v12;
        }
        while ( v16 < v15 );
      }
      goto LABEL_48;
    }
  }
  return result;
}
