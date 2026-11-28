/*
 * XREFs of BasepConvertWin32AttributeList @ 0x180058E68
 * Callers:
 *     CreateRemoteThreadEx @ 0x18002C980 (CreateRemoteThreadEx.c)
 *     CreateProcessInternalW @ 0x18005A3F0 (CreateProcessInternalW.c)
 * Callees:
 *     BasepConvertMitigationPolicyFlags @ 0x1800560C4 (BasepConvertMitigationPolicyFlags.c)
 *     BasepValidateExtendedFlagsAttribute @ 0x180058B38 (BasepValidateExtendedFlagsAttribute.c)
 *     BasepConvertMitigationAuditPolicyFlags @ 0x1800B2EC8 (BasepConvertMitigationAuditPolicyFlags.c)
 *     BasepConvertBnoIsolationAttribute @ 0x180124164 (BasepConvertBnoIsolationAttribute.c)
 */

__int64 BasepConvertWin32AttributeList(
        int *a1,
        char a2,
        _DWORD *a3,
        __int64 a4,
        _QWORD *a5,
        _BYTE *a6,
        _QWORD *a7,
        _QWORD *a8,
        __int64 a9,
        __int64 a10,
        _QWORD *a11,
        _DWORD *a12,
        _QWORD *a13,
        __int64 a14,
        _DWORD *a15,
        _OWORD *a16,
        __int64 a17,
        _QWORD *a18,
        __int64 a19,
        unsigned int *a20,
        ...)
{
  unsigned int *v20; // r9
  unsigned int v21; // eax
  _DWORD *v22; // r11
  char v23; // r8
  int InformationProcess; // r10d
  unsigned int v26; // r15d
  __int64 v27; // rdx
  unsigned int v28; // ecx
  int v29; // r12d
  __int64 v30; // r14
  ULONG *ReturnLength; // r11
  __int64 v32; // rdi
  unsigned __int64 v33; // rax
  int v34; // r9d
  char v35; // si
  unsigned __int64 v36; // rax
  unsigned __int64 v37; // rax
  unsigned __int64 v38; // rax
  unsigned __int64 v39; // rax
  unsigned __int64 v40; // rax
  __int64 v41; // r9
  __int64 v42; // rdx
  __int16 v43; // cx
  __int64 v44; // rcx
  __int64 v45; // rsi
  int v46; // eax
  __int64 v47; // rcx
  __int64 v48; // rdx
  __int64 v49; // rcx
  _QWORD *v50; // rax
  __int64 v51; // rax
  unsigned __int64 v52; // rax
  unsigned __int64 v53; // rax
  unsigned __int64 v54; // rax
  unsigned __int64 v55; // rax
  __int64 v56; // rcx
  _QWORD *v57; // rax
  unsigned int v58; // ecx
  unsigned int v59; // ecx
  unsigned int v60; // ecx
  unsigned int v61; // ecx
  unsigned __int8 v62; // al
  __int64 v63; // rdx
  _QWORD *v64; // rcx
  unsigned __int64 v65; // rax
  unsigned __int64 v66; // rax
  unsigned __int64 v67; // rax
  unsigned __int64 v68; // rax
  int v69; // eax
  __int64 v70; // rcx
  __int64 v71; // rax
  _DWORD *v72; // r8
  __int64 v73; // rax
  unsigned __int64 v74; // rax
  unsigned __int64 v75; // rax
  unsigned __int64 v76; // rax
  __int64 v77; // rcx
  __int64 v78; // rdx
  __int64 v79; // rax
  __int16 *v80; // rdx
  __int64 v81; // r8
  __int64 v82; // rcx
  __int16 v83; // ax
  __int64 v84; // rcx
  __int16 v85; // ax
  __int64 v86; // rcx
  __int16 v87; // ax
  __int64 v88; // rax
  _QWORD *v89; // rcx
  unsigned __int64 v90; // rax
  unsigned __int64 v91; // rax
  __int64 v92; // rcx
  int v93; // r8d
  _QWORD *v94; // rcx
  int v95; // eax
  unsigned int v97; // [rsp+30h] [rbp-28h]
  int v98; // [rsp+34h] [rbp-24h]
  __int64 v99; // [rsp+38h] [rbp-20h]
  int v100; // [rsp+A0h] [rbp+48h] BYREF
  char v101; // [rsp+A8h] [rbp+50h]
  _DWORD *v102; // [rsp+B0h] [rbp+58h]
  __int64 v103; // [rsp+B8h] [rbp+60h]
  __int64 ProcessInformation; // [rsp+140h] [rbp+E8h] BYREF
  va_list ProcessInformationa; // [rsp+140h] [rbp+E8h]
  va_list va1; // [rsp+148h] [rbp+F0h] BYREF

  va_start(va1, a20);
  va_start(ProcessInformationa, a20);
  ProcessInformation = va_arg(va1, _QWORD);
  v103 = a4;
  v102 = a3;
  v101 = a2;
  v20 = a20;
  v21 = a1[2];
  v22 = a3;
  v23 = a2;
  InformationProcess = 0;
  v26 = *a20;
  if ( v21 > a1[1] || v21 > 0x1B )
    return 3221225485LL;
  v100 = 0;
  v27 = 0LL;
  v99 = 0LL;
  v28 = 0;
  v97 = 0;
  v29 = 0;
  if ( !v21 )
    goto LABEL_152;
  v30 = a19;
  ReturnLength = 0LL;
  while ( 1 )
  {
    v32 = (__int64)&a1[6 * v28 + 6];
    v33 = *(_QWORD *)v32;
    v34 = 1 << *(_QWORD *)v32;
    v98 = v34;
    if ( (v34 & *a1) == 0 || (v34 & v29) != 0 || v23 && (v33 & 0x10000) == 0 )
      break;
    v35 = 1;
    if ( v33 > 0x30003 )
    {
      v90 = v33 - 196613;
      if ( v90 )
      {
        v91 = v90 - 1;
        if ( v91 )
        {
          if ( v91 != 196603 )
            return (unsigned int)-1073741811;
          v35 = (char)ReturnLength;
          InformationProcess = BasepValidateExtendedFlagsAttribute(v32, &v100);
          goto LABEL_135;
        }
        if ( v23 && *(_QWORD *)(v32 + 8) == 24LL )
        {
          v27 = 196623LL;
          goto LABEL_142;
        }
      }
      else if ( v23 && *(_QWORD *)(v32 + 8) == 4LL )
      {
        v27 = 196622LL;
        goto LABEL_142;
      }
      goto LABEL_143;
    }
    if ( v33 == 196611 )
    {
      if ( v23 && *(_QWORD *)(v32 + 8) == 16LL )
      {
        v27 = 196620LL;
        goto LABEL_142;
      }
      goto LABEL_143;
    }
    if ( v33 > 0x2000F )
    {
      if ( v33 <= 0x20015 )
      {
        if ( v33 == 131093 )
        {
          if ( *(_QWORD *)(v32 + 8) == 8LL )
          {
            v56 = **(_QWORD **)(v32 + 16);
            v57 = a18;
            goto LABEL_54;
          }
        }
        else
        {
          v65 = v33 - 131088;
          if ( v65 )
          {
            v66 = v65 - 1;
            if ( v66 )
            {
              v67 = v66 - 1;
              if ( v67 )
              {
                v68 = v67 - 1;
                if ( v68 )
                {
                  if ( v68 != 1 )
                    return (unsigned int)-1073741811;
                  v40 = *(_QWORD *)(v32 + 8);
                  if ( v40 && (v40 & 1) == 0 && v40 < 0xFFFF )
                  {
                    v41 = a17;
LABEL_24:
                    v42 = *(_QWORD *)(v32 + 16);
                    v35 = (char)ReturnLength;
                    *(_OWORD *)v41 = 0LL;
                    *(_WORD *)(v41 + 2) = v40;
                    *(_QWORD *)(v41 + 8) = v42;
                    v43 = v40 - 2;
                    if ( *(_WORD *)(v42 + 2 * ((unsigned __int64)(unsigned __int16)v40 >> 1) - 2) != (_WORD)ReturnLength )
                      v43 = v40;
                    *(_WORD *)v41 = v43;
LABEL_135:
                    v27 = v99;
                    goto LABEL_144;
                  }
                }
                else
                {
                  v69 = BasepConvertBnoIsolationAttribute(v32, a14);
                  v27 = v99;
                  ReturnLength = 0LL;
                  InformationProcess = v69;
                  if ( v69 >= 0 )
                  {
                    v70 = a14;
                    v71 = 32LL * v26;
                    *(_QWORD *)(v71 + v30 + 8) = 131096LL;
                    *(_QWORD *)(v71 + v30 + 16) = 40LL;
                    *(_QWORD *)(v71 + v30 + 32) = 0LL;
                    *(_QWORD *)(v71 + v30 + 24) = v70;
                    goto LABEL_97;
                  }
                }
              }
              else if ( *(_QWORD *)(v32 + 8) == 4LL )
              {
                v27 = 131097LL;
                *a15 = **(_DWORD **)(v32 + 16);
                goto LABEL_142;
              }
            }
            else if ( *(_QWORD *)(v32 + 8) == 524LL )
            {
              v27 = 131095LL;
              goto LABEL_142;
            }
          }
          else if ( *(_QWORD *)(v32 + 8) == 8LL )
          {
            v72 = a11;
            *a11 = **(_QWORD **)(v32 + 16);
            v73 = 32LL * v26;
            *(_QWORD *)(v73 + v30 + 8) = 131094LL;
            *(_QWORD *)(v73 + v30 + 16) = 8LL;
            goto LABEL_104;
          }
        }
        goto LABEL_143;
      }
      v74 = v33 - 131094;
      if ( v74 )
      {
        v75 = v74 - 1;
        if ( v75 )
        {
          v76 = v75 - 1;
          if ( !v76 )
          {
            v77 = *(_QWORD *)(v32 + 8);
            if ( ((v77 - 4) & 0xFFFFFFFFFFFFFFF3uLL) != 0 || v77 == 12 )
              return (unsigned int)-1073741811;
            InformationProcess = BasepConvertMitigationAuditPolicyFlags(v32, a10);
            if ( InformationProcess < 0 )
              return (unsigned int)InformationProcess;
            v79 = 32LL * v26;
            *(_QWORD *)(v79 + v30 + 8) = 131099LL;
            *(_QWORD *)(v79 + v30 + 16) = 24LL;
            *(_QWORD *)(v79 + v30 + 32) = ReturnLength;
            *(_QWORD *)(v79 + v30 + 24) = v78;
            goto LABEL_31;
          }
          if ( v76 != 2 )
            return (unsigned int)-1073741811;
          if ( *(_QWORD *)(v32 + 8) == 4LL )
          {
            v72 = a12;
            *a12 = **(_DWORD **)(v32 + 16);
            v73 = 32LL * v26;
            *(_QWORD *)(v73 + v30 + 8) = 131101LL;
            *(_QWORD *)(v73 + v30 + 16) = 4LL;
LABEL_104:
            *(_QWORD *)(v73 + v30 + 32) = ReturnLength;
            *(_QWORD *)(v73 + v30 + 24) = v72;
LABEL_97:
            ++v26;
            v35 = (char)ReturnLength;
            goto LABEL_144;
          }
        }
        else if ( *(_QWORD *)(v32 + 8) == 56LL )
        {
          v80 = *(__int16 **)(v32 + 16);
          v81 = (__int64)a16;
          v35 = (char)ReturnLength;
          v82 = *((_QWORD *)v80 + 1);
          v83 = *v80;
          *a16 = 0LL;
          *(_WORD *)(v81 + 2) = v83;
          *(_QWORD *)(v81 + 8) = v82;
          if ( v82 )
            *(_WORD *)v81 = *v80;
          v84 = *((_QWORD *)v80 + 3);
          v85 = v80[8];
          *(_OWORD *)(v81 + 16) = 0LL;
          *(_WORD *)(v81 + 18) = v85;
          *(_QWORD *)(v81 + 24) = v84;
          if ( v84 )
            *(_WORD *)(v81 + 16) = v80[8];
          v86 = *((_QWORD *)v80 + 5);
          v87 = v80[16];
          *(_OWORD *)(v81 + 32) = 0LL;
          *(_WORD *)(v81 + 34) = v87;
          *(_QWORD *)(v81 + 40) = v86;
          if ( v86 )
            *(_WORD *)(v81 + 32) = v80[16];
          *(_QWORD *)(v81 + 48) = *((_QWORD *)v80 + 6);
          goto LABEL_135;
        }
        goto LABEL_143;
      }
      if ( *(_QWORD *)(v32 + 8) != 8LL )
        goto LABEL_143;
      v88 = *(_QWORD *)(v32 + 16);
      v35 = (char)ReturnLength;
      if ( !v88 )
        return (unsigned int)-1073741811;
      v89 = a8;
      *a8 = v88 + 8;
      *((_BYTE *)v89 + 8) = 1;
    }
    else
    {
      if ( v33 == 131087 )
      {
        if ( *(_QWORD *)(v32 + 8) == 4LL )
        {
          v27 = 131093LL;
          v99 = 131093LL;
          goto LABEL_144;
        }
LABEL_143:
        InformationProcess = -1073741811;
        goto LABEL_144;
      }
      if ( v33 > 0x20009 )
      {
        v52 = v33 - 131082;
        if ( v52 )
        {
          v53 = v52 - 1;
          if ( !v53 )
          {
            if ( *(_QWORD *)(v32 + 8) != 4LL )
              return (unsigned int)-1073741811;
            v58 = **(_DWORD **)(v32 + 16);
            if ( v58 > 5 )
            {
              switch ( v58 )
              {
                case 6u:
                  v62 = 33;
                  goto LABEL_77;
                case 7u:
                  v62 = 18;
                  goto LABEL_77;
                case 8u:
                  v62 = -127;
                  goto LABEL_77;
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
              v62 = ProcessInformation;
            }
            else
            {
              if ( v58 == 5 )
              {
                v62 = 98;
              }
              else if ( v58 )
              {
                v59 = v58 - 1;
                if ( v59 )
                {
                  v60 = v59 - 1;
                  if ( v60 )
                  {
                    v61 = v60 - 1;
                    if ( v61 )
                    {
                      if ( v61 != 1 )
                        return (unsigned int)-1073741811;
                      v62 = 65;
                    }
                    else
                    {
                      v62 = 49;
                    }
                  }
                  else
                  {
                    v62 = 81;
                  }
                }
                else
                {
                  v62 = 82;
                }
              }
              else
              {
                v62 = 97;
              }
LABEL_77:
              LOBYTE(ProcessInformation) = v62;
            }
            if ( InformationProcess < 0 )
              return (unsigned int)InformationProcess;
            v63 = 32LL * v26;
            *(_QWORD *)(v63 + v30 + 8) = 393233LL;
            *(_QWORD *)(v63 + v30 + 16) = 1LL;
            *(_QWORD *)(v63 + v30 + 32) = ReturnLength;
            *(_QWORD *)(v63 + v30 + 24) = v62;
LABEL_31:
            ++v26;
            v35 = (char)ReturnLength;
            goto LABEL_135;
          }
          v54 = v53 - 1;
          if ( v54 )
          {
            v55 = v54 - 1;
            if ( v55 )
            {
              if ( v55 != 1 )
                return (unsigned int)-1073741811;
              if ( *(_QWORD *)(v32 + 8) == 4LL )
              {
                v27 = 131092LL;
                goto LABEL_142;
              }
            }
            else if ( *(_QWORD *)(v32 + 8) > (unsigned __int64)ReturnLength && (*(_BYTE *)(v32 + 8) & 7) == 0 )
            {
              v27 = 131091LL;
              goto LABEL_142;
            }
          }
          else if ( *(_QWORD *)(v32 + 8) == 8LL )
          {
            v56 = **(_QWORD **)(v32 + 16);
            v57 = a13;
LABEL_54:
            v35 = (char)ReturnLength;
            *v57 = v56;
            goto LABEL_144;
          }
        }
        else if ( *(_QWORD *)(v32 + 8) == 8LL )
        {
          v64 = a8;
          v35 = (char)ReturnLength;
          *a8 = *(_QWORD *)(v32 + 16);
          *((_BYTE *)v64 + 8) = (_BYTE)ReturnLength;
          goto LABEL_144;
        }
        goto LABEL_143;
      }
      if ( v33 != 131081 )
      {
        v36 = v33 - 0x20000;
        if ( v36 )
        {
          v37 = v36 - 2;
          if ( v37 )
          {
            v38 = v37 - 2;
            if ( v38 )
            {
              v39 = v38 - 3;
              if ( !v39 )
              {
                v44 = *(_QWORD *)(v32 + 8);
                if ( ((v44 - 4) & 0xFFFFFFFFFFFFFFF3uLL) != 0 || v44 == 12 )
                  return (unsigned int)-1073741811;
                v45 = a9;
                v46 = BasepConvertMitigationPolicyFlags(v32, a9);
                ReturnLength = 0LL;
                InformationProcess = v46;
                if ( v46 < 0 )
                  return (unsigned int)InformationProcess;
                v47 = 32LL * v26;
                *(_QWORD *)(v47 + v30 + 8) = 131088LL;
                *(_QWORD *)(v47 + v30 + 16) = 24LL;
                *(_QWORD *)(v47 + v30 + 32) = 0LL;
                *(_QWORD *)(v47 + v30 + 24) = v45;
                goto LABEL_31;
              }
              if ( v39 != 1 )
                return (unsigned int)-1073741811;
              v40 = *(_QWORD *)(v32 + 8);
              if ( v40 && (v40 & 1) == 0 && v40 < 0xFFFF )
              {
                v41 = v103;
                goto LABEL_24;
              }
            }
            else if ( *(_QWORD *)(v32 + 8) == 2LL )
            {
              v27 = 131085LL;
LABEL_142:
              v99 = v27;
              goto LABEL_144;
            }
          }
          else if ( *(_QWORD *)(v32 + 8) > (unsigned __int64)ReturnLength && (*(_BYTE *)(v32 + 8) & 7) == 0 )
          {
            v27 = 131083LL;
            *a6 = 1;
            goto LABEL_142;
          }
        }
        else if ( *(_QWORD *)(v32 + 8) == 8LL )
        {
          v35 = (char)ReturnLength;
          v48 = 32LL * v26++;
          *(_QWORD *)(v48 + v30 + 8) = 393216LL;
          *(_QWORD *)(v48 + v30 + 16) = 8LL;
          *(_QWORD *)(v48 + v30 + 32) = ReturnLength;
          v49 = **(_QWORD **)(v32 + 16);
          v50 = a7;
          *(_QWORD *)(v48 + v30 + 24) = v49;
          *v50 = v49;
          goto LABEL_135;
        }
        goto LABEL_143;
      }
      if ( *(_QWORD *)(v32 + 8) != 24LL )
        return (unsigned int)-1073741811;
      v51 = *(_QWORD *)(v32 + 16);
      if ( *(_DWORD *)(v51 + 20) != (_DWORD)ReturnLength )
        return (unsigned int)-1073741811;
      v35 = (char)ReturnLength;
      *a5 = v51;
    }
LABEL_144:
    if ( InformationProcess < 0 )
      return (unsigned int)InformationProcess;
    v29 |= v98;
    if ( v35 )
    {
      v92 = 32LL * v26++;
      *(_QWORD *)(v92 + v30 + 8) = v27;
      *(_QWORD *)(v92 + v30 + 16) = *(_QWORD *)(v32 + 8);
      *(_QWORD *)(v92 + v30 + 32) = ReturnLength;
      *(_QWORD *)(v92 + v30 + 24) = *(_QWORD *)(v32 + 16);
    }
    v28 = v97 + 1;
    v97 = v28;
    if ( v28 >= a1[2] )
      goto LABEL_150;
    v23 = v101;
  }
  InformationProcess = -1073741811;
LABEL_150:
  if ( InformationProcess >= 0 )
  {
    v20 = a20;
    v22 = v102;
LABEL_152:
    v93 = *a1;
    if ( ((unsigned __int8)*a1 & (unsigned __int8)~(_BYTE)v29 & 2) != 0 )
    {
      v94 = (_QWORD *)*((_QWORD *)a1 + 2);
      if ( *v94 == 393217LL )
        InformationProcess = BasepValidateExtendedFlagsAttribute((__int64)v94, &v100);
      else
        InformationProcess = -1073741811;
      if ( InformationProcess >= 0 )
      {
        v29 |= 2u;
        goto LABEL_158;
      }
    }
    else
    {
LABEL_158:
      if ( (~v29 & v93) != 0 )
      {
        return (unsigned int)-1073741811;
      }
      else
      {
        v95 = v100;
        *v20 = v26;
        *v22 = v95;
      }
    }
  }
  return (unsigned int)InformationProcess;
}
