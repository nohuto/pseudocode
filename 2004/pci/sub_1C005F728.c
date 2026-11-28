/*
 * XREFs of sub_1C005F728 @ 0x1C005F728
 * Callers:
 *     DosGetMessage @ 0x1C005EFB0 (DosGetMessage.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 *     sub_1C0040830 @ 0x1C0040830 (sub_1C0040830.c)
 *     sub_1C00516A0 @ 0x1C00516A0 (sub_1C00516A0.c)
 */

__int64 __fastcall sub_1C005F728(__int64 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v7; // ebx
  __int64 v8; // r12
  _DEVICE_OBJECT *v9; // rcx
  __int64 result; // rax
  PVOID v11; // r8
  char *v12; // r13
  unsigned int v13; // edx
  unsigned __int64 v14; // r10
  unsigned __int64 v15; // r11
  unsigned __int64 v16; // rsi
  unsigned int v17; // edi
  __int64 v18; // rsi
  char v19; // cl
  unsigned int v20; // edx
  unsigned int v21; // ecx
  int v22; // r12d
  __int64 v23; // rdx
  ULONGLONG v24; // rax
  ULONGLONG v25; // rcx
  ULONGLONG v26; // rax
  ULONGLONG v27; // rax
  unsigned __int64 *v28; // rdx
  __int64 *v29; // r10
  unsigned __int64 *v30; // rax
  unsigned __int64 *v31; // rcx
  unsigned __int64 *v32; // r8
  __int64 *v33; // r11
  unsigned __int64 *v34; // r9
  int v35; // r12d
  int v36; // r12d
  ULONGLONG *v37; // rdx
  __int64 v38; // r8
  ULONGLONG v39; // rcx
  ULONGLONG v40; // rax
  __int64 v41; // rdx
  ULONGLONG v42; // rcx
  ULONGLONG v43; // rax
  __int64 v44; // r8
  ULONGLONG v45; // rcx
  __int64 v46; // rdi
  unsigned int v47; // eax
  __int64 v48; // r8
  unsigned __int64 v49; // r9
  unsigned __int64 v50; // r13
  _QWORD *v51; // rdx
  unsigned __int64 v52; // rcx
  unsigned __int64 v53; // rax
  unsigned __int64 v54; // rcx
  unsigned __int64 v55; // rax
  unsigned __int64 v56; // rcx
  unsigned __int64 v57; // rax
  unsigned __int64 v58; // rcx
  unsigned __int64 v59; // rcx
  unsigned __int64 v60; // rax
  unsigned __int64 v61; // rcx
  unsigned __int64 v62; // rax
  unsigned __int64 v63; // rcx
  unsigned __int64 v64; // rax
  unsigned __int64 v65; // rcx
  unsigned __int64 v66; // rax
  unsigned __int64 v67; // rcx
  unsigned __int64 v68; // rax
  unsigned __int8 v69; // [rsp+20h] [rbp-E0h]
  unsigned int v70; // [rsp+28h] [rbp-D8h]
  ULONGLONG MaximumAddress; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v72; // [rsp+38h] [rbp-C8h]
  PVOID P; // [rsp+40h] [rbp-C0h] BYREF
  struct _IO_RESOURCE_DESCRIPTOR *v74; // [rsp+48h] [rbp-B8h]
  ULONGLONG v75; // [rsp+50h] [rbp-B0h] BYREF
  ULONGLONG v76; // [rsp+58h] [rbp-A8h] BYREF
  __int64 *v77; // [rsp+60h] [rbp-A0h]
  char *v78; // [rsp+68h] [rbp-98h]
  __int64 v79; // [rsp+70h] [rbp-90h]
  __int64 *v80; // [rsp+78h] [rbp-88h]
  __int128 v81; // [rsp+80h] [rbp-80h]
  ULONGLONG Alignment[2]; // [rsp+90h] [rbp-70h] BYREF
  __m128 v83; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v84; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int64 v85; // [rsp+B8h] [rbp-48h] BYREF
  char v86; // [rsp+C0h] [rbp-40h]
  unsigned __int64 v87; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v88; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int64 v89; // [rsp+D8h] [rbp-28h] BYREF
  char v90; // [rsp+E0h] [rbp-20h]
  unsigned __int64 v91; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v92; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int64 v93; // [rsp+F8h] [rbp-8h] BYREF
  __m128 v94; // [rsp+140h] [rbp+40h] BYREF
  __int64 v95; // [rsp+150h] [rbp+50h] BYREF
  unsigned __int64 v96; // [rsp+158h] [rbp+58h] BYREF
  char v97; // [rsp+160h] [rbp+60h]
  unsigned __int64 v98; // [rsp+168h] [rbp+68h] BYREF
  __int64 v99; // [rsp+170h] [rbp+70h] BYREF
  unsigned __int64 v100; // [rsp+178h] [rbp+78h] BYREF
  char v101; // [rsp+180h] [rbp+80h]
  unsigned __int64 v102; // [rsp+188h] [rbp+88h] BYREF
  __int64 v103; // [rsp+190h] [rbp+90h] BYREF
  unsigned __int64 v104; // [rsp+198h] [rbp+98h] BYREF

  v79 = a2;
  v80 = a1;
  sub_1C000FAC0(&v83, 0, 0xA0uLL);
  sub_1C000FAC0(&v94, 0, 0xA0uLL);
  v7 = 0;
  *(_BYTE *)(a3 + 64) = 0;
  *(_BYTE *)a3 = 0;
  *(_BYTE *)(a3 + 32) = 0;
  *(_QWORD *)(a3 + 72) = 0LL;
  v8 = 1LL;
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
  v9 = *(_DEVICE_OBJECT **)(a2 + 128);
  MaximumAddress = 0LL;
  v81 = 0LL;
  P = 0LL;
  *(_OWORD *)Alignment = 0LL;
  v75 = 0LL;
  v76 = 0LL;
  result = sub_1C0040830(v9, DevicePropertyResourceRequirements, &P);
  if ( (int)result >= 0 )
  {
    v11 = P;
    if ( P )
    {
      v12 = (char *)P + 32;
      v72 = 0;
      v78 = (char *)P + 32;
      if ( !*((_DWORD *)P + 7) )
        goto LABEL_94;
      while ( 1 )
      {
        v13 = *((_DWORD *)v12 + 1);
        v84 = 1LL;
        v14 = 0LL;
        v88 = 1LL;
        v15 = 0LL;
        v103 = 1LL;
        v16 = 0LL;
        v95 = 1LL;
        v17 = 0;
        v99 = 1LL;
        v90 = 0;
        v83.m128_i8[0] = 0;
        v86 = 0;
        v91 = 0LL;
        v83.m128_u64[1] = 0LL;
        v87 = 0LL;
        v92 = 1LL;
        v93 = 0LL;
        v85 = 0LL;
        v89 = 0LL;
        v101 = 0;
        v94.m128_i8[0] = 0;
        v97 = 0;
        v102 = 0LL;
        v94.m128_u64[1] = 0LL;
        v98 = 0LL;
        v104 = 0LL;
        v96 = 0LL;
        v100 = 0LL;
        if ( v13 )
          break;
LABEL_51:
        v46 = v84;
        v47 = 0;
        v48 = v88;
        v49 = v93;
        v50 = v85;
        v70 = 0;
        do
        {
          v51 = (_QWORD *)a3;
          v52 = v14;
          if ( v47 )
            v51 = (_QWORD *)a4;
          if ( v70 )
            v52 = v102;
          if ( v51[9] > v52 )
            v52 = v51[9];
          v53 = v51[1];
          v51[9] = v52;
          v54 = v15;
          if ( v70 )
            v54 = v94.m128_u64[1];
          if ( v53 > v54 )
            v54 = v53;
          v55 = v51[5];
          v51[1] = v54;
          v56 = v16;
          if ( v70 )
            v56 = v98;
          if ( v55 > v56 )
            v56 = v55;
          v57 = v51[10];
          v51[5] = v56;
          v58 = v8;
          if ( v70 )
            v58 = v103;
          if ( v58 > v57 )
            v57 = v58;
          v51[10] = v57;
          v59 = v46;
          if ( v70 )
            v59 = v95;
          v60 = v51[2];
          if ( v59 > v60 )
            v60 = v59;
          v51[2] = v60;
          v61 = v48;
          if ( v70 )
            v61 = v99;
          v62 = v51[6];
          if ( v61 > v62 )
            v62 = v61;
          v51[6] = v62;
          v63 = v49;
          if ( v70 )
            v63 = v104;
          v64 = v51[11];
          if ( v63 > v64 )
            v64 = v63;
          v51[11] = v64;
          v65 = v50;
          if ( v70 )
            v65 = v96;
          v66 = v51[3];
          if ( v65 > v66 )
            v66 = v65;
          v67 = v89;
          if ( v70 )
            v67 = v100;
          v51[3] = v66;
          v68 = v51[7];
          if ( v67 > v68 )
            v68 = v67;
          v51[7] = v68;
          v47 = v70 + 1;
          v70 = v47;
        }
        while ( v47 < 2 );
        v8 = 1LL;
        v11 = P;
        ++v72;
        v12 = &v78[32 * (*((_DWORD *)v78 + 1) - 1) + 40];
        v78 = v12;
        if ( v72 >= *((_DWORD *)P + 7) )
        {
LABEL_94:
          ExFreePoolWithTag(v11, 0x42696350u);
          return v7;
        }
      }
      while ( 1 )
      {
        v18 = (__int64)&v12[32 * v17 + 8];
        v19 = *(_BYTE *)(v18 + 1);
        if ( ((v19 - 1) & 0xF9) == 0 && v19 != 5 )
          break;
LABEL_49:
        v13 = *((_DWORD *)v12 + 1);
        if ( ++v17 >= v13 )
        {
          v8 = v92;
          v14 = v91;
          v16 = v87;
          v15 = v83.m128_u64[1];
          goto LABEL_51;
        }
      }
      if ( *(_BYTE *)v18 == 8 )
      {
LABEL_93:
        v11 = P;
        v7 = -1073741762;
        goto LABEL_94;
      }
      if ( v19 == 3 )
      {
        if ( (*(_BYTE *)(v18 + 4) & 0x44) == 0x40 )
          goto LABEL_15;
      }
      else if ( v19 != 7 )
      {
LABEL_13:
        if ( v19 != 1 || *(char *)(v18 + 4) >= 0 )
        {
          v22 = *(unsigned __int8 *)(v18 + 1);
          v69 = 1;
          v74 = (struct _IO_RESOURCE_DESCRIPTOR *)&v12[32 * v17 + 8];
          *((_QWORD *)&v81 + 1) = RtlIoDecodeMemIoResource(v74, Alignment, 0LL, &MaximumAddress);
          while ( v17 < *((_DWORD *)v12 + 1) - 1 )
          {
            v23 = 32LL * (v17 + 1);
            if ( v12[v23 + 8] != 8 )
              break;
            ++v69;
            v18 = (__int64)&v12[v23 + 8];
            ++v17;
            if ( v22 != (unsigned __int8)v12[v23 + 9] )
              goto LABEL_93;
            v24 = RtlIoDecodeMemIoResource((PIO_RESOURCE_DESCRIPTOR)v18, &v75, 0LL, &v76);
            v25 = *((_QWORD *)&v81 + 1);
            if ( *((_QWORD *)&v81 + 1) <= v24 )
              v25 = v24;
            v26 = Alignment[0];
            *((_QWORD *)&v81 + 1) = v25;
            if ( Alignment[0] <= v75 )
              v26 = v75;
            Alignment[0] = v26;
            v27 = MaximumAddress;
            if ( MaximumAddress <= v76 )
              v27 = v76;
            MaximumAddress = v27;
          }
          if ( sub_1C00516A0(*v80, *(_QWORD *)(v79 + 128), v74, v69) )
          {
            v74 = (struct _IO_RESOURCE_DESCRIPTOR *)&v83.m128_u16[4];
            v28 = &v93;
            v77 = &v88;
            v29 = &v92;
            v30 = &v87;
            v31 = &v91;
            v32 = &v85;
            v33 = &v84;
            v34 = &v89;
          }
          else
          {
            v74 = (struct _IO_RESOURCE_DESCRIPTOR *)&v94.m128_u16[4];
            v28 = &v104;
            v77 = &v99;
            v29 = &v103;
            v30 = &v98;
            v31 = &v102;
            v32 = &v96;
            v33 = &v95;
            v34 = &v100;
          }
          v35 = v22 - 1;
          if ( v35 )
          {
            v36 = v35 - 2;
            if ( !v36 || v36 == 4 )
            {
              if ( (*(_BYTE *)(v18 + 4) & 4) != 0 )
              {
                v37 = (ULONGLONG *)v77;
                v38 = *((_QWORD *)&v81 + 1);
                *v30 += *((_QWORD *)&v81 + 1);
                v39 = Alignment[0];
                if ( *v37 > Alignment[0] )
                  v39 = *v37;
                *v37 = v39;
                if ( (MaximumAddress & 0xFFFFFFFF00000000uLL) == 0 )
                  *v34 += v38;
              }
              else
              {
                v40 = *v33;
                v41 = *((_QWORD *)&v81 + 1);
                *(_QWORD *)&v74->Option += *((_QWORD *)&v81 + 1);
                v42 = Alignment[0];
                if ( v40 > Alignment[0] )
                  v42 = v40;
                *v33 = v42;
                if ( (MaximumAddress & 0xFFFFFFFF00000000uLL) == 0 )
                  *v32 += v41;
              }
            }
          }
          else
          {
            v43 = *v29;
            v44 = *((_QWORD *)&v81 + 1);
            *v31 += *((_QWORD *)&v81 + 1);
            v45 = Alignment[0];
            if ( v43 > Alignment[0] )
              v45 = v43;
            *v29 = v45;
            if ( (MaximumAddress & 0xFFFFFFFF00000000uLL) == 0 )
              *v28 += v44;
          }
          goto LABEL_49;
        }
        goto LABEL_15;
      }
      if ( (*(_BYTE *)(v18 + 4) & 0x44) != 0x44 )
        goto LABEL_13;
LABEL_15:
      v20 = v13 - 1;
      if ( v17 < v20 )
      {
        do
        {
          v21 = v17 + 1;
          if ( v12[32 * v17 + 40] != 8 )
            break;
          ++v17;
        }
        while ( v21 < v20 );
      }
      goto LABEL_49;
    }
  }
  return result;
}
