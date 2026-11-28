/*
 * XREFs of ?TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@KPEAKPEBU_EVENT_RECORD@@PEAG@Z @ 0x1800ADF50
 * Callers:
 *     ?GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@PEAVEtwDecodingFailureSite@23@@Z @ 0x18005B640 (-GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformat.c)
 * Callees:
 *     ??$ReadFields@UPropertyCounter@?1??TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@KPEAKPEBU_EVENT_RECORD@@PEAG@Z@@MetadataReader@TraceLogging@@AEAAKAEAIAEAUField@01@QEAUFieldNode@01@AEAEAEAUPropertyCounter@?1??TeiFromPayload@01@SAKPEAU_TRACE_EVENT_INFO@@KPEAKPEBU_EVENT_RECORD@@PEAG@Z@@Z @ 0x1800AF4B0 (--$ReadFields@UPropertyCounter@-1--TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVE.c)
 *     ??$ReadValue@G@MetadataReader@TraceLogging@@QEAAKAEAG@Z @ 0x1800AF94C (--$ReadValue@G@MetadataReader@TraceLogging@@QEAAKAEAG@Z.c)
 *     ??$Skip@G@MetadataReader@TraceLogging@@AEAAKG@Z @ 0x180126288 (--$Skip@G@MetadataReader@TraceLogging@@AEAAKG@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     memset_0 @ 0x1801649B8 (memset_0.c)
 *     memcpy_0 @ 0x1802A6117 (memcpy_0.c)
 */

