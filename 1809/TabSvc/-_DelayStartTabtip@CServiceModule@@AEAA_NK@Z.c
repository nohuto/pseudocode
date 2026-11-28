/*
 * XREFs of ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z @ 0x180006B00
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x180002E90 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 * Callees:
 *     ?_OpenSessionDirectory@@YAPEAXK@Z @ 0x180007870 (-_OpenSessionDirectory@@YAPEAXK@Z.c)
 *     ?Append@StringBuffer@@QEAAJPEBG@Z @ 0x1800079F0 (-Append@StringBuffer@@QEAAJPEBG@Z.c)
 *     ??_V@YAXPEAX@Z @ 0x18000C9C4 (--_V@YAXPEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18000C9D0 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX@Z @ 0x18000CA10 (--3@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000CA1C (--_U@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x18000DE12 (memcpy_0.c)
 *     ?Remove@?$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@QEAAJI@Z @ 0x1800186EC (-Remove@-$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@QEAAJI@Z.c)
 *     WPP_SF_s @ 0x18001D820 (WPP_SF_s.c)
 *     ?OpenEventInSession@@YAPEAXKPEAGK@Z @ 0x18001FE3C (-OpenEventInSession@@YAPEAXKPEAGK@Z.c)
 *     WPP_SF_sSd @ 0x18002011C (WPP_SF_sSd.c)
 *     ??1StringSd@@QEAA@XZ @ 0x180020464 (--1StringSd@@QEAA@XZ.c)
 *     ?_AddAcl@StringSd@@AEAAJPEBG0@Z @ 0x18002063C (-_AddAcl@StringSd@@AEAAJPEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CServiceModule::_DelayStartTabtip(CServiceModule *this, ULONG a2)
{
  _WORD *v2; // rbx
  __int64 v3; // rbx
  unsigned int v4; // eax
  char *v5; // rax
  char *v6; // rdi
  void *v7; // rsi
  char *v8; // rcx
  unsigned __int16 *v9; // rbx
  __int64 v10; // rax
  _DWORD *v11; // rdi
  __int64 v12; // rdi
  unsigned int v13; // eax
  char *v14; // rax
  char *v15; // r14
  void *v16; // rsi
  char *v17; // rcx
  __int64 v18; // r14
  unsigned int v19; // edi
  unsigned int v20; // esi
  char *v21; // rax
  char *v22; // r12
  void *v23; // r15
  __int64 v24; // r14
  unsigned int v25; // esi
  char *v26; // rcx
  __int64 v27; // r14
  unsigned int v28; // esi
  int v29; // edi
  __int64 v30; // r15
  unsigned __int64 v31; // rsi
  unsigned int v32; // ebx
  char *v33; // r14
  __int64 v34; // r15
  unsigned int v35; // edi
  __int64 v36; // r15
  __int64 v37; // rbx
  unsigned int v38; // ebx
  unsigned int v39; // edi
  unsigned int v40; // eax
  char *v41; // rax
  char *v42; // rsi
  unsigned int v43; // r15d
  int v44; // eax
  HANDLE v45; // rsi
  PSID *v46; // rbx
  char *v47; // rsi
  LPWSTR v48; // r14
  _WORD *v49; // rdi
  __int64 v50; // rax
  _DWORD *v51; // rbx
  __int64 v52; // rbx
  unsigned int v53; // r13d
  unsigned int v54; // r12d
  char *v55; // rax
  void *v56; // r15
  char *v57; // rcx
  unsigned int v58; // ecx
  __int64 v59; // rbx
  unsigned int v60; // ebx
  unsigned int v61; // r15d
  char *v62; // rax
  char *v63; // r12
  __int64 v64; // r12
  unsigned int v65; // r15d
  char *v66; // rax
  char *v67; // rbx
  unsigned int v68; // ecx
  __int64 v69; // rbx
  unsigned int v70; // ebx
  unsigned int v71; // r15d
  char *v72; // rax
  char *v73; // r12
  __int64 v74; // rbx
  unsigned int v75; // r15d
  __int64 v76; // rbx
  unsigned int v77; // ebx
  unsigned int v78; // edi
  unsigned int v79; // eax
  char *v80; // rax
  char *v81; // r14
  void *v82; // r15
  int v83; // eax
  PSECURITY_DESCRIPTOR v84; // rdi
  void *v85; // rbx
  unsigned int v86; // r8d
  NTSTATUS v87; // eax
  int v88; // r8d
  HANDLE v89; // r14
  _QWORD *v90; // rax
  void *v91; // rbx
  unsigned int v92; // eax
  unsigned int v93; // edi
  unsigned int v94; // eax
  unsigned int v95; // edi
  __int64 v96; // rcx
  void *v97; // rcx
  char *v99; // rax
  char *v100; // r15
  unsigned int v101; // eax
  char *v102; // rax
  char *v103; // rdi
  char *v104; // rax
  void *v105; // rdi
  unsigned int v106; // eax
  char *v107; // rax
  char *v108; // rbx
  unsigned int v109; // eax
  char *v110; // rax
  char *v111; // r14
  signed int LastError; // eax
  bool v113; // sf
  unsigned int v114; // eax
  unsigned int v115; // r15d
  void *v116; // rax
  void *v117; // rax
  void *v118; // r14
  void *Block; // [rsp+30h] [rbp-99h] BYREF
  unsigned int v120; // [rsp+38h] [rbp-91h]
  unsigned int v121; // [rsp+3Ch] [rbp-8Dh]
  void *Src; // [rsp+40h] [rbp-89h] BYREF
  unsigned int v123; // [rsp+48h] [rbp-81h]
  unsigned int v124; // [rsp+4Ch] [rbp-7Dh]
  __int16 v125; // [rsp+50h] [rbp-79h]
  void *v126; // [rsp+58h] [rbp-71h]
  char *v127; // [rsp+60h] [rbp-69h]
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+68h] [rbp-61h] BYREF
  HANDLE hObject; // [rsp+70h] [rbp-59h]
  HANDLE phToken; // [rsp+78h] [rbp-51h] BYREF
  LPWSTR StringSid; // [rsp+80h] [rbp-49h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-41h] BYREF
  char *v133; // [rsp+98h] [rbp-31h]
  int v134; // [rsp+A0h] [rbp-29h]
  int v135; // [rsp+A4h] [rbp-25h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A8h] [rbp-21h] BYREF
  __int64 v137; // [rsp+D8h] [rbp+Fh]
  unsigned __int8 v140; // [rsp+140h] [rbp+77h]
  HANDLE TokenInformationLength; // [rsp+148h] [rbp+7Fh] BYREF

  v137 = -2LL;
  v140 = 0;
  v126 = 0LL;
  Src = 0LL;
  v123 = 0;
  v125 = 0;
  hObject = 0LL;
  v124 = 3;
  v2 = operator new(6uLL);
  if ( !v2 )
    goto LABEL_161;
  operator delete(0LL);
  Src = v2;
  *(_DWORD *)v2 = *(_DWORD *)L"O:";
  v2[2] = aO[2];
  v123 = 2;
  if ( StringBuffer::Append((StringBuffer *)&Src, L"SY") < 0 )
    goto LABEL_242;
  v3 = v123;
  if ( 0x7FFFFFFF - v123 < 3 || v124 > 0x3FFFFFFF )
    goto LABEL_242;
  if ( v123 + 3 <= v124 )
  {
    v6 = (char *)Src;
  }
  else
  {
    v4 = 2 * v124;
    if ( v123 + 3 > 2 * v124 )
      v4 = v123 + 3;
    v124 = v4;
    v5 = (char *)operator new(saturated_mul(v4, 2uLL));
    v6 = v5;
    if ( !v5 )
      goto LABEL_242;
    v7 = Src;
    if ( Src )
      memcpy_0(v5, Src, 2 * v3);
    operator delete(v7);
    Src = v6;
  }
  v8 = &v6[2 * v3];
  *(_DWORD *)v8 = *(_DWORD *)L"G:";
  *((_WORD *)v8 + 2) = aG[2];
  v123 = v3 + 2;
  if ( StringBuffer::Append((StringBuffer *)&Src, L"SY") < 0 )
  {
LABEL_242:
    v97 = Src;
    goto LABEL_162;
  }
  v9 = (unsigned __int16 *)operator new(0x16uLL);
  *(_DWORD *)v9 = 7864368;
  v9[10] = 0;
  v9[9] = a0123456789abcd[3];
  v9[8] = a0123456789abcd[0];
  v9[7] = a0123456789abcd[0];
  v9[6] = a0123456789abcd[0];
  v9[5] = a0123456789abcd[15];
  v9[4] = a0123456789abcd[1];
  v9[3] = a0123456789abcd[0];
  v9[2] = a0123456789abcd[0];
  v133 = (char *)v9;
  v10 = -1LL;
  do
    ++v10;
  while ( v9[v10] );
  v134 = v10;
  v135 = v10;
  Block = 0LL;
  v120 = 0;
  v121 = 2;
  v11 = operator new(4uLL);
  if ( v11 )
  {
    operator delete(0LL);
    Block = v11;
    *v11 = *(_DWORD *)L"(";
    v120 = 1;
    if ( StringBuffer::Append((StringBuffer *)&Block, L"A") >= 0 )
    {
      v12 = v120;
      if ( 0x7FFFFFFF - v120 >= 3 && v121 <= 0x3FFFFFFF )
      {
        if ( v120 + 3 <= v121 )
        {
          v15 = (char *)Block;
        }
        else
        {
          v13 = 2 * v121;
          if ( v120 + 3 > 2 * v121 )
            v13 = v120 + 3;
          v121 = v13;
          v14 = (char *)operator new(saturated_mul(v13, 2uLL));
          v15 = v14;
          if ( !v14 )
            goto LABEL_179;
          v16 = Block;
          if ( Block )
            memcpy_0(v14, Block, 2 * v12);
          operator delete(v16);
          Block = v15;
        }
        v17 = &v15[2 * v12];
        *(_DWORD *)v17 = *(_DWORD *)L";;";
        *((_WORD *)v17 + 2) = asc_18002D69C[2];
        v120 = v12 + 2;
        if ( StringBuffer::Append((StringBuffer *)&Block, v9) >= 0 )
        {
          v18 = v120;
          if ( 0x7FFFFFFF - v120 >= 4 )
          {
            v19 = v121;
            if ( v121 <= 0x3FFFFFFF )
            {
              v20 = v120 + 4;
              if ( v120 + 4 <= v121 )
              {
                v22 = (char *)Block;
                v127 = (char *)Block;
              }
              else
              {
                v19 = 2 * v121;
                if ( v20 > 2 * v121 )
                {
                  v19 = v120 + 4;
                  v121 = v120 + 4;
                }
                else
                {
                  v121 *= 2;
                }
                v21 = (char *)operator new(saturated_mul(v19, 2uLL));
                v22 = v21;
                v127 = v21;
                if ( !v21 )
                  goto LABEL_179;
                v23 = Block;
                if ( Block )
                  memcpy_0(v21, Block, 2 * v18);
                operator delete(v23);
                Block = v22;
              }
              *(_QWORD *)&v22[2 * v18] = *(_QWORD *)L";;;";
              v24 = (unsigned int)(v18 + 3);
              v120 = v20 - 1;
              if ( 0x80000000 - v20 >= 3 && v19 <= 0x3FFFFFFF )
              {
                v25 = v20 + 2;
                if ( v25 > v19 )
                {
                  v19 *= 2;
                  if ( v25 > v19 )
                    v19 = v25;
                  v121 = v19;
                  v99 = (char *)operator new(saturated_mul(v19, 2uLL));
                  v100 = v99;
                  if ( !v99 )
                    goto LABEL_179;
                  if ( v22 )
                    memcpy_0(v99, v22, 2LL * (unsigned int)v24);
                  operator delete(v22);
                  v22 = v100;
                  v127 = v100;
                  Block = v100;
                }
                v26 = &v22[2 * v24];
                *(_DWORD *)v26 = *(_DWORD *)L"SY";
                *((_WORD *)v26 + 2) = aSy[2];
                v27 = v25 - 1;
                v120 = v25 - 1;
                if ( 0x80000000 - v25 >= 2 && v19 <= 0x3FFFFFFF )
                {
                  v28 = v25 + 1;
                  if ( v28 <= v19 )
                  {
LABEL_42:
                    *(_DWORD *)&v22[2 * v27] = *(_DWORD *)L")";
                    operator delete(0LL);
                    goto LABEL_43;
                  }
                  v101 = 2 * v19;
                  if ( v28 > 2 * v19 )
                    v101 = v28;
                  v121 = v101;
                  v102 = (char *)operator new(saturated_mul(v101, 2uLL));
                  v103 = v102;
                  if ( v102 )
                  {
                    if ( v22 )
                      memcpy_0(v102, v22, 2LL * (unsigned int)v27);
                    operator delete(v22);
                    v22 = v103;
                    v127 = v103;
                    goto LABEL_42;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_179:
  StringSd::~StringSd((StringSd *)&Block);
  v22 = 0LL;
  v127 = 0LL;
LABEL_43:
  operator delete(v9);
  v133 = v22;
  if ( !v22 )
  {
    v126 = Src;
    goto LABEL_154;
  }
  v29 = -2147467259;
  if ( (_BYTE)v125 )
  {
    v44 = StringSd::_AddAcl((StringSd *)&Src, 0LL, (const unsigned __int16 *)v22);
    SecurityDescriptor = (PSECURITY_DESCRIPTOR)v124;
LABEL_197:
    v126 = Src;
    goto LABEL_198;
  }
  LOBYTE(v125) = 1;
  v30 = v123;
  if ( 0x7FFFFFFF - v123 < 2 )
  {
    SecurityDescriptor = (PSECURITY_DESCRIPTOR)v124;
LABEL_196:
    v44 = -2147467259;
    goto LABEL_197;
  }
  LODWORD(v31) = v124;
  SecurityDescriptor = (PSECURITY_DESCRIPTOR)v124;
  if ( v124 > 0x3FFFFFFF )
    goto LABEL_196;
  v32 = v123 + 2;
  if ( v123 + 2 <= v124 )
  {
    v33 = (char *)Src;
    v126 = Src;
    goto LABEL_49;
  }
  v31 = v32;
  if ( v32 <= 2 * v124 )
    v31 = 2 * v124;
  SecurityDescriptor = (PSECURITY_DESCRIPTOR)v31;
  v124 = v31;
  v104 = (char *)operator new(saturated_mul(v31, 2uLL));
  v33 = v104;
  v126 = v104;
  if ( !v104 )
    goto LABEL_196;
  v105 = Src;
  if ( Src )
    memcpy_0(v104, Src, 2 * v30);
  operator delete(v105);
  Src = v33;
  v29 = -2147467259;
LABEL_49:
  *(_DWORD *)&v33[2 * v30] = *(_DWORD *)L"D";
  v34 = (unsigned int)(v30 + 1);
  v123 = v32 - 1;
  if ( 0x80000000 - v32 < 2 || (unsigned int)v31 > 0x3FFFFFFF )
    goto LABEL_194;
  v35 = v32 + 1;
  if ( v32 + 1 <= (unsigned int)v31 )
    goto LABEL_52;
  v106 = v32 + 1;
  if ( v35 <= 2 * (int)v31 )
    v106 = 2 * v31;
  LODWORD(v31) = v106;
  SecurityDescriptor = (PSECURITY_DESCRIPTOR)v106;
  v124 = v106;
  v107 = (char *)operator new(saturated_mul(v106, 2uLL));
  v108 = v107;
  if ( v107 )
  {
    if ( v33 )
      memcpy_0(v107, v33, 2LL * (unsigned int)v34);
    operator delete(v33);
    v33 = v108;
    v126 = v108;
    Src = v108;
LABEL_52:
    *(_DWORD *)&v33[2 * v34] = *(_DWORD *)L":";
    v36 = v35 - 1;
    v123 = v35 - 1;
    v37 = -1LL;
    do
      ++v37;
    while ( *(_WORD *)&v22[2 * v37] );
    v38 = v37 + 1;
    if ( v38 <= 0x80000000 - v35 && (unsigned int)v31 <= 0x3FFFFFFF )
    {
      v39 = v38 + v36;
      if ( v38 + (unsigned int)v36 <= (unsigned int)v31 )
      {
LABEL_63:
        memcpy_0(&v33[2 * v36], v22, 2LL * v38);
        v43 = v39 - 1;
        v123 = v39 - 1;
        v44 = 0;
        v29 = -2147467259;
        goto LABEL_64;
      }
      v40 = 2 * v31;
      if ( v39 > 2 * (int)v31 )
        v40 = v38 + v36;
      SecurityDescriptor = (PSECURITY_DESCRIPTOR)v40;
      v124 = v40;
      v41 = (char *)operator new(saturated_mul(v40, 2uLL));
      v42 = v41;
      if ( v41 )
      {
        if ( v33 )
          memcpy_0(v41, v33, 2LL * (unsigned int)v36);
        operator delete(v33);
        v33 = v42;
        v126 = v42;
        Src = v42;
        goto LABEL_63;
      }
    }
  }
  v29 = -2147467259;
LABEL_194:
  v44 = -2147467259;
LABEL_198:
  v43 = v123;
LABEL_64:
  if ( v44 < 0 )
    goto LABEL_154;
  phToken = 0LL;
  StringSid = 0LL;
  if ( !WTSQueryUserToken(a2, &phToken) )
    goto LABEL_151;
  v45 = phToken;
  LODWORD(TokenInformationLength) = 0;
  if ( GetTokenInformation(phToken, TokenLogonSid, 0LL, 0, (PDWORD)&TokenInformationLength) )
    goto LABEL_151;
  if ( GetLastError() != 122 )
    goto LABEL_151;
  v46 = (PSID *)operator new[]((unsigned int)TokenInformationLength);
  if ( !v46 )
    goto LABEL_151;
  if ( GetTokenInformation(v45, TokenLogonSid, v46, (DWORD)TokenInformationLength, (PDWORD)&TokenInformationLength)
    && *(_DWORD *)v46 == 1 )
  {
    v47 = 0LL;
    if ( ConvertSidToStringSidW(v46[1], &StringSid) )
      v29 = 0;
  }
  else
  {
    v47 = 0LL;
  }
  operator delete[](v46);
  if ( v29 < 0 )
    goto LABEL_151;
  v48 = StringSid;
  v49 = operator new(0x16uLL);
  *(_DWORD *)v49 = 7864368;
  v49[10] = 0;
  v49[9] = a0123456789abcd[3];
  v49[8] = a0123456789abcd[0];
  v49[7] = a0123456789abcd[0];
  v49[6] = a0123456789abcd[0];
  v49[5] = a0123456789abcd[15];
  v49[4] = a0123456789abcd[1];
  v49[3] = a0123456789abcd[0];
  v49[2] = a0123456789abcd[0];
  *(_QWORD *)&DestinationString.Length = v49;
  v50 = -1LL;
  do
    ++v50;
  while ( v49[v50] );
  LODWORD(DestinationString.Buffer) = v50;
  HIDWORD(DestinationString.Buffer) = v50;
  if ( v48 )
  {
    Block = 0LL;
    v120 = 0;
    v121 = 2;
    v51 = operator new(4uLL);
    if ( v51 )
    {
      operator delete(0LL);
      Block = v51;
      *v51 = *(_DWORD *)L"(";
      v120 = 1;
      if ( StringBuffer::Append((StringBuffer *)&Block, L"A") >= 0 )
      {
        v52 = v120;
        if ( 0x7FFFFFFF - v120 >= 3 )
        {
          v53 = v121;
          if ( v121 <= 0x3FFFFFFF )
          {
            v54 = v120 + 3;
            if ( v120 + 3 <= v121 )
            {
              v47 = (char *)Block;
LABEL_88:
              v57 = &v47[2 * v52];
              *(_DWORD *)v57 = *(_DWORD *)L";;";
              *((_WORD *)v57 + 2) = asc_18002D69C[2];
              v58 = v52 + 2;
              v120 = v52 + 2;
              v59 = -1LL;
              do
                ++v59;
              while ( v49[v59] );
              v60 = v59 + 1;
              if ( v60 <= 0x80000000 - v54 && v53 <= 0x3FFFFFFF )
              {
                v61 = v58 + v60;
                if ( v58 + v60 > v53 )
                {
                  v53 *= 2;
                  if ( v61 > v53 )
                  {
                    v53 = v58 + v60;
                    v121 = v58 + v60;
                  }
                  else
                  {
                    v121 = v53;
                  }
                  v62 = (char *)operator new(saturated_mul(v53, 2uLL));
                  v63 = v62;
                  if ( !v62 )
                    goto LABEL_211;
                  if ( v47 )
                    memcpy_0(v62, v47, 2LL * v120);
                  operator delete(v47);
                  v47 = v63;
                  Block = v63;
                  v58 = v120;
                }
                memcpy_0(&v47[2 * v58], v49, 2LL * v60);
                v64 = v61 - 1;
                v120 = v61 - 1;
                if ( 0x80000000 - v61 >= 4 && v53 <= 0x3FFFFFFF )
                {
                  v65 = v61 + 3;
                  if ( v65 > v53 )
                  {
                    v53 *= 2;
                    if ( v65 > v53 )
                    {
                      v53 = v65;
                      v121 = v65;
                    }
                    else
                    {
                      v121 = v53;
                    }
                    v66 = (char *)operator new(saturated_mul(v53, 2uLL));
                    v67 = v66;
                    if ( !v66 )
                      goto LABEL_211;
                    if ( v47 )
                      memcpy_0(v66, v47, 2LL * (unsigned int)v64);
                    operator delete(v47);
                    v47 = v67;
                    Block = v67;
                  }
                  *(_QWORD *)&v47[2 * v64] = *(_QWORD *)L";;;";
                  v68 = v65 - 1;
                  v120 = v65 - 1;
                  v69 = -1LL;
                  do
                    ++v69;
                  while ( v48[v69] );
                  v70 = v69 + 1;
                  if ( v70 <= 0x80000000 - v65 && v53 <= 0x3FFFFFFF )
                  {
                    v71 = v70 + v68;
                    if ( v70 + v68 <= v53 )
                      goto LABEL_119;
                    v53 *= 2;
                    if ( v71 > v53 )
                    {
                      v53 = v70 + v68;
                      v121 = v70 + v68;
                    }
                    else
                    {
                      v121 = v53;
                    }
                    v72 = (char *)operator new(saturated_mul(v53, 2uLL));
                    v73 = v72;
                    if ( v72 )
                    {
                      if ( v47 )
                        memcpy_0(v72, v47, 2LL * v120);
                      operator delete(v47);
                      v47 = v73;
                      Block = v73;
                      v68 = v120;
LABEL_119:
                      memcpy_0(&v47[2 * v68], v48, 2LL * v70);
                      v74 = v71 - 1;
                      v120 = v71 - 1;
                      if ( 0x80000000 - v71 >= 2 && v53 <= 0x3FFFFFFF )
                      {
                        v75 = v71 + 1;
                        if ( v75 <= v53 )
                        {
LABEL_122:
                          *(_DWORD *)&v47[2 * v74] = *(_DWORD *)L")";
                          operator delete(0LL);
                          v43 = v123;
                          goto LABEL_123;
                        }
                        v109 = 2 * v53;
                        if ( v75 > 2 * v53 )
                          v109 = v75;
                        v121 = v109;
                        v110 = (char *)operator new(saturated_mul(v109, 2uLL));
                        v111 = v110;
                        if ( v110 )
                        {
                          if ( v47 )
                            memcpy_0(v110, v47, 2LL * (unsigned int)v74);
                          operator delete(v47);
                          v47 = v111;
                          goto LABEL_122;
                        }
                      }
                    }
                  }
                }
              }
LABEL_211:
              StringSd::~StringSd((StringSd *)&Block);
              v47 = 0LL;
              v43 = v123;
              goto LABEL_123;
            }
            v53 = 2 * v121;
            if ( v54 > 2 * v121 )
            {
              v53 = v120 + 3;
              v121 = v120 + 3;
            }
            else
            {
              v121 *= 2;
            }
            v55 = (char *)operator new(saturated_mul(v53, 2uLL));
            v47 = v55;
            if ( v55 )
            {
              v56 = Block;
              if ( Block )
                memcpy_0(v55, Block, 2 * v52);
              operator delete(v56);
              Block = v47;
              goto LABEL_88;
            }
            v47 = 0LL;
          }
        }
      }
    }
    StringSd::~StringSd((StringSd *)&Block);
  }
LABEL_123:
  operator delete(v49);
  TokenInformationLength = v47;
  if ( v47 )
  {
    if ( (_BYTE)v125 )
    {
      v76 = -1LL;
      do
        ++v76;
      while ( *(_WORD *)&v47[2 * v76] );
      v77 = v76 + 1;
      if ( v77 <= 0x7FFFFFFF - v43 && (unsigned int)SecurityDescriptor <= 0x3FFFFFFF )
      {
        v78 = v43 + v77;
        if ( v43 + v77 <= (unsigned int)SecurityDescriptor )
        {
          v81 = (char *)v126;
LABEL_136:
          memcpy_0(&v81[2 * v43], v47, 2LL * v77);
          v123 = v78 - 1;
          v83 = 0;
          goto LABEL_137;
        }
        v79 = 2 * (_DWORD)SecurityDescriptor;
        if ( v78 > 2 * (int)SecurityDescriptor )
          v79 = v43 + v77;
        v124 = v79;
        v80 = (char *)operator new(saturated_mul(v79, 2uLL));
        v81 = v80;
        if ( v80 )
        {
          v82 = v126;
          if ( v126 )
            memcpy_0(v80, v126, 2LL * v123);
          operator delete(v82);
          v126 = v81;
          Src = v81;
          v43 = v123;
          goto LABEL_136;
        }
      }
      v81 = (char *)v126;
      v83 = -2147467259;
    }
    else
    {
      LOBYTE(v125) = 1;
      v83 = StringSd::_AddAcl((StringSd *)&Src, L"D", (const unsigned __int16 *)v47);
      v81 = (char *)Src;
      v126 = Src;
    }
LABEL_137:
    if ( v83 >= 0 )
    {
      SecurityDescriptor = 0LL;
      if ( ConvertStringSecurityDescriptorToSecurityDescriptorW((LPCWSTR)v81, 1u, &SecurityDescriptor, 0LL) )
        goto LABEL_139;
      LastError = GetLastError();
      v113 = LastError < 0;
      if ( LastError > 0 )
        v113 = 1;
      if ( !v113 )
      {
LABEL_139:
        v84 = SecurityDescriptor;
        if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
        {
          WPP_SF_s(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            16LL,
            &WPP_20f0e33bf438372cb76d9f54948a9886_Traceguids,
            "PENSERVICE_CreateEventInSession");
        }
        TokenInformationLength = 0LL;
        v85 = _OpenSessionDirectory(a2);
        if ( v85 )
        {
          RtlInitUnicodeString(&DestinationString, L"ShellDesktopSwitchEvent");
          ObjectAttributes.Length = 48;
          ObjectAttributes.RootDirectory = v85;
          ObjectAttributes.Attributes = 0;
          ObjectAttributes.ObjectName = &DestinationString;
          ObjectAttributes.SecurityDescriptor = v84;
          ObjectAttributes.SecurityQualityOfService = 0LL;
          v87 = NtCreateEvent(&TokenInformationLength, 0x1F0003u, &ObjectAttributes, NotificationEvent, 0);
          if ( v87 < 0 )
          {
            if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
            {
              WPP_SF_sSd(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                17,
                v88,
                (unsigned int)"PENSERVICE_CreateEventInSession",
                (__int64)L"ShellDesktopSwitchEvent",
                v87);
            }
            TokenInformationLength = 0LL;
          }
          NtClose(v85);
        }
        hObject = TokenInformationLength;
        if ( !TokenInformationLength )
        {
          if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
          {
            WPP_SF_s(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              18LL,
              &WPP_20f0e33bf438372cb76d9f54948a9886_Traceguids,
              "PENSERVICE_CreateEventInSession");
          }
          hObject = OpenEventInSession(a2, L"ShellDesktopSwitchEvent", v86);
          TokenInformationLength = hObject;
        }
        if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
        {
          WPP_SF_s(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            19LL,
            &WPP_20f0e33bf438372cb76d9f54948a9886_Traceguids,
            "PENSERVICE_CreateEventInSession");
          hObject = TokenInformationLength;
        }
      }
      LocalFree(SecurityDescriptor);
    }
  }
  operator delete[](v47);
  v22 = v127;
LABEL_151:
  if ( phToken )
  {
    CloseHandle(phToken);
    phToken = 0LL;
  }
  LocalFree(StringSid);
LABEL_154:
  operator delete[](v22);
  v89 = hObject;
  if ( hObject )
  {
    v90 = operator new(0x18uLL);
    v91 = v90;
    if ( v90 )
    {
      *v90 = v89;
      *((_DWORD *)v90 + 2) = a2;
      v90[2] = this;
      v92 = *((_DWORD *)this + 135);
      v93 = v92 + 1;
      if ( v92 + 1 >= v92 )
      {
        v94 = *((_DWORD *)this + 134);
        if ( v94 >= v93 )
          goto LABEL_158;
        if ( v94 < 0x7FFFFFFF )
        {
          v114 = 2 * v94;
          if ( v114 <= v93 )
            v114 = v93;
          v115 = v114;
          if ( *((CServiceModule **)this + 66) == (CServiceModule *)((char *)this + 368) )
          {
            v116 = operator new[](saturated_mul(v114, 0x10uLL));
            *((_QWORD *)this + 66) = v116;
            if ( v116 )
            {
              memcpy_0(v116, (char *)this + 368, 16LL * *((unsigned int *)this + 134));
LABEL_238:
              *((_DWORD *)this + 134) = v115;
LABEL_158:
              *((_DWORD *)this + 135) = v93;
              v95 = v93 - 1;
              v96 = 16LL * v95;
              *(_QWORD *)(v96 + *((_QWORD *)this + 66)) = v89;
              if ( RegisterWaitForSingleObject(
                     (PHANDLE)(*((_QWORD *)this + 66) + 8LL + v96),
                     v89,
                     CServiceModule::s_LogonCallback,
                     v91,
                     0xEA60u,
                     8u) )
              {
                v89 = 0LL;
                v140 = 1;
              }
              else
              {
                operator delete(v91);
                CPbPreallocArray<CServiceModule::SessionDelayHandles,10>::Remove((char *)this + 368, v95);
              }
              goto LABEL_160;
            }
          }
          else
          {
            v117 = operator new[](saturated_mul(v114, 0x10uLL));
            v118 = v117;
            if ( v117 )
            {
              memcpy_0(v117, *((const void **)this + 66), 16LL * *((unsigned int *)this + 134));
              operator delete[](*((void **)this + 66));
              *((_QWORD *)this + 66) = v118;
              v89 = hObject;
              goto LABEL_238;
            }
            v89 = hObject;
          }
        }
      }
      operator delete(v91);
    }
LABEL_160:
    CloseHandle(v89);
  }
LABEL_161:
  v97 = v126;
LABEL_162:
  operator delete(v97);
  return v140;
}
