/*
 * XREFs of BasepConvertWin32AttributeList @ 0x180046A48
 * Callers:
 *     CreateRemoteThreadEx @ 0x180022940 (CreateRemoteThreadEx.c)
 *     CreateProcessInternalW @ 0x180049550 (CreateProcessInternalW.c)
 * Callees:
 *     BasepValidateExtendedFlagsAttribute @ 0x1800466F0 (BasepValidateExtendedFlagsAttribute.c)
 *     BasepConvertMitigationPolicyFlags @ 0x180074B44 (BasepConvertMitigationPolicyFlags.c)
 *     BasepConvertBnoIsolationAttribute @ 0x1800F9B64 (BasepConvertBnoIsolationAttribute.c)
 */

__int64 BasepConvertWin32AttributeList(
        int *a1,
        char a2,
        _DWORD *a3,
        __int64 a4,
        _QWORD *a5,
        _BYTE *a6,
        _QWORD *a7,
        __int64 a8,
        __int64 a9,
        _QWORD *a10,
        _QWORD *a11,
        __int64 a12,
        _DWORD *a13,
        __int64 a14,
        _QWORD *a15,
        __int64 a16,
        unsigned int *a17,
        ...)
{
  unsigned int *v17; // r11
  unsigned int v18; // eax
  _DWORD *v19; // rdi
  char v20; // r8
  int *v21; // r9
  int InformationProcess; // r10d
  unsigned int v23; // r12d
  unsigned int v24; // ecx
  int v25; // r15d
  __int64 v26; // r13
  ULONG *ReturnLength; // r11
  unsigned __int16 *v28; // rdi
  unsigned int v29; // edx
  int v30; // eax
  char v31; // si
  unsigned int v32; // eax
  unsigned int v33; // eax
  unsigned int v34; // eax
  int v35; // r8d
  int v36; // eax
  unsigned int v38; // eax
  unsigned int v39; // eax
  unsigned int v40; // eax
  unsigned int v41; // eax
  unsigned int v42; // eax
  unsigned __int64 v43; // r8
  __int64 v44; // r9
  __int64 v45; // rdx
  __int16 v46; // cx
  unsigned int v47; // eax
  __int64 v48; // rcx
  __int64 v49; // rcx
  int v50; // eax
  _QWORD *v51; // rdx
  __int64 v52; // rax
  unsigned int v53; // eax
  unsigned int v54; // eax
  unsigned int v55; // eax
  unsigned int v56; // eax
  unsigned int v57; // eax
  unsigned int v58; // ecx
  unsigned int v59; // ecx
  unsigned int v60; // ecx
  unsigned __int8 v61; // al
  __int64 v62; // rdx
  unsigned int v63; // ecx
  __int64 v64; // rdx
  __int64 v65; // rcx
  unsigned int v66; // eax
  unsigned int v67; // eax
  __int64 v68; // rax
  __int64 v69; // rcx
  _QWORD *v70; // rax
  unsigned int v71; // eax
  unsigned int v72; // eax
  unsigned int v73; // eax
  __int64 v74; // rax
  int v75; // eax
  __int64 v76; // rax
  _QWORD *v77; // rcx
  int v78; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v79; // [rsp+34h] [rbp-24h]
  int v80; // [rsp+38h] [rbp-20h]
  __int64 v81; // [rsp+40h] [rbp-18h]
  __int64 ProcessInformation; // [rsp+128h] [rbp+D0h] BYREF
  va_list ProcessInformationa; // [rsp+128h] [rbp+D0h]
  va_list va1; // [rsp+130h] [rbp+D8h] BYREF

  va_start(va1, a17);
  va_start(ProcessInformationa, a17);
  ProcessInformation = va_arg(va1, _QWORD);
  v17 = a17;
  v18 = a1[2];
  v19 = a3;
  v20 = a2;
  v21 = a1;
  InformationProcess = 0;
  v23 = *a17;
  if ( v18 > a1[1] || v18 > 0x17 )
    return 3221225485LL;
  v78 = 0;
  v24 = 0;
  v79 = 0;
  v81 = 2LL;
  v25 = 0;
  v26 = 0LL;
  if ( !v18 )
    goto LABEL_19;
  ReturnLength = 0LL;
  while ( 1 )
  {
    v28 = (unsigned __int16 *)&v21[6 * v24 + 6];
    v29 = *v28;
    v80 = 1 << *v28;
    v30 = *v21;
    if ( (_bittest(&v30, v29) & !_bittest(&v25, v29)) == 0 || v20 && (*(_QWORD *)v28 & 0x10000LL) == 0 )
      break;
    v31 = 1;
    if ( *(_QWORD *)v28 > 0x60001uLL )
      goto LABEL_86;
    v32 = *(_DWORD *)v28;
    if ( *(_DWORD *)v28 <= 0x30003u )
    {
      if ( v32 == 196611 )
      {
        if ( !v20 || *((_QWORD *)v28 + 1) != 16LL )
          goto LABEL_86;
        v26 = 196620LL;
      }
      else if ( v32 > 0x2000D )
      {
        v47 = v32 - 131086;
        if ( !v47 )
        {
          if ( *((_QWORD *)v28 + 1) == 4LL )
          {
            v26 = 131092LL;
            goto LABEL_13;
          }
          goto LABEL_86;
        }
        v53 = v47 - 1;
        if ( v53 )
        {
          v54 = v53 - 1;
          if ( !v54 )
          {
            if ( *((_QWORD *)v28 + 1) == 8LL )
            {
              v51 = a10;
              *a10 = **((_QWORD **)v28 + 2);
              v52 = 32LL * v23;
              *(_QWORD *)(v52 + a16 + 8) = 131094LL;
              *(_QWORD *)(v52 + a16 + 16) = 8LL;
LABEL_46:
              *(_QWORD *)(v52 + a16 + 32) = ReturnLength;
              *(_QWORD *)(v52 + a16 + 24) = v51;
LABEL_47:
              ++v23;
              v31 = (char)ReturnLength;
              goto LABEL_13;
            }
            goto LABEL_86;
          }
          v66 = v54 - 1;
          if ( v66 )
          {
            v67 = v66 - 1;
            if ( !v67 )
            {
              if ( *((_QWORD *)v28 + 1) == 4LL )
              {
                v26 = 131097LL;
                *a13 = **((_DWORD **)v28 + 2);
                goto LABEL_13;
              }
              goto LABEL_86;
            }
            v71 = v67 - 1;
            if ( !v71 )
            {
              v75 = BasepConvertBnoIsolationAttribute(v28, a12);
              ReturnLength = 0LL;
              InformationProcess = v75;
              if ( v75 >= 0 )
              {
                v76 = 32LL * v23;
                *(_QWORD *)(v76 + a16 + 8) = 131096LL;
                *(_QWORD *)(v76 + a16 + 16) = 40LL;
                *(_QWORD *)(v76 + a16 + 32) = 0LL;
                *(_QWORD *)(v76 + a16 + 24) = a12;
                goto LABEL_47;
              }
              goto LABEL_86;
            }
            v72 = v71 - 1;
            if ( !v72 )
            {
              v43 = *((_QWORD *)v28 + 1);
              if ( !v43 || (v43 & 1) != 0 || v43 >= 0xFFFF )
                goto LABEL_86;
              v44 = a14;
              goto LABEL_35;
            }
            v73 = v72 - 1;
            if ( !v73 )
            {
              if ( *((_QWORD *)v28 + 1) != 8LL )
                goto LABEL_86;
              v69 = **((_QWORD **)v28 + 2);
              v70 = a15;
LABEL_93:
              v31 = (char)ReturnLength;
              *v70 = v69;
              goto LABEL_13;
            }
            if ( v73 != 1 || *((_QWORD *)v28 + 1) != 8LL )
              goto LABEL_86;
            v74 = *((_QWORD *)v28 + 2);
            v31 = (char)ReturnLength;
            if ( !v74 )
              return (unsigned int)-1073741811;
            *(_QWORD *)a8 = v74 + 8;
            *(_BYTE *)(a8 + 8) = 1;
          }
          else
          {
            if ( *((_QWORD *)v28 + 1) != 524LL )
              goto LABEL_86;
            v26 = 131095LL;
          }
        }
        else
        {
          if ( *((_QWORD *)v28 + 1) != 4LL )
            goto LABEL_86;
          v26 = 131093LL;
        }
      }
      else if ( v32 == 131085 )
      {
        if ( *((_QWORD *)v28 + 1) <= (unsigned __int64)ReturnLength || (v28[4] & 7) != 0 )
          goto LABEL_86;
        v26 = 131091LL;
      }
      else
      {
        v38 = v32 - 0x20000;
        if ( !v38 )
        {
          if ( *((_QWORD *)v28 + 1) == 8LL )
          {
            v31 = (char)ReturnLength;
            v64 = 32LL * v23++;
            *(_QWORD *)(v64 + a16 + 8) = 393216LL;
            *(_QWORD *)(v64 + a16 + 16) = 8LL;
            *(_QWORD *)(v64 + a16 + 32) = ReturnLength;
            v65 = **((_QWORD **)v28 + 2);
            *(_QWORD *)(v64 + a16 + 24) = v65;
            *a7 = v65;
            goto LABEL_13;
          }
          goto LABEL_86;
        }
        v39 = v38 - 2;
        if ( !v39 )
        {
          if ( *((_QWORD *)v28 + 1) > (unsigned __int64)ReturnLength && (v28[4] & 7) == 0 )
          {
            v26 = 131083LL;
            *a6 = 1;
            goto LABEL_13;
          }
          goto LABEL_86;
        }
        v40 = v39 - 2;
        if ( v40 )
        {
          v41 = v40 - 3;
          if ( !v41 )
          {
            v49 = *((_QWORD *)v28 + 1);
            if ( ((v49 - 4) & 0xFFFFFFFFFFFFFFF3uLL) != 0 || v49 == 12 )
              return (unsigned int)-1073741811;
            v50 = BasepConvertMitigationPolicyFlags(v28, a9);
            ReturnLength = 0LL;
            InformationProcess = v50;
            if ( v50 < 0 )
              return (unsigned int)InformationProcess;
            v52 = 32LL * v23;
            *(_QWORD *)(v52 + a16 + 8) = 131088LL;
            *(_QWORD *)(v52 + a16 + 16) = 16LL;
            goto LABEL_46;
          }
          v42 = v41 - 1;
          if ( !v42 )
          {
            v43 = *((_QWORD *)v28 + 1);
            if ( !v43 || (v43 & 1) != 0 || v43 >= 0xFFFF )
              goto LABEL_86;
            v44 = a4;
LABEL_35:
            v45 = *((_QWORD *)v28 + 2);
            *(_QWORD *)v44 = 0LL;
            v46 = v43 - v81;
            v31 = (char)ReturnLength;
            *(_WORD *)(v44 + 2) = v43;
            *(_QWORD *)(v44 + 8) = v45;
            if ( *(_WORD *)(v45 + 2 * ((unsigned __int64)(unsigned __int16)v43 >> 1) - 2) != (_WORD)ReturnLength )
              v46 = v43;
            *(_WORD *)v44 = v46;
            goto LABEL_13;
          }
          v55 = v42 - 1;
          if ( v55 )
          {
            v56 = v55 - 1;
            if ( v56 )
            {
              v57 = v56 - 1;
              if ( !v57 )
              {
                if ( *((_QWORD *)v28 + 1) != 4LL )
                  return (unsigned int)-1073741811;
                v58 = **((_DWORD **)v28 + 2);
                if ( v58 > 5 )
                {
                  switch ( v58 )
                  {
                    case 6u:
                      v61 = 33;
                      goto LABEL_62;
                    case 7u:
                      v61 = 18;
                      goto LABEL_62;
                    case 8u:
                      v61 = -127;
                      goto LABEL_62;
                  }
                  if ( v58 != -1 )
                    return (unsigned int)-1073741811;
                  InformationProcess = NtQueryInformationProcess(
                                         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                                         ProcessProtectionInformation,
                                         ProcessInformationa,
                                         1u,
                                         ReturnLength);
                  ReturnLength = 0LL;
                  v61 = ProcessInformation;
                }
                else
                {
                  if ( v58 == 5 )
                  {
                    v61 = 98;
                  }
                  else if ( v58 )
                  {
                    v59 = v58 - 1;
                    if ( v59 )
                    {
                      v60 = v59 - 1;
                      if ( v60 )
                      {
                        v63 = v60 - 1;
                        if ( v63 )
                        {
                          if ( v63 != 1 )
                            return (unsigned int)-1073741811;
                          v61 = 65;
                        }
                        else
                        {
                          v61 = 49;
                        }
                      }
                      else
                      {
                        v61 = 81;
                      }
                    }
                    else
                    {
                      v61 = 82;
                    }
                  }
                  else
                  {
                    v61 = 97;
                  }
LABEL_62:
                  LOBYTE(ProcessInformation) = v61;
                }
                if ( InformationProcess < 0 )
                  return (unsigned int)InformationProcess;
                v62 = 32LL * v23;
                *(_QWORD *)(v62 + a16 + 8) = 393233LL;
                *(_QWORD *)(v62 + a16 + 16) = 1LL;
                *(_QWORD *)(v62 + a16 + 32) = ReturnLength;
                *(_QWORD *)(v62 + a16 + 24) = v61;
                goto LABEL_47;
              }
              if ( v57 != 1 || *((_QWORD *)v28 + 1) != 8LL )
                goto LABEL_86;
              v69 = **((_QWORD **)v28 + 2);
              v70 = a11;
              goto LABEL_93;
            }
            if ( *((_QWORD *)v28 + 1) != 8LL )
              goto LABEL_86;
            v31 = (char)ReturnLength;
            *(_QWORD *)a8 = *((_QWORD *)v28 + 2);
            *(_BYTE *)(a8 + 8) = (_BYTE)ReturnLength;
          }
          else
          {
            if ( *((_QWORD *)v28 + 1) != 24LL )
              return (unsigned int)-1073741811;
            v68 = *((_QWORD *)v28 + 2);
            if ( *(_DWORD *)(v68 + 20) != (_DWORD)ReturnLength )
              return (unsigned int)-1073741811;
            v31 = (char)ReturnLength;
            *a5 = v68;
          }
        }
        else
        {
          if ( *((_QWORD *)v28 + 1) != 2LL )
            goto LABEL_86;
          v26 = 131085LL;
        }
      }
    }
    else
    {
      v33 = v32 - 196613;
      if ( v33 )
      {
        v34 = v33 - 1;
        if ( v34 )
        {
          if ( v34 == 196603 )
          {
            v31 = (char)ReturnLength;
            InformationProcess = BasepValidateExtendedFlagsAttribute((__int64)v28, &v78);
            goto LABEL_13;
          }
LABEL_86:
          InformationProcess = -1073741811;
          goto LABEL_13;
        }
        if ( !v20 || *((_QWORD *)v28 + 1) != 24LL )
          goto LABEL_86;
        v26 = 196623LL;
      }
      else
      {
        if ( !v20 || *((_QWORD *)v28 + 1) != 4LL )
          goto LABEL_86;
        v26 = 196622LL;
      }
    }
LABEL_13:
    if ( InformationProcess < 0 )
      return (unsigned int)InformationProcess;
    v25 |= v80;
    if ( v31 )
    {
      v48 = 32LL * v23++;
      *(_QWORD *)(v48 + a16 + 8) = v26;
      *(_QWORD *)(v48 + a16 + 16) = *((_QWORD *)v28 + 1);
      *(_QWORD *)(v48 + a16 + 32) = ReturnLength;
      *(_QWORD *)(v48 + a16 + 24) = *((_QWORD *)v28 + 2);
    }
    v21 = a1;
    v24 = v79 + 1;
    v79 = v24;
    if ( v24 >= a1[2] )
      goto LABEL_17;
    v20 = a2;
  }
  InformationProcess = -1073741811;
LABEL_17:
  if ( InformationProcess >= 0 )
  {
    v17 = a17;
    v19 = a3;
LABEL_19:
    v35 = *v21;
    if ( ((unsigned __int8)*v21 & (unsigned __int8)~(_BYTE)v25 & 2) != 0 )
    {
      v77 = (_QWORD *)*((_QWORD *)v21 + 2);
      if ( *v77 == 393217LL )
        InformationProcess = BasepValidateExtendedFlagsAttribute((__int64)v77, &v78);
      else
        InformationProcess = -1073741811;
      if ( InformationProcess >= 0 )
      {
        v25 |= 2u;
        goto LABEL_20;
      }
    }
    else
    {
LABEL_20:
      if ( (~v25 & v35) != 0 )
      {
        return (unsigned int)-1073741811;
      }
      else
      {
        v36 = v78;
        *v17 = v23;
        *v19 = v36;
      }
    }
  }
  return (unsigned int)InformationProcess;
}