__int64 __fastcall TraceLogging::MetadataReader::TeiFromPayload(
        struct _TRACE_EVENT_INFO *a1,
        unsigned int a2,
        unsigned int *a3,
        const char **a4,
        unsigned __int16 *a5)
{
  struct _TRACE_EVENT_INFO *v6; // r12
  unsigned int v7; // r13d
  const char *v8; // r9
  const char *v9; // r14
  __int64 v10; // rax
  const char *v11; // rbx
  __int64 v12; // rdi
  const char *v13; // rdi
  unsigned __int16 v14; // si
  const char *v15; // rbx
  unsigned __int16 v16; // si
  unsigned __int16 v17; // ax
  const char *v18; // r8
  unsigned __int16 v19; // si
  __int64 v20; // rax
  unsigned __int16 v21; // si
  ULONG v22; // r15d
  unsigned int v23; // r14d
  const struct _EVENT_RECORD *v24; // rax
  EVENT_DESCRIPTOR v25; // xmm0
  unsigned __int8 v26; // al
  unsigned int v27; // r10d
  wchar_t *v28; // rdi
  unsigned int v29; // r8d
  wchar_t *v30; // rdx
  const char *v31; // rdi
  wchar_t v32; // r9
  const char *v33; // r11
  unsigned int v34; // r8d
  unsigned __int8 v35; // bl
  char *v36; // rdx
  ULONG v37; // r14d
  wchar_t *v38; // rdi
  unsigned int v39; // r11d
  unsigned __int8 v40; // al
  wchar_t *v41; // r8
  unsigned int v42; // r9d
  char *v43; // rdi
  wchar_t v44; // r10
  char *v45; // rbx
  unsigned int v46; // r9d
  unsigned int v47; // r14d
  wchar_t *v48; // rdi
  char *v49; // r13
  __int64 v50; // rdx
  char v51; // r8
  __int64 v52; // rcx
  unsigned int v53; // r14d
  __int64 v54; // r11
  char *v55; // rax
  char *v56; // rdx
  char v57; // r12
  unsigned __int8 v58; // r15
  __int64 v59; // r15
  unsigned int v60; // r8d
  char *v61; // rax
  unsigned __int8 v62; // cl
  unsigned int v63; // ebx
  wchar_t *v64; // r9
  unsigned int v65; // r10d
  char *v66; // rdx
  wchar_t v67; // r8
  char *v68; // r11
  unsigned int v69; // r10d
  __int64 v70; // rax
  int *v71; // r10
  int v72; // eax
  char v73; // si
  unsigned __int8 v74; // di
  char v75; // r12
  unsigned int v76; // edx
  char *v77; // r8
  int v78; // eax
  __int16 v79; // ax
  struct _TRACE_EVENT_INFO *v80; // r12
  ULONG v81; // eax
  char v83; // si
  char v84; // di
  unsigned int v85; // ecx
  wchar_t v86; // ax
  __int64 v87; // rax
  unsigned int v88; // edx
  unsigned int v89; // edx
  char v90; // al
  unsigned int v91; // r9d
  char v92; // r10
  ULONG MapNameOffset; // ecx
  ULONG v94; // ecx
  __int16 CustomSchemaOffset; // dx
  int v96; // eax
  unsigned __int8 v97; // r15
  int v98; // eax
  __int16 v99; // cx
  char *v100; // rsi
  unsigned int v101; // ebx
  unsigned int v102; // r9d
  wchar_t *v103; // rdi
  wchar_t *v104; // r8
  unsigned __int8 v105; // al
  char *v106; // r11
  wchar_t v107; // dx
  char *v108; // r10
  unsigned int v109; // r9d
  unsigned int v110; // r11d
  const wchar_t *v111; // rcx
  unsigned int v112; // edx
  int v113; // r8d
  char v114; // cl
  char v115; // si
  __int64 v116; // rbx
  unsigned int v117; // eax
  char v118; // cl
  char v119; // si
  __int64 v120; // rdx
  unsigned int v121; // eax
  const char *v122; // rdx
  __int64 v123; // r8
  unsigned __int8 v124; // cl
  int *v125; // r10
  unsigned int v126; // r11d
  wchar_t *v127; // rdi
  unsigned int v128; // r10d
  unsigned int v129; // r9d
  wchar_t *v130; // r8
  char *v131; // rsi
  unsigned __int8 v132; // al
  char *v133; // rbx
  wchar_t v134; // dx
  char *v135; // r11
  unsigned int v136; // r9d
  unsigned int v137; // ecx
  int v138; // r8d
  const wchar_t *v139; // rdx
  unsigned int v140; // edx
  int v141; // r14d
  int v142; // ecx
  __int64 v143; // rbx
  wchar_t *v144; // rcx
  unsigned int v145; // ecx
  unsigned int v146; // ecx
  char v147; // cl
  char v148; // di
  __int64 v149; // rsi
  unsigned int v150; // eax
  unsigned int v151; // ecx
  unsigned int v152; // ecx
  char v153; // cl
  char v154; // di
  __int64 v155; // rsi
  unsigned int v156; // eax
  unsigned int v157; // ecx
  unsigned int v158; // ecx
  unsigned int v159; // ecx
  unsigned int v160; // ecx
  unsigned __int16 v161; // cx
  unsigned __int8 v162; // [rsp+30h] [rbp-D0h]
  unsigned __int8 v163; // [rsp+31h] [rbp-CFh] BYREF
  char v164; // [rsp+32h] [rbp-CEh]
  int v165; // [rsp+34h] [rbp-CCh] BYREF
  wchar_t *v166; // [rsp+38h] [rbp-C8h]
  char v167[4]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v168; // [rsp+44h] [rbp-BCh]
  char v169; // [rsp+48h] [rbp-B8h]
  char *v170; // [rsp+50h] [rbp-B0h] BYREF
  char *v171; // [rsp+58h] [rbp-A8h]
  int *v172; // [rsp+60h] [rbp-A0h]
  char *v173; // [rsp+68h] [rbp-98h] BYREF
  char v174; // [rsp+70h] [rbp-90h]
  char v175; // [rsp+71h] [rbp-8Fh]
  unsigned __int16 v176; // [rsp+72h] [rbp-8Eh]
  int v177; // [rsp+74h] [rbp-8Ch]
  void *Src; // [rsp+78h] [rbp-88h]
  unsigned __int16 v179; // [rsp+80h] [rbp-80h] BYREF
  char *v180; // [rsp+88h] [rbp-78h]
  struct _TRACE_EVENT_INFO *v181; // [rsp+90h] [rbp-70h]
  char *v182; // [rsp+98h] [rbp-68h]
  const struct _EVENT_RECORD *v183; // [rsp+A0h] [rbp-60h]
  __int64 v184; // [rsp+A8h] [rbp-58h]
  const char *v185; // [rsp+B0h] [rbp-50h]
  char *v186; // [rsp+B8h] [rbp-48h]
  __int64 v187; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v188; // [rsp+C8h] [rbp-38h]
  unsigned int *v189; // [rsp+D0h] [rbp-30h]
  _BYTE v190[768]; // [rsp+E0h] [rbp-20h] BYREF

  v181 = a1;
  *a3 = 0;
  v6 = a1;
  v183 = (const struct _EVENT_RECORD *)a4;
  v7 = a2;
  v189 = a3;
  v8 = 0LL;
  v168 = a2;
  v9 = 0LL;
  v188 = a5;
  *a5 = 0;
  v10 = *((unsigned __int16 *)a4 + 42);
  v185 = 0LL;
  if ( !(_WORD)v10 )
    goto LABEL_2;
  v122 = a4[11];
  v123 = v10;
  do
  {
    if ( *((_WORD *)v122 + 1) == 11 )
    {
      v9 = v122;
    }
    else if ( *((_WORD *)v122 + 1) == 12 )
    {
      v8 = v122;
    }
    v122 += 16;
    --v123;
  }
  while ( v123 );
  v185 = v9;
  if ( !v8 )
  {
    if ( !v9 )
    {
LABEL_2:
      v11 = a4[12];
      v12 = *((unsigned __int16 *)a4 + 43);
      goto LABEL_3;
    }
    return 1392LL;
  }
  if ( !v9 )
    return 1392LL;
  v11 = (const char *)*((_QWORD *)v8 + 1);
  v12 = *((unsigned __int16 *)v8 + 3);
LABEL_3:
  v13 = &v11[v12];
  v171 = (char *)v13;
  if ( (unsigned __int64)(v13 - v11) < 2 )
    return 1392LL;
  v14 = *(_WORD *)v11;
  v15 = v11 + 2;
  if ( v14 < 3u )
    return 1392LL;
  v16 = v14 - 2;
  if ( &v15[v16] > v13 )
    return 1392LL;
  v17 = strnlen(v15, v16);
  if ( v17 >= v16 )
    return 1392LL;
  v18 = &v15[v17];
  v19 = -1 - v17 + v16;
  v170 = (char *)(v18 + 1);
  if ( v13 - (v18 + 1) < v19 )
    return 1392LL;
  v170 = (char *)&v18[v19 + 1];
  if ( v9 )
  {
    v20 = *((unsigned __int16 *)v9 + 3);
    v170 = (char *)*((_QWORD *)v9 + 1);
    v171 = &v170[v20];
  }
  v21 = 0;
  v165 = 0;
  v163 = 0;
  if ( (unsigned int)Z::ReadFields<`TraceLogging::MetadataReader::TeiFromPayload'::`2'::PropertyCounter,unsigned long near * const volatile,_TRACE_EVENT_INFO *,unsigned long,unsigned long *,_EVENT_RECORD const *,unsigned short *>(
                       (unsigned int)&v170,
                       (unsigned int)&v165,
                       (unsigned int)&v173,
                       (unsigned int)v190,
                       (__int64)v167,
                       (__int64)&v163) )
    return 1392LL;
  v22 = v163;
  v23 = 24 * v163 + 112;
  if ( v23 > v7 )
  {
    v163 = 0;
  }
  else
  {
    v163 = 1;
    memset_0(v6, 0, v23);
    v24 = v183;
    v6->ProviderGuid = *(GUID *)((char *)v183 + 24);
    v25 = *(EVENT_DESCRIPTOR *)((char *)v24 + 40);
    v6->Flags = 16 * v165;
    v6->EventDescriptor = v25;
    v6->PropertyCount = v22;
    v6->DecodingSource = DecodingSourceTlg;
  }
  v26 = *v15;
  v27 = v7 - v23;
  v28 = (wchar_t *)((char *)v6 + v23);
  v29 = 0;
  v166 = v28;
  v30 = v28;
  if ( v7 < v23 )
    v27 = 0;
  if ( v26 )
  {
    do
    {
      v31 = v15;
      v32 = v26;
      v33 = v15++;
      if ( v26 > 0xBFu )
      {
        v114 = *v15;
        if ( (*v15 & 0xC0) == 0x80 )
        {
          if ( v26 <= 0xDFu )
          {
            v145 = ((v26 & 0x1F) << 6) | v114 & 0x3F;
            if ( v145 < 0x80 )
              v15 = v33;
            ++v15;
            if ( v145 < 0x80 )
              LOWORD(v145) = v26;
            v32 = v145;
          }
          else
          {
            v115 = v33[2];
            if ( (v115 & 0xC0) == 0x80 )
            {
              if ( v26 > 0xEFu )
              {
                if ( (v33[3] & 0xC0) == 0x80 && v26 <= 0xF4u )
                {
                  v151 = (((v26 & 7) << 18) | v33[3] & 0x3F | ((v115 & 0x3F | ((v114 & 0x3F) << 6)) << 6)) - 0x10000;
                  if ( v151 <= 0xFFFFF )
                  {
                    v29 += 2;
                    if ( v29 <= v27 )
                      *v30++ = (v151 >> 10) | 0xD800;
                    v15 = v33 + 4;
                    v32 = v151 & 0x3FF | 0xDC00;
                  }
                }
              }
              else
              {
                v116 = 3LL;
                v117 = ((v26 & 0xF) << 12) | v115 & 0x3F | ((v114 & 0x3F) << 6);
                if ( v117 < 0x800 )
                {
                  LOWORD(v117) = v32;
                  v116 = 1LL;
                }
                v32 = v117;
                v15 = &v31[v116];
              }
            }
          }
        }
      }
      v29 += 2;
      if ( v29 <= v27 )
        *v30++ = v32;
      v26 = *v15;
    }
    while ( *v15 );
    v28 = v166;
    v21 = 0;
    v6 = v181;
    v7 = v168;
  }
  v34 = v29 + 2;
  if ( v34 <= v27 )
    *v30 = 0;
  v35 = v163;
  if ( v163 && v34 + v23 <= v7 )
    v6->ProviderNameOffset = v23;
  v36 = v173;
  v37 = v34 + v23;
  v38 = (wchar_t *)((char *)v28 + v34);
  v39 = v7 - v37;
  v166 = v38;
  v40 = *v173;
  v41 = v38;
  if ( v7 < v37 )
    v39 = 0;
  v42 = 0;
  if ( v40 )
  {
    do
    {
      v43 = v36;
      v44 = v40;
      v45 = v36++;
      if ( v40 > 0xBFu )
      {
        v118 = *v36;
        if ( (*v36 & 0xC0) == 0x80 )
        {
          if ( v40 <= 0xDFu )
          {
            v146 = ((v40 & 0x1F) << 6) | v118 & 0x3F;
            if ( v146 < 0x80 )
              v36 = v45;
            ++v36;
            if ( v146 < 0x80 )
              LOWORD(v146) = v40;
            v44 = v146;
          }
          else
          {
            v119 = v45[2];
            if ( (v119 & 0xC0) == 0x80 )
            {
              if ( v40 > 0xEFu )
              {
                if ( (v45[3] & 0xC0) == 0x80 && v40 <= 0xF4u )
                {
                  v152 = (((v40 & 7) << 18) | v45[3] & 0x3F | ((v119 & 0x3F | ((v118 & 0x3F) << 6)) << 6)) - 0x10000;
                  if ( v152 <= 0xFFFFF )
                  {
                    v42 += 2;
                    if ( v42 <= v39 )
                      *v41++ = (v152 >> 10) | 0xD800;
                    v36 = v45 + 4;
                    v44 = v152 & 0x3FF | 0xDC00;
                  }
                }
              }
              else
              {
                v120 = 3LL;
                v121 = ((v40 & 0xF) << 12) | v119 & 0x3F | ((v118 & 0x3F) << 6);
                if ( v121 < 0x800 )
                {
                  LOWORD(v121) = v44;
                  v120 = 1LL;
                }
                v44 = v121;
                v36 = &v43[v120];
              }
            }
          }
        }
      }
      v42 += 2;
      if ( v42 <= v39 )
        *v41++ = v44;
      v40 = *v36;
    }
    while ( *v36 );
    v38 = v166;
    v21 = 0;
    v35 = v163;
    v6 = v181;
    v7 = v168;
  }
  v46 = v42 + 2;
  if ( v46 <= v39 )
    *v41 = 0;
  if ( v35 && v46 + v37 <= v7 )
    v6->EventNameOffset = v37;
  v47 = v46 + v37;
  v48 = (wchar_t *)((char *)v38 + v46);
  v165 = v47;
  v166 = v48;
  if ( v35 )
    v6->TaskNameOffset = v6->EventNameOffset;
  v49 = v171;
  if ( (v175 & 0x7F) == 0 )
  {
    if ( v35 )
      v6->TopLevelPropertyCount = 0;
    goto LABEL_109;
  }
  LOBYTE(v50) = 1;
  v186 = v170;
  v182 = v171;
