/*
 * XREFs of ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z @ 0x18000AD40
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x180002EE0 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 * Callees:
 *     ?_OpenSessionDirectory@@YAPEAXK@Z @ 0x180006DA0 (-_OpenSessionDirectory@@YAPEAXK@Z.c)
 *     ?Append@StringBuffer@@QEAAJPEBG@Z @ 0x18000AC40 (-Append@StringBuffer@@QEAAJPEBG@Z.c)
 *     ??_V@YAXPEAX@Z @ 0x18000C15C (--_V@YAXPEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18000C168 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX@Z @ 0x18000C1A8 (--3@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000C1B4 (--_U@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x18000D5E2 (memcpy_0.c)
 *     ?Remove@?$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@QEAAJI@Z @ 0x180019208 (-Remove@-$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@QEAAJI@Z.c)
 *     WPP_SF_s @ 0x18001E6C8 (WPP_SF_s.c)
 *     ?OpenEventInSession@@YAPEAXKPEAGK@Z @ 0x180020BF0 (-OpenEventInSession@@YAPEAXKPEAGK@Z.c)
 *     WPP_SF_sSd @ 0x180020EF0 (WPP_SF_sSd.c)
 *     ?_AddAcl@StringSd@@AEAAJPEBG0@Z @ 0x18002C2E8 (-_AddAcl@StringSd@@AEAAJPEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CServiceModule::_DelayStartTabtip(CServiceModule *this, unsigned int a2)
{
  unsigned __int16 *v2; // r12
  _WORD *v3; // rbx
  __int64 v4; // rbx
  unsigned int v5; // eax
  char *v6; // rax
  char *v7; // rdi
  void *v8; // rsi
  char *v9; // rcx
  unsigned __int16 *v10; // rbx
  __int64 v11; // rax
  _DWORD *v12; // rdi
  __int64 v13; // rdi
  unsigned int v14; // eax
  char *v15; // rax
  char *v16; // r14
  void *v17; // rsi
  char *v18; // rcx
  __int64 v19; // rdi
  unsigned int v20; // eax
  char *v21; // rax
  char *v22; // r14
  void *v23; // rsi
  __int64 v24; // rdi
  char *v25; // r13
  __int64 v26; // rbx
  char *v27; // rsi
  int v28; // eax
  HANDLE v29; // rsi
  int v30; // edi
  PSID *v31; // rbx
  const unsigned __int16 *v32; // r12
  unsigned __int16 *v33; // rbx
  __int64 v34; // rax
  unsigned __int16 *v35; // rdi
  __int64 v36; // rdi
  unsigned int v37; // eax
  unsigned __int16 *v38; // rax
  unsigned __int16 *v39; // r14
  unsigned __int16 *v40; // rsi
  unsigned __int16 *v41; // rcx
  __int64 v42; // rdi
  unsigned int v43; // eax
  unsigned __int16 *v44; // rax
  unsigned __int16 *v45; // r14
  unsigned __int16 *v46; // rsi
  __int64 v47; // rsi
  unsigned __int16 *v48; // rdi
  int v49; // eax
  int v50; // ecx
  PSECURITY_DESCRIPTOR v51; // rsi
  HANDLE v52; // rbx
  unsigned int v53; // r8d
  NTSTATUS v54; // eax
  int v55; // r8d
  unsigned __int16 **v56; // rax
  unsigned __int16 **v57; // rbx
  CServiceModule *v58; // r14
  unsigned int v59; // eax
  unsigned int v60; // edi
  unsigned int v61; // eax
  unsigned int v62; // edi
  __int64 v63; // rcx
  void *v65; // rcx
  unsigned int v66; // eax
  char *v67; // rax
  void *v68; // rsi
  unsigned int v69; // eax
  char *v70; // rax
  void *v71; // r14
  unsigned __int16 *v72; // rcx
  unsigned int v73; // eax
  unsigned __int16 *v74; // rax
  unsigned __int16 *v75; // r14
  signed int LastError; // eax
  bool v77; // sf
  unsigned int v78; // eax
  unsigned int v79; // r15d
  void *v80; // rax
  void *v81; // rax
  void *v82; // r14
  void *Block; // [rsp+30h] [rbp-89h] BYREF
  unsigned int v84; // [rsp+38h] [rbp-81h]
  unsigned int v85; // [rsp+3Ch] [rbp-7Dh]
  unsigned __int16 *v86; // [rsp+40h] [rbp-79h] BYREF
  unsigned int v87; // [rsp+48h] [rbp-71h]
  unsigned int v88; // [rsp+4Ch] [rbp-6Dh]
  void *Src; // [rsp+50h] [rbp-69h] BYREF
  unsigned int v90; // [rsp+58h] [rbp-61h]
  unsigned int v91; // [rsp+5Ch] [rbp-5Dh]
  __int16 v92; // [rsp+60h] [rbp-59h]
  HANDLE phToken; // [rsp+68h] [rbp-51h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+70h] [rbp-49h] BYREF
  unsigned __int16 *v95; // [rsp+78h] [rbp-41h]
  _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-39h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-29h] BYREF
  __int64 v98; // [rsp+C0h] [rbp+7h]
  unsigned __int8 v101; // [rsp+130h] [rbp+77h]
  unsigned __int16 *TokenInformationLength; // [rsp+138h] [rbp+7Fh] BYREF

  v98 = -2LL;
  v101 = 0;
  Src = 0LL;
  v90 = 0;
  v92 = 0;
  v2 = 0LL;
  v95 = 0LL;
  v91 = 3;
  v3 = operator new(6uLL);
  if ( !v3 )
    goto LABEL_119;
  operator delete(0LL);
  Src = v3;
  *(_DWORD *)v3 = *(_DWORD *)L"O:";
  v3[2] = aO[2];
  v90 = 2;
  if ( (int)StringBuffer::Append((StringBuffer *)&Src, L"SY") < 0 )
    goto LABEL_119;
  v4 = v90;
  if ( 0x7FFFFFFF - v90 < 3 || v91 > 0x3FFFFFFF )
    goto LABEL_119;
  if ( v90 + 3 <= v91 )
  {
    v7 = (char *)Src;
  }
  else
  {
    v5 = 2 * v91;
    if ( v90 + 3 > 2 * v91 )
      v5 = v90 + 3;
    v91 = v5;
    v6 = (char *)operator new(saturated_mul(v5, 2uLL));
    v7 = v6;
    if ( !v6 )
      goto LABEL_119;
    v8 = Src;
    if ( Src )
      memcpy_0(v6, Src, 2 * v4);
    operator delete(v8);
    Src = v7;
  }
  v9 = &v7[2 * v4];
  *(_DWORD *)v9 = *(_DWORD *)L"G:";
  *((_WORD *)v9 + 2) = aG[2];
  v90 = v4 + 2;
  if ( (int)StringBuffer::Append((StringBuffer *)&Src, L"SY") < 0 )
    goto LABEL_119;
  v10 = (unsigned __int16 *)operator new(0x16uLL);
  *(_DWORD *)v10 = 7864368;
  v10[10] = 0;
  v10[9] = a0123456789abcd[3];
  v10[8] = a0123456789abcd[0];
  v10[7] = a0123456789abcd[0];
  v10[6] = a0123456789abcd[0];
  v10[5] = a0123456789abcd[15];
  v10[4] = a0123456789abcd[1];
  v10[3] = a0123456789abcd[0];
  v10[2] = a0123456789abcd[0];
  v86 = v10;
  v11 = -1LL;
  do
    ++v11;
  while ( v10[v11] );
  v87 = v11;
  v88 = v11;
  Block = 0LL;
  v84 = 0;
  v85 = 2;
  v12 = operator new(4uLL);
  if ( !v12 )
  {
    v65 = 0LL;
    goto LABEL_134;
  }
  operator delete(0LL);
  Block = v12;
  *v12 = *(_DWORD *)L"(";
  v84 = 1;
  if ( (int)StringBuffer::Append((StringBuffer *)&Block, L"A") < 0 )
  {
    v65 = Block;
LABEL_134:
    operator delete(v65);
    goto LABEL_135;
  }
  v13 = v84;
  if ( 0x7FFFFFFF - v84 < 3 || v85 > 0x3FFFFFFF )
    goto LABEL_132;
  if ( v84 + 3 <= v85 )
  {
    v16 = (char *)Block;
    goto LABEL_26;
  }
  v14 = 2 * v85;
  if ( v84 + 3 > 2 * v85 )
    v14 = v84 + 3;
  v85 = v14;
  v15 = (char *)operator new(saturated_mul(v14, 2uLL));
  v16 = v15;
  if ( !v15 )
  {
LABEL_132:
    v65 = Block;
    goto LABEL_134;
  }
  v17 = Block;
  if ( Block )
    memcpy_0(v15, Block, 2 * v13);
  operator delete(v17);
  Block = v16;
LABEL_26:
  v18 = &v16[2 * v13];
  *(_DWORD *)v18 = *(_DWORD *)L";;";
  *((_WORD *)v18 + 2) = asc_18002E868[2];
  v84 = v13 + 2;
  if ( (int)StringBuffer::Append((StringBuffer *)&Block, v10) >= 0 )
  {
    v19 = v84;
    if ( 0x7FFFFFFF - v84 >= 4 && v85 <= 0x3FFFFFFF )
    {
      if ( v84 + 4 <= v85 )
      {
        v22 = (char *)Block;
        goto LABEL_36;
      }
      v20 = 2 * v85;
      if ( v84 + 4 > 2 * v85 )
        v20 = v84 + 4;
      v85 = v20;
      v21 = (char *)operator new(saturated_mul(v20, 2uLL));
      v22 = v21;
      if ( v21 )
      {
        v23 = Block;
        if ( Block )
          memcpy_0(v21, Block, 2 * v19);
        operator delete(v23);
        Block = v22;
LABEL_36:
        *(_QWORD *)&v22[2 * v19] = *(_QWORD *)L";;;";
        v84 = v19 + 3;
        if ( (int)StringBuffer::Append((StringBuffer *)&Block, L"SY") >= 0 )
        {
          v24 = v84;
          if ( 0x7FFFFFFF - v84 >= 2 && v85 <= 0x3FFFFFFF )
          {
            if ( v84 + 2 <= v85 )
            {
              v25 = (char *)Block;
LABEL_41:
              *(_DWORD *)&v25[2 * v24] = *(_DWORD *)L")";
              operator delete(0LL);
              goto LABEL_42;
            }
            v66 = 2 * v85;
            if ( v84 + 2 > 2 * v85 )
              v66 = v84 + 2;
            v85 = v66;
            v67 = (char *)operator new(saturated_mul(v66, 2uLL));
            v25 = v67;
            if ( v67 )
            {
              v68 = Block;
              if ( Block )
                memcpy_0(v67, Block, 2 * v24);
              operator delete(v68);
              goto LABEL_41;
            }
          }
        }
      }
    }
  }
  operator delete(Block);
LABEL_135:
  v25 = 0LL;
LABEL_42:
  operator delete(v10);
  SecurityDescriptor = v25;
  if ( !v25 )
    goto LABEL_112;
  if ( (_BYTE)v92 )
  {
    v28 = StringSd::_AddAcl((StringSd *)&Src, 0LL, (const unsigned __int16 *)v25);
    goto LABEL_51;
  }
  LOBYTE(v92) = 1;
  if ( (int)StringBuffer::Append((StringBuffer *)&Src, L"D") >= 0 )
  {
    v26 = v90;
    if ( 0x7FFFFFFF - v90 >= 2 && v91 <= 0x3FFFFFFF )
    {
      if ( v90 + 2 <= v91 )
      {
        v27 = (char *)Src;
        goto LABEL_49;
      }
      v69 = v90 + 2;
      if ( v90 + 2 <= 2 * v91 )
        v69 = 2 * v91;
      v91 = v69;
      v70 = (char *)operator new(saturated_mul(v69, 2uLL));
      v27 = v70;
      if ( v70 )
      {
        v71 = Src;
        if ( Src )
          memcpy_0(v70, Src, 2 * v26);
        operator delete(v71);
        Src = v27;
LABEL_49:
        *(_DWORD *)&v27[2 * v26] = *(_DWORD *)L":";
        v90 = v26 + 1;
        if ( (int)StringBuffer::Append((StringBuffer *)&Src, (const unsigned __int16 *)v25) >= 0 )
        {
          v28 = 0;
          goto LABEL_51;
        }
      }
    }
  }
  v28 = -2147467259;
LABEL_51:
  if ( v28 < 0 )
    goto LABEL_112;
  phToken = 0LL;
  Block = 0LL;
  if ( WTSQueryUserToken(a2, &phToken) )
  {
    v29 = phToken;
    v30 = -2147467259;
    LODWORD(TokenInformationLength) = 0;
    if ( !GetTokenInformation(phToken, TokenLogonSid, 0LL, 0, (PDWORD)&TokenInformationLength) && GetLastError() == 122 )
    {
      v31 = (PSID *)operator new[]((unsigned int)TokenInformationLength);
      if ( v31 )
      {
        if ( GetTokenInformation(
               v29,
               TokenLogonSid,
               v31,
               (DWORD)TokenInformationLength,
               (PDWORD)&TokenInformationLength)
          && *(_DWORD *)v31 == 1
          && ConvertSidToStringSidW(v31[1], (LPWSTR *)&Block) )
        {
          v30 = 0;
        }
        operator delete[](v31);
        if ( v30 >= 0 )
        {
          v32 = (const unsigned __int16 *)Block;
          v33 = (unsigned __int16 *)operator new(0x16uLL);
          *(_DWORD *)v33 = 7864368;
          v33[10] = 0;
          v33[9] = a0123456789abcd[3];
          v33[8] = a0123456789abcd[0];
          v33[7] = a0123456789abcd[0];
          v33[6] = a0123456789abcd[0];
          v33[5] = a0123456789abcd[15];
          v33[4] = a0123456789abcd[1];
          v33[3] = a0123456789abcd[0];
          v33[2] = a0123456789abcd[0];
          *(_QWORD *)&DestinationString.Length = v33;
          v34 = -1LL;
          do
            ++v34;
          while ( v33[v34] );
          LODWORD(DestinationString.Buffer) = v34;
          HIDWORD(DestinationString.Buffer) = v34;
          if ( !v32 )
            goto LABEL_158;
          v86 = 0LL;
          v87 = 0;
          v88 = 2;
          v35 = (unsigned __int16 *)operator new(4uLL);
          if ( v35 )
          {
            operator delete(0LL);
            v86 = v35;
            *(_DWORD *)v35 = *(_DWORD *)L"(";
            v87 = 1;
            if ( (int)StringBuffer::Append((StringBuffer *)&v86, L"A") < 0 )
            {
              v72 = v86;
            }
            else
            {
              v36 = v87;
              if ( 0x7FFFFFFF - v87 >= 3 && v88 <= 0x3FFFFFFF )
              {
                if ( v87 + 3 <= v88 )
                {
                  v39 = v86;
                  goto LABEL_75;
                }
                v37 = 2 * v88;
                if ( v87 + 3 > 2 * v88 )
                  v37 = v87 + 3;
                v88 = v37;
                v38 = (unsigned __int16 *)operator new(saturated_mul(v37, 2uLL));
                v39 = v38;
                if ( v38 )
                {
                  v40 = v86;
                  if ( v86 )
                    memcpy_0(v38, v86, 2 * v36);
                  operator delete(v40);
                  v86 = v39;
LABEL_75:
                  v41 = &v39[v36];
                  *(_DWORD *)v41 = *(_DWORD *)L";;";
                  v41[2] = asc_18002E868[2];
                  v87 = v36 + 2;
                  if ( (int)StringBuffer::Append((StringBuffer *)&v86, v33) >= 0 )
                  {
                    v42 = v87;
                    if ( 0x7FFFFFFF - v87 >= 4 && v88 <= 0x3FFFFFFF )
                    {
                      if ( v87 + 4 <= v88 )
                      {
                        v45 = v86;
                        goto LABEL_85;
                      }
                      v43 = 2 * v88;
                      if ( v87 + 4 > 2 * v88 )
                        v43 = v87 + 4;
                      v88 = v43;
                      v44 = (unsigned __int16 *)operator new(saturated_mul(v43, 2uLL));
                      v45 = v44;
                      if ( v44 )
                      {
                        v46 = v86;
                        if ( v86 )
                          memcpy_0(v44, v86, 2 * v42);
                        operator delete(v46);
                        v86 = v45;
LABEL_85:
                        *(_QWORD *)&v45[v42] = *(_QWORD *)L";;;";
                        v87 = v42 + 3;
                        if ( (int)StringBuffer::Append((StringBuffer *)&v86, v32) >= 0 )
                        {
                          v47 = v87;
                          if ( 0x7FFFFFFF - v87 >= 2 && v88 <= 0x3FFFFFFF )
                          {
                            if ( v87 + 2 <= v88 )
                            {
                              v48 = v86;
LABEL_90:
                              *(_DWORD *)&v48[v47] = *(_DWORD *)L")";
                              operator delete(0LL);
                              goto LABEL_91;
                            }
                            v73 = 2 * v88;
                            if ( v87 + 2 > 2 * v88 )
                              v73 = v87 + 2;
                            v88 = v73;
                            v74 = (unsigned __int16 *)operator new(saturated_mul(v73, 2uLL));
                            v48 = v74;
                            if ( v74 )
                            {
                              v75 = v86;
                              if ( v86 )
                                memcpy_0(v74, v86, 2 * v47);
                              operator delete(v75);
                              goto LABEL_90;
                            }
                          }
                        }
                      }
                    }
                  }
                  operator delete(v86);
LABEL_158:
                  v48 = 0LL;
LABEL_91:
                  operator delete(v33);
                  TokenInformationLength = v48;
                  if ( !v48 )
                    goto LABEL_172;
                  if ( (_BYTE)v92 )
                  {
                    v49 = StringBuffer::Append((StringBuffer *)&Src, v48);
                    v50 = 0;
                    if ( v49 < 0 )
                      v50 = -2147467259;
                  }
                  else
                  {
                    LOBYTE(v92) = 1;
                    v50 = StringSd::_AddAcl((StringSd *)&Src, L"D", v48);
                  }
                  if ( v50 >= 0 )
                  {
                    SecurityDescriptor = 0LL;
                    if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(
                           (LPCWSTR)Src,
                           1u,
                           &SecurityDescriptor,
                           0LL) )
                    {
                      goto LABEL_97;
                    }
                    LastError = GetLastError();
                    v77 = LastError < 0;
                    if ( LastError > 0 )
                      v77 = 1;
                    if ( !v77 )
                    {
LABEL_97:
                      v51 = SecurityDescriptor;
                      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
                      {
                        WPP_SF_s(
                          *((_QWORD *)WPP_GLOBAL_Control + 2),
                          16LL,
                          &WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
                          "PENSERVICE_CreateEventInSession");
                      }
                      TokenInformationLength = 0LL;
                      v52 = _OpenSessionDirectory(a2);
                      if ( v52 )
                      {
                        RtlInitUnicodeString(&DestinationString, L"ShellDesktopSwitchEvent");
                        ObjectAttributes.Length = 48;
                        ObjectAttributes.RootDirectory = v52;
                        ObjectAttributes.Attributes = 0;
                        ObjectAttributes.ObjectName = &DestinationString;
                        ObjectAttributes.SecurityDescriptor = v51;
                        ObjectAttributes.SecurityQualityOfService = 0LL;
                        v54 = NtCreateEvent(
                                (PHANDLE)&TokenInformationLength,
                                0x1F0003u,
                                &ObjectAttributes,
                                NotificationEvent,
                                0);
                        if ( v54 < 0 )
                        {
                          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
                          {
                            WPP_SF_sSd(
                              *((_QWORD *)WPP_GLOBAL_Control + 2),
                              17,
                              v55,
                              (unsigned int)"PENSERVICE_CreateEventInSession",
                              (__int64)L"ShellDesktopSwitchEvent",
                              v54);
                          }
                          TokenInformationLength = 0LL;
                        }
                        NtClose(v52);
                      }
                      v2 = TokenInformationLength;
                      if ( !TokenInformationLength )
                      {
                        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
                        {
                          WPP_SF_s(
                            *((_QWORD *)WPP_GLOBAL_Control + 2),
                            18LL,
                            &WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
                            "PENSERVICE_CreateEventInSession");
                        }
                        v2 = (unsigned __int16 *)OpenEventInSession(a2, L"ShellDesktopSwitchEvent", v53);
                        TokenInformationLength = v2;
                      }
                      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
                      {
                        WPP_SF_s(
                          *((_QWORD *)WPP_GLOBAL_Control + 2),
                          19LL,
                          &WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
                          "PENSERVICE_CreateEventInSession");
                        v2 = TokenInformationLength;
                      }
                    }
                    else
                    {
                      v2 = v95;
                    }
                    LocalFree(SecurityDescriptor);
                  }
                  else
                  {
LABEL_172:
                    v2 = v95;
                  }
                  operator delete[](v48);
                  goto LABEL_109;
                }
              }
              v72 = v86;
            }
          }
          else
          {
            v72 = 0LL;
          }
          operator delete(v72);
          goto LABEL_158;
        }
      }
    }
  }
LABEL_109:
  if ( phToken )
  {
    CloseHandle(phToken);
    phToken = 0LL;
  }
  LocalFree(Block);
LABEL_112:
  operator delete[](v25);
  if ( v2 )
  {
    v56 = (unsigned __int16 **)operator new(0x18uLL);
    v57 = v56;
    if ( v56 )
    {
      *v56 = v2;
      *((_DWORD *)v56 + 2) = a2;
      v58 = this;
      v56[2] = (unsigned __int16 *)this;
      v59 = *((_DWORD *)this + 139);
      v60 = v59 + 1;
      if ( v59 + 1 >= v59 )
      {
        v61 = *((_DWORD *)this + 138);
        if ( v61 >= v60 )
          goto LABEL_116;
        if ( v61 < 0x7FFFFFFF )
        {
          v78 = 2 * v61;
          if ( v78 <= v60 )
            v78 = v60;
          v79 = v78;
          if ( *((CServiceModule **)this + 68) == (CServiceModule *)((char *)this + 384) )
          {
            v80 = operator new[](saturated_mul(v78, 0x10uLL));
            *((_QWORD *)this + 68) = v80;
            if ( v80 )
            {
              memcpy_0(v80, (char *)this + 384, 16LL * *((unsigned int *)this + 138));
LABEL_181:
              *((_DWORD *)this + 138) = v79;
LABEL_116:
              *((_DWORD *)this + 139) = v60;
              v62 = v60 - 1;
              v63 = 16LL * v62;
              *(_QWORD *)(v63 + *((_QWORD *)v58 + 68)) = v2;
              if ( RegisterWaitForSingleObject(
                     (PHANDLE)(*((_QWORD *)v58 + 68) + v63 + 8),
                     v2,
                     CServiceModule::s_LogonCallback,
                     v57,
                     0xEA60u,
                     8u) )
              {
                v2 = 0LL;
                v101 = 1;
              }
              else
              {
                operator delete(v57);
                CPbPreallocArray<CServiceModule::SessionDelayHandles,10>::Remove((char *)this + 384, v62);
              }
              goto LABEL_118;
            }
          }
          else
          {
            v81 = operator new[](saturated_mul(v78, 0x10uLL));
            v82 = v81;
            if ( v81 )
            {
              memcpy_0(v81, *((const void **)this + 68), 16LL * *((unsigned int *)this + 138));
              operator delete[](*((void **)this + 68));
              *((_QWORD *)this + 68) = v82;
              v58 = this;
              goto LABEL_181;
            }
          }
        }
      }
      operator delete(v57);
    }
LABEL_118:
    CloseHandle(v2);
  }
LABEL_119:
  operator delete(Src);
  return v101;
}