LABEL_43:
  while ( 2 )
  {
    v50 = (unsigned __int8)v190[6 * (unsigned __int8)v50 + 3];
    v51 = v190[6 * (unsigned __int8)v190[6 * (unsigned __int8)v190[6 * v50] + 1] + 3];
    do
    {
      v52 = 3LL * (unsigned __int8)v50;
      LOBYTE(v50) = v190[6 * (unsigned __int8)v50 + 1];
      if ( (_BYTE)v50 )
        goto LABEL_43;
      LOBYTE(v50) = v190[2 * v52 + 3];
    }
    while ( (_BYTE)v50 != v51 );
LABEL_46:
    v167[0] = v22;
    v169 = v50;
    do
    {
      v53 = v165;
      v54 = (unsigned __int8)v50;
      v187 = (unsigned __int8)v50;
      v184 = 6LL * (unsigned __int8)v50;
      v55 = &v186[*(unsigned __int16 *)&v190[v184 + 4]];
      v56 = v55;
      v180 = v55;
      v173 = v55;
      while ( *v55 )
      {
        if ( ++v55 == v49 )
          goto LABEL_50;
      }
      if ( v49 == v55 + 1 )
        goto LABEL_50;
      v57 = v55[1];
      v77 = v55 + 2;
      v164 = v57;
      v174 = v57;
      v170 = v55 + 2;
      v177 = 0;
      if ( v57 < 0 )
      {
        if ( v49 == v77 )
          goto LABEL_52;
        v90 = *v77++;
        v175 = v90;
        v170 = v77;
        if ( v90 < 0 )
        {
          v177 = 0;
          v91 = 0;
          while ( v49 != v77 )
          {
            v92 = *v77++;
            v170 = v77;
            if ( v91 <= 0x15 )
            {
              v177 |= (v92 & 0x7F) << (21 - v91);
              v91 += 7;
            }
            if ( v92 >= 0 )
            {
              v56 = v180;
              goto LABEL_90;
            }
          }
          v56 = v180;
          goto LABEL_52;
        }
      }
      else
      {
        v175 = 0;
      }
LABEL_90:
      v176 = 0;
      v78 = v57 & 0x60;
      if ( v78 == 32 )
      {
        if ( (unsigned __int64)(v49 - v77) >= 2 )
        {
          v161 = *(_WORD *)v77;
          v176 = *(_WORD *)v77;
          if ( (v57 & 0x7F) == 0x20 && v161 <= 0x7Fu )
          {
            v57 = 24;
            v175 = v161;
            v176 = 0;
            goto LABEL_51;
          }
        }
      }
      else if ( v78 == 96 )
      {
        if ( !(unsigned int)TraceLogging::MetadataReader::ReadValue<unsigned short>(&v170, &v179) && v179 )
        {
          Src = v170;
          TraceLogging::MetadataReader::Skip<unsigned short>(&v170);
        }
        v49 = v171;
        v56 = v173;
        v182 = v171;
        v180 = v173;
LABEL_50:
        v57 = v174;
LABEL_51:
        v164 = v57;
      }
LABEL_52:
      v58 = v22 - 1;
      v162 = v58;
      if ( v35 )
        v59 = (__int64)&v181->EventPropertyInfoArray[v58];
      else
        v59 = 0LL;
      v60 = v168;
      v61 = v56;
      v62 = *v56;
      v63 = v168 - v53;
      v172 = (int *)v59;
      v64 = v48;
      v65 = 0;
      if ( v168 < v53 )
        v63 = 0;
      if ( v62 )
      {
        do
        {
          v66 = v61;
          v67 = v62;
          v68 = v61++;
          if ( v62 > 0xBFu )
          {
            v83 = *v61;
            if ( (*v61 & 0xC0) == 0x80 )
            {
              if ( v62 <= 0xDFu )
              {
                v88 = ((v62 & 0x1F) << 6) | v83 & 0x3F;
                if ( v88 < 0x80 )
                  v61 = v68;
                ++v61;
                if ( v88 < 0x80 )
                  LOWORD(v88) = v62;
                v67 = v88;
              }
              else
              {
                v84 = v68[2];
                if ( (v84 & 0xC0) == 0x80 )
                {
                  if ( v62 > 0xEFu )
                  {
                    if ( (v68[3] & 0xC0) == 0x80 && v62 <= 0xF4u )
                    {
                      v89 = (((v62 & 7) << 18) | v68[3] & 0x3F | ((v84 & 0x3F | ((v83 & 0x3F) << 6)) << 6)) - 0x10000;
                      if ( v89 <= 0xFFFFF )
                      {
                        v65 += 2;
                        if ( v65 <= v63 )
                          *v64++ = (v89 >> 10) | 0xD800;
                        v61 = v68 + 4;
                        v67 = v89 & 0x3FF | 0xDC00;
                      }
                    }
                  }
                  else
                  {
                    v85 = ((v62 & 0xF) << 12) | v84 & 0x3F | ((v83 & 0x3F) << 6);
                    v86 = ((v67 & 0xF) << 12) | v84 & 0x3F | ((v83 & 0x3F) << 6);
                    if ( v85 < 0x800 )
                      v86 = v67;
                    v67 = v86;
                    v87 = 3LL;
                    if ( v85 < 0x800 )
                      v87 = 1LL;
                    v61 = &v66[v87];
                  }
                }
              }
            }
          }
          v65 += 2;
          if ( v65 <= v63 )
            *v64++ = v67;
          v62 = *v61;
        }
        while ( *v61 );
        v59 = (__int64)v172;
        v57 = v164;
        v54 = v187;
        v53 = v165;
        v48 = v166;
        v60 = v168;
      }
      v69 = v65 + 2;
      if ( v69 <= v63 )
        *v64 = 0;
      v35 = v163;
      if ( v163 && v69 + v53 <= v60 )
        *(_DWORD *)(v59 + 4) = v53;
      v47 = v69 + v53;
      v70 = v69;
      v71 = v172;
      v48 = (wchar_t *)((char *)v48 + v70);
      v165 = v47;
      v166 = v48;
      if ( v172 )
      {
        v72 = v177;
        if ( v177 )
        {
          *v172 |= 0x40u;
          v71[5] = v72;
        }
      }
      v73 = v57 & 0x60;
      if ( (v57 & 0x60) == 0x20 && !v176 )
      {
        LOBYTE(v22) = v162;
        v21 = 0;
        if ( v71 )
        {
          v71[2] = 0;
          *((_WORD *)v71 + 8) = 1;
        }
        goto LABEL_103;
      }
      v74 = v57 & 0x1F;
      if ( (v57 & 0x1F) == 0x18 )
      {
        if ( v73 != 96 )
        {
          v21 = 0;
          if ( v71 )
          {
            if ( v190[v184 + 1] )
            {
              CustomSchemaOffset = v181->EventPropertyInfoArray[v54].customSchemaType.CustomSchemaOffset;
              MapNameOffset = v181->EventPropertyInfoArray[v54].nonStructType.MapNameOffset;
              v181->EventPropertyInfoArray[v54].nonStructType.MapNameOffset = 0;
              v94 = MapNameOffset >> 8;
              CustomSchemaOffset = (unsigned __int8)CustomSchemaOffset;
            }
            else
            {
              LOWORD(v94) = 0;
              CustomSchemaOffset = 0;
            }
            *((_WORD *)v71 + 4) = CustomSchemaOffset;
            *((_WORD *)v71 + 5) = v94;
            *((_WORD *)v71 + 9) = 0;
          }
          if ( (v57 & 0x40) != 0 || (v57 & 0x1F) == 0xE )
          {
            if ( v71 )
            {
              *v71 |= 5u;
              v124 = v162;
              *((_WORD *)v71 + 8) = v162 - 1;
              v125 = v71 - 6;
              v172 = v125;
              *((_WORD *)v125 + 4) = 6;
              v125[4] = 131073;
            }
            else
            {
              v124 = v162;
            }
            v126 = v168;
            v127 = v166;
            v128 = v168 - v47;
            v162 = v124 - 1;
            v129 = 0;
            v130 = v166;
            if ( v168 < v47 )
              v128 = 0;
            v131 = v180;
            v132 = *v180;
            if ( *v180 )
            {
              do
              {
                v133 = v131;
                v134 = v132;
                v135 = v131++;
                if ( v132 > 0xBFu )
                {
                  v153 = *v131;
                  if ( (*v131 & 0xC0) == 0x80 )
                  {
                    if ( v132 <= 0xDFu )
                    {
                      v159 = ((v132 & 0x1F) << 6) | v153 & 0x3F;
                      if ( v159 < 0x80 )
                        v131 = v135;
                      ++v131;
                      if ( v159 < 0x80 )
                        LOWORD(v159) = v132;
                      v134 = v159;
                    }
                    else
                    {
                      v154 = v135[2];
                      if ( (v154 & 0xC0) == 0x80 )
                      {
                        if ( v132 > 0xEFu )
                        {
                          if ( (v135[3] & 0xC0) == 0x80 && v132 <= 0xF4u )
                          {
                            v160 = (((v132 & 7) << 18) | v135[3] & 0x3F | ((v154 & 0x3F | ((v153 & 0x3F) << 6)) << 6))
                                 - 0x10000;
                            if ( v160 <= 0xFFFFF )
                            {
                              v129 += 2;
                              if ( v129 <= v128 )
                                *v130++ = (v160 >> 10) | 0xD800;
                              v131 = v135 + 4;
                              v134 = v160 & 0x3FF | 0xDC00;
                            }
                          }
                        }
                        else
                        {
                          v155 = 3LL;
                          v156 = ((v132 & 0xF) << 12) | v154 & 0x3F | ((v153 & 0x3F) << 6);
                          if ( v156 < 0x800 )
                          {
                            LOWORD(v156) = v134;
                            v155 = 1LL;
                          }
                          v134 = v156;
                          v131 = &v133[v155];
                        }
                      }
                    }
                  }
                }
                v129 += 2;
                if ( v129 <= v128 )
                  *v130++ = v134;
                v132 = *v131;
              }
              while ( *v131 );
              v49 = v182;
              v47 = v165;
              v127 = v166;
              v35 = v163;
              v126 = v168;
            }
            v136 = v129 + 2;
            v21 = 0;
            if ( v136 <= v128 )
              *v130 = 0;
            if ( v35 && v136 + v47 <= v126 )
              v172[1] = v47;
            v137 = v136 + v47;
            v138 = v136 + v47 - 2;
            v48 = (wchar_t *)((char *)v127 + v136 - 2);
            v139 = L".Count";
            do
            {
              if ( v137 <= v126 )
                *v48++ = *v139;
              ++v139;
              v138 += 2;
              v137 += 2;
            }
            while ( *v139 );
            v47 = v138 + 2;
            v166 = v48;
            v165 = v138 + 2;
            if ( v138 + 2 > v126 )
              goto LABEL_115;
            LOBYTE(v22) = v162;
            *v48++ = 0;
            v166 = v48;
          }
          else
          {
            if ( !v71 )
              goto LABEL_114;
            v96 = *v71;
            v48 = v166;
            LOBYTE(v22) = v162;
            if ( (v57 & 0x60) == 0x20 )
            {
              *v71 = v96 | 0x21;
              *((_WORD *)v71 + 8) = v176;
            }
            else
            {
              *v71 = v96 | 1;
              *((_WORD *)v71 + 8) = 1;
            }
          }
          goto LABEL_103;
        }
LABEL_252:
        v140 = v179;
        v75 = 1;
        LOWORD(v22) = 14;
        v141 = v179 + 4;
        if ( v71 )
        {
          v142 = v165;
          if ( v141 + v165 <= v60 )
          {
            *v71 |= 0x80u;
            v143 = v140;
            v71[3] = v142;
            v144 = v166;
            *v166 = v74;
            v144[1] = v140;
            v166 = v144 + 2;
            memcpy_0(v144 + 2, Src, v140);
            v166 = (wchar_t *)((char *)v166 + v143);
            v35 = v163;
            v71 = v172;
          }
        }
        v165 += v141;
        v47 = v165;
        goto LABEL_78;
      }
      if ( v73 == 96 )
        goto LABEL_252;
      v75 = 0;
      LOWORD(v22) = v74;
      if ( v74 )
      {
        switch ( v74 )
        {
          case 0xEu:
            if ( v73 )
              return 1392LL;
            v75 = 1;
            break;
          case 0x16u:
            LOWORD(v22) = 300;
            break;
          case 0x17u:
            LOWORD(v22) = 301;
            break;
        }
      }
      else if ( v73 )
      {
        return 1392LL;
      }
LABEL_78:
      v76 = v175 & 0x7F;
      if ( v76 < 0x20 )
      {
        switch ( v175 & 0x7F )
        {
          case 1:
            LOWORD(v76) = 301;
            break;
          case 2:
            LOWORD(v76) = 1;
            break;
          case 3:
            LOWORD(v76) = 13;
            break;
          case 4:
            switch ( (_WORD)v22 )
            {
              case 4:
                LOWORD(v76) = 16;
                break;
              case 6:
                LOWORD(v76) = 17;
                break;
              case 8:
                LOWORD(v76) = 18;
                break;
              case 0xA:
                LOWORD(v76) = 19;
                break;
              default:
                LOWORD(v76) = 15;
                break;
            }
            break;
          case 5:
            LOWORD(v76) = 20;
            break;
          case 6:
            LOWORD(v76) = 21;
            break;
          case 7:
            LOWORD(v76) = 22;
            break;
          case 8:
            LOWORD(v76) = 23;
            break;
          case 9:
            LOWORD(v76) = 24;
            break;
          case 0xA:
            LOWORD(v76) = 25;
            break;
          case 0xB:
            LOWORD(v76) = 28;
            break;
          case 0xC:
            LOWORD(v76) = 34;
            break;
          case 0xD:
            LOWORD(v76) = 30;
            break;
          case 0xE:
            LOWORD(v76) = 31;
            break;
          case 0xF:
            LOWORD(v76) = 32;
            break;
          default:
            LOWORD(v76) = 0;
            break;
        }
      }
      if ( v71 && !v75 )
      {
        switch ( (unsigned __int16)v22 )
        {
          case 0xDu:
LABEL_96:
            v79 = 4;
            break;
          case 0x11u:
LABEL_131:
            v79 = 8;
            break;
          case 0xEu:
LABEL_144:
            v79 = 1;
            break;
          default:
            switch ( (__int16)v22 )
            {
              case 3:
              case 4:
                goto LABEL_144;
              case 5:
              case 6:
                v79 = 2;
                goto LABEL_97;
              case 7:
              case 8:
              case 11:
              case 20:
                goto LABEL_96;
              case 9:
              case 10:
              case 12:
              case 21:
                goto LABEL_131;
              case 15:
              case 18:
                v79 = 16;
                goto LABEL_97;
              case 16:
                if ( (*((_WORD *)v183 + 2) & 0x20) == 0 )
                  goto LABEL_131;
                goto LABEL_96;
              default:
                goto LABEL_98;
            }
            goto LABEL_98;
        }
LABEL_97:
        *((_WORD *)v71 + 9) = v79;
      }
LABEL_98:
      if ( (v164 & 0x40) != 0 || v74 == 14 )
      {
        if ( v71 )
        {
          *((_WORD *)v71 + 4) = v22;
          v97 = v162;
          *((_WORD *)v71 + 5) = v76;
          v98 = *v71;
          v99 = v162 - 1;
          if ( v75 )
          {
            *v71 = v98 | 2;
            *((_WORD *)v71 + 9) = v99;
            v99 = 1;
          }
          else
          {
            *v71 = v98 | 4;
          }
          *((_WORD *)v71 + 8) = v99;
          v71 -= 6;
          v172 = v71;
          *((_WORD *)v71 + 4) = 6;
          v71[4] = 131073;
        }
        else
        {
          v97 = v162;
        }
        LOBYTE(v22) = v97 - 1;
        v100 = v180;
        v101 = v168 - v47;
        v102 = 0;
        v103 = v166;
        if ( v168 < v47 )
          v101 = 0;
        v104 = v166;
        v105 = *v180;
        if ( *v180 )
        {
          do
          {
            v106 = v100;
            v107 = v105;
            v108 = v100++;
            if ( v105 > 0xBFu )
            {
              v147 = *v100;
              if ( (*v100 & 0xC0) == 0x80 )
              {
                if ( v105 <= 0xDFu )
                {
                  v157 = ((v105 & 0x1F) << 6) | v147 & 0x3F;
                  if ( v157 < 0x80 )
                    v100 = v108;
                  ++v100;
                  if ( v157 < 0x80 )
                    LOWORD(v157) = v105;
                  v107 = v157;
                }
                else
                {
                  v148 = v108[2];
                  if ( (v148 & 0xC0) == 0x80 )
                  {
                    if ( v105 > 0xEFu )
                    {
                      if ( (v108[3] & 0xC0) == 0x80 && v105 <= 0xF4u )
                      {
                        v158 = (((v105 & 7) << 18) | v108[3] & 0x3F | ((v148 & 0x3F | ((v147 & 0x3F) << 6)) << 6))
                             - 0x10000;
                        if ( v158 <= 0xFFFFF )
                        {
                          v102 += 2;
                          if ( v102 <= v101 )
                            *v104++ = (v158 >> 10) | 0xD800;
                          v100 = v108 + 4;
                          v107 = v158 & 0x3FF | 0xDC00;
                        }
                      }
                    }
                    else
                    {
                      v149 = 3LL;
                      v150 = ((v105 & 0xF) << 12) | v148 & 0x3F | ((v147 & 0x3F) << 6);
                      if ( v150 < 0x800 )
                      {
                        LOWORD(v150) = v107;
                        v149 = 1LL;
                      }
                      v107 = v150;
                      v100 = &v106[v149];
                    }
                  }
                }
              }
            }
            v102 += 2;
            if ( v102 <= v101 )
              *v104++ = v107;
            v105 = *v100;
          }
          while ( *v100 );
          v49 = v182;
          v71 = v172;
          v47 = v165;
          v103 = v166;
        }
        v109 = v102 + 2;
        v21 = 0;
        if ( v109 <= v101 )
          *v104 = 0;
        v35 = v163;
        v110 = v168;
        if ( v163 && v109 + v47 <= v168 )
          v71[1] = v47;
        v111 = L".Length";
        v112 = v109 + v47;
        v48 = (wchar_t *)((char *)v103 + v109 - 2);
        v113 = v109 + v47 - 2;
        v166 = v48;
        if ( !v75 )
          v111 = L".Count";
        if ( *v111 )
        {
          do
          {
            if ( v112 <= v110 )
              *v48++ = *v111;
            ++v111;
            v113 += 2;
            v112 += 2;
          }
          while ( *v111 );
          v166 = v48;
        }
        v47 = v113 + 2;
        v165 = v113 + 2;
        if ( v113 + 2 <= v110 )
        {
          *v48++ = 0;
          v166 = v48;
        }
      }
      else
      {
        if ( !v71 )
        {
          v21 = 0;
LABEL_114:
          v48 = v166;
LABEL_115:
          LOBYTE(v22) = v162;
          goto LABEL_103;
        }
        v48 = v166;
        *((_WORD *)v71 + 4) = v22;
        LOBYTE(v22) = v162;
        *((_WORD *)v71 + 5) = v76;
        if ( v73 )
        {
          *v71 |= 0x20u;
          v21 = 0;
          *((_WORD *)v71 + 8) = v176;
        }
        else
        {
          v21 = 0;
          *((_WORD *)v71 + 8) = 1;
        }
      }
LABEL_103:
      LODWORD(v50) = (unsigned __int8)v190[v184 + 3];
    }
    while ( (_BYTE)v50 != v169 );
    v80 = v181;
    if ( v35 )
      v181->EventPropertyInfoArray[(unsigned __int8)v190[6 * (unsigned __int8)v190[v184 + 3]]].nonStructType.MapNameOffset = (unsigned __int8)v22 | (((unsigned __int8)v167[0] - (unsigned __int8)v22) << 8);
    v50 = (unsigned __int8)v190[6 * (unsigned int)v50];
    if ( (_BYTE)v50 )
    {
      if ( (_BYTE)v50 != v190[6 * (unsigned __int8)v190[6 * v50] + 1] )
        continue;
      LOBYTE(v50) = v190[6 * v50 + 3];
      goto LABEL_46;
    }
    break;
  }
  if ( v35 )
  {
    v81 = v80->EventPropertyInfoArray[0].nonStructType.MapNameOffset >> 8;
    v80->EventPropertyInfoArray[0].nonStructType.MapNameOffset = 0;
    v80->TopLevelPropertyCount = (unsigned __int16)v81;
  }
LABEL_109:
  if ( !v185 )
    v21 = (_WORD)v49 - *((_WORD *)v183 + 48);
  *v188 = v21;
  *v189 = v47;
  if ( v47 > v168 )
    return 122LL;
  else
    return 0LL;
}
