/*
 * XREFs of BasepConvertWin32AttributeList @ 0x1800068C8
 * Callers:
 *     CreateProcessInternalW @ 0x180007DF0 (CreateProcessInternalW.c)
 *     CreateRemoteThreadEx @ 0x180034ED0 (CreateRemoteThreadEx.c)
 * Callees:
 *     BasepConvertMitigationPolicyFlags @ 0x180005784 (BasepConvertMitigationPolicyFlags.c)
 *     BasepValidateExtendedFlagsAttribute @ 0x180006598 (BasepValidateExtendedFlagsAttribute.c)
 *     BasepConvertMitigationAuditPolicyFlags @ 0x180091A2C (BasepConvertMitigationAuditPolicyFlags.c)
 *     BasepConvertBnoIsolationAttribute @ 0x180101BD4 (BasepConvertBnoIsolationAttribute.c)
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
        __int64 a10,
        _QWORD *a11,
        _QWORD *a12,
        __int64 a13,
        _DWORD *a14,
        __int64 a15,
        __int64 a16,
        _QWORD *a17,
        __int64 a18,
        unsigned int *a19,
        ...)
{
  unsigned int *v19; // r9
  unsigned int v20; // eax
  _DWORD *v21; // r11
  char v22; // r8
  int *v23; // rdx
  int InformationProcess; // r10d
  unsigned int v25; // r15d
  unsigned int v26; // ecx
  int v27; // r12d
  __int64 v28; // r13
  ULONG *ReturnLength; // r11
  __int64 v30; // rdi
  unsigned __int64 v31; // rax
  int v32; // r9d
  char v33; // si
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rcx
  int v37; // eax
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // rax
  unsigned __int64 v42; // rax
  __int64 v43; // r9
  __int64 v44; // rdx
  __int16 v45; // cx
  __int64 v46; // rax
  __int64 v47; // rax
  unsigned int v48; // ecx
  unsigned int v49; // ecx
  unsigned int v50; // ecx
  unsigned int v51; // ecx
  unsigned __int8 v52; // al
  __int64 v53; // rdx
  __int64 v54; // rcx
  _QWORD *v55; // rax
  __int64 v56; // rax
  int v57; // eax
  __int16 *v58; // rdx
  __int64 v59; // rcx
  __int16 v60; // ax
  __int64 v61; // rcx
  __int16 v62; // ax
  __int64 v63; // rcx
  __int16 v64; // ax
  unsigned __int64 v65; // rax
  unsigned __int64 v66; // rax
  __int64 v67; // rcx
  int v68; // r8d
  _QWORD *v69; // rcx
  int v70; // eax
  int v72; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v73; // [rsp+34h] [rbp-24h]
  int v74; // [rsp+38h] [rbp-20h]
  __int64 v75; // [rsp+40h] [rbp-18h]
  __int64 ProcessInformation; // [rsp+138h] [rbp+E0h] BYREF
  va_list ProcessInformationa; // [rsp+138h] [rbp+E0h]
  va_list va1; // [rsp+140h] [rbp+E8h] BYREF

  va_start(va1, a19);
  va_start(ProcessInformationa, a19);
  ProcessInformation = va_arg(va1, _QWORD);
  v19 = a19;
  v20 = a1[2];
  v21 = a3;
  v22 = a2;
  v23 = a1;
  InformationProcess = 0;
  v25 = *a19;
  if ( v20 > a1[1] || v20 > 0x19 )
    return 3221225485LL;
  v72 = 0;
  v26 = 0;
  v73 = 0;
  v75 = 2LL;
  v27 = 0;
  v28 = 0LL;
  if ( !v20 )
    goto LABEL_124;
  ReturnLength = 0LL;
  while ( 1 )
  {
    v30 = (__int64)&v23[6 * v26 + 6];
    v31 = *(_QWORD *)v30;
    v32 = 1 << *(_QWORD *)v30;
    v74 = v32;
    if ( (v32 & *v23) == 0 || (v32 & v27) != 0 || v22 && (v31 & 0x10000) == 0 )
      break;
    v33 = 1;
    if ( v31 > 0x30003 )
    {
      v65 = v31 - 196613;
      if ( v65 )
      {
        v66 = v65 - 1;
        if ( v66 )
        {
          if ( v66 != 196603 )
            return (unsigned int)-1073741811;
          v33 = (char)ReturnLength;
          InformationProcess = BasepValidateExtendedFlagsAttribute(v30, &v72);
LABEL_108:
          v23 = a1;
          goto LABEL_116;
        }
        if ( v22 && *(_QWORD *)(v30 + 8) == 24LL )
        {
          v28 = 196623LL;
          goto LABEL_116;
        }
      }
      else if ( v22 && *(_QWORD *)(v30 + 8) == 4LL )
      {
        v28 = 196622LL;
        goto LABEL_116;
      }
    }
    else
    {
      if ( v31 != 196611 )
      {
        switch ( v31 )
        {
          case 0x20000uLL:
            if ( *(_QWORD *)(v30 + 8) != 8LL )
              goto LABEL_115;
            v33 = (char)ReturnLength;
            v34 = 32LL * v25++;
            *(_QWORD *)(v34 + a18 + 8) = 393216LL;
            *(_QWORD *)(v34 + a18 + 16) = 8LL;
            *(_QWORD *)(v34 + a18 + 32) = ReturnLength;
            v35 = **(_QWORD **)(v30 + 16);
            *(_QWORD *)(v34 + a18 + 24) = v35;
            *a7 = v35;
            goto LABEL_108;
          case 0x20002uLL:
            if ( *(_QWORD *)(v30 + 8) <= (unsigned __int64)ReturnLength || (*(_BYTE *)(v30 + 8) & 7) != 0 )
              goto LABEL_115;
            v28 = 131083LL;
            *a6 = 1;
            goto LABEL_116;
          case 0x20004uLL:
            if ( *(_QWORD *)(v30 + 8) != 2LL )
              goto LABEL_115;
            v28 = 131085LL;
            goto LABEL_116;
          case 0x20007uLL:
            v36 = *(_QWORD *)(v30 + 8);
            if ( ((v36 - 4) & 0xFFFFFFFFFFFFFFF3uLL) != 0 || v36 == 12 )
              return (unsigned int)-1073741811;
            v37 = BasepConvertMitigationPolicyFlags(v30, a9);
            ReturnLength = 0LL;
            InformationProcess = v37;
            if ( v37 < 0 )
              return (unsigned int)InformationProcess;
            v38 = 32LL * v25;
            *(_QWORD *)(v38 + a18 + 8) = 131088LL;
            *(_QWORD *)(v38 + a18 + 16) = 24LL;
            *(_QWORD *)(v38 + a18 + 32) = 0LL;
            *(_QWORD *)(v38 + a18 + 24) = a9;
            goto LABEL_23;
          case 0x20008uLL:
            v42 = *(_QWORD *)(v30 + 8);
            if ( !v42 || (v42 & 1) != 0 || v42 >= 0xFFFF )
              goto LABEL_115;
            v43 = a4;
            goto LABEL_32;
          case 0x20009uLL:
            if ( *(_QWORD *)(v30 + 8) != 24LL )
              return (unsigned int)-1073741811;
            v46 = *(_QWORD *)(v30 + 16);
            if ( *(_DWORD *)(v46 + 20) != (_DWORD)ReturnLength )
              return (unsigned int)-1073741811;
            v33 = (char)ReturnLength;
            *a5 = v46;
            goto LABEL_116;
          case 0x2000AuLL:
            if ( *(_QWORD *)(v30 + 8) != 8LL )
              goto LABEL_115;
            v33 = (char)ReturnLength;
            *(_QWORD *)a8 = *(_QWORD *)(v30 + 16);
            *(_BYTE *)(a8 + 8) = (_BYTE)ReturnLength;
            goto LABEL_116;
          case 0x2000BuLL:
            if ( *(_QWORD *)(v30 + 8) != 4LL )
              return (unsigned int)-1073741811;
            v48 = **(_DWORD **)(v30 + 16);
            if ( v48 <= 5 )
            {
              if ( v48 == 5 )
              {
                v52 = 98;
              }
              else if ( v48 )
              {
                v49 = v48 - 1;
                if ( v49 )
                {
                  v50 = v49 - 1;
                  if ( v50 )
                  {
                    v51 = v50 - 1;
                    if ( v51 )
                    {
                      if ( v51 != 1 )
                        return (unsigned int)-1073741811;
                      v52 = 65;
                    }
                    else
                    {
                      v52 = 49;
                    }
                  }
                  else
                  {
                    v52 = 81;
                  }
                }
                else
                {
                  v52 = 82;
                }
              }
              else
              {
                v52 = 97;
              }
              goto LABEL_65;
            }
            switch ( v48 )
            {
              case 6u:
                v52 = 33;
                goto LABEL_65;
              case 7u:
                v52 = 18;
                goto LABEL_65;
              case 8u:
                v52 = -127;
LABEL_65:
                LOBYTE(ProcessInformation) = v52;
                goto LABEL_66;
            }
            if ( v48 != -1 )
              return (unsigned int)-1073741811;
            InformationProcess = NtQueryInformationProcess(
                                   (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                                   ProcessProtectionInformation,
                                   ProcessInformationa,
                                   1u,
                                   ReturnLength);
            ReturnLength = 0LL;
            v52 = ProcessInformation;
LABEL_66:
            if ( InformationProcess < 0 )
              return (unsigned int)InformationProcess;
            v53 = 32LL * v25;
            *(_QWORD *)(v53 + a18 + 8) = 393233LL;
            *(_QWORD *)(v53 + a18 + 16) = 1LL;
            *(_QWORD *)(v53 + a18 + 32) = ReturnLength;
            *(_QWORD *)(v53 + a18 + 24) = v52;
LABEL_23:
            ++v25;
            v33 = (char)ReturnLength;
            break;
          case 0x2000CuLL:
            if ( *(_QWORD *)(v30 + 8) != 8LL )
              goto LABEL_115;
            v54 = **(_QWORD **)(v30 + 16);
            v55 = a12;
            goto LABEL_70;
          case 0x2000DuLL:
            if ( *(_QWORD *)(v30 + 8) <= (unsigned __int64)ReturnLength || (*(_BYTE *)(v30 + 8) & 7) != 0 )
              goto LABEL_115;
            v28 = 131091LL;
            goto LABEL_116;
          case 0x2000EuLL:
            if ( *(_QWORD *)(v30 + 8) != 4LL )
              goto LABEL_115;
            v28 = 131092LL;
            goto LABEL_116;
          case 0x2000FuLL:
            if ( *(_QWORD *)(v30 + 8) != 4LL )
              goto LABEL_115;
            v28 = 131093LL;
            goto LABEL_116;
          case 0x20010uLL:
            if ( *(_QWORD *)(v30 + 8) != 8LL )
              goto LABEL_115;
            *a11 = **(_QWORD **)(v30 + 16);
            v56 = 32LL * v25;
            *(_QWORD *)(v56 + a18 + 8) = 131094LL;
            *(_QWORD *)(v56 + a18 + 16) = 8LL;
            *(_QWORD *)(v56 + a18 + 24) = a11;
            goto LABEL_80;
          case 0x20011uLL:
            if ( *(_QWORD *)(v30 + 8) != 524LL )
              goto LABEL_115;
            v28 = 131095LL;
            goto LABEL_116;
          case 0x20012uLL:
            if ( *(_QWORD *)(v30 + 8) != 4LL )
              goto LABEL_115;
            v28 = 131097LL;
            *a14 = **(_DWORD **)(v30 + 16);
            goto LABEL_116;
          case 0x20013uLL:
            v57 = BasepConvertBnoIsolationAttribute(v30, a13);
            v23 = a1;
            ReturnLength = 0LL;
            InformationProcess = v57;
            if ( v57 < 0 )
              goto LABEL_115;
            v56 = 32LL * v25;
            *(_QWORD *)(v56 + a18 + 8) = 131096LL;
            *(_QWORD *)(v56 + a18 + 16) = 40LL;
            *(_QWORD *)(v56 + a18 + 24) = a13;
LABEL_80:
            *(_QWORD *)(v56 + a18 + 32) = ReturnLength;
            ++v25;
            v33 = (char)ReturnLength;
            goto LABEL_116;
          case 0x20014uLL:
            v42 = *(_QWORD *)(v30 + 8);
            if ( !v42 || (v42 & 1) != 0 || v42 >= 0xFFFF )
              goto LABEL_115;
            v43 = a16;
LABEL_32:
            v44 = *(_QWORD *)(v30 + 16);
            v33 = (char)ReturnLength;
            *(_OWORD *)v43 = 0LL;
            *(_WORD *)(v43 + 2) = v42;
            *(_QWORD *)(v43 + 8) = v44;
            v45 = v42 - v75;
            if ( *(_WORD *)(v44 + 2 * ((unsigned __int64)(unsigned __int16)v42 >> 1) - 2) != (_WORD)ReturnLength )
              v45 = v42;
            *(_WORD *)v43 = v45;
            goto LABEL_108;
          case 0x20015uLL:
            if ( *(_QWORD *)(v30 + 8) != 8LL )
              goto LABEL_115;
            v54 = **(_QWORD **)(v30 + 16);
            v55 = a17;
LABEL_70:
            v33 = (char)ReturnLength;
            *v55 = v54;
            goto LABEL_116;
          case 0x20016uLL:
            if ( *(_QWORD *)(v30 + 8) != 8LL )
              goto LABEL_115;
            v47 = *(_QWORD *)(v30 + 16);
            v33 = (char)ReturnLength;
            if ( !v47 )
              return (unsigned int)-1073741811;
            *(_QWORD *)a8 = v47 + 8;
            *(_BYTE *)(a8 + 8) = 1;
            goto LABEL_116;
          case 0x20017uLL:
            if ( *(_QWORD *)(v30 + 8) != 56LL )
              goto LABEL_115;
            v58 = *(__int16 **)(v30 + 16);
            v33 = (char)ReturnLength;
            v59 = *((_QWORD *)v58 + 1);
            v60 = *v58;
            *(_OWORD *)a15 = 0LL;
            *(_WORD *)(a15 + 2) = v60;
            *(_QWORD *)(a15 + 8) = v59;
            if ( v59 )
              *(_WORD *)a15 = *v58;
            v61 = *((_QWORD *)v58 + 3);
            v62 = v58[8];
            *(_OWORD *)(a15 + 16) = 0LL;
            *(_WORD *)(a15 + 18) = v62;
            *(_QWORD *)(a15 + 24) = v61;
            if ( v61 )
              *(_WORD *)(a15 + 16) = v58[8];
            v63 = *((_QWORD *)v58 + 5);
            v64 = v58[16];
            *(_OWORD *)(a15 + 32) = 0LL;
            *(_WORD *)(a15 + 34) = v64;
            *(_QWORD *)(a15 + 40) = v63;
            if ( v63 )
              *(_WORD *)(a15 + 32) = v58[16];
            *(_QWORD *)(a15 + 48) = *((_QWORD *)v58 + 6);
            goto LABEL_108;
          case 0x20018uLL:
            v39 = *(_QWORD *)(v30 + 8);
            if ( ((v39 - 4) & 0xFFFFFFFFFFFFFFF3uLL) != 0 || v39 == 12 )
              return (unsigned int)-1073741811;
            InformationProcess = BasepConvertMitigationAuditPolicyFlags(v30, a10);
            if ( InformationProcess < 0 )
              return (unsigned int)InformationProcess;
            v41 = 32LL * v25;
            *(_QWORD *)(v41 + a18 + 8) = 131099LL;
            *(_QWORD *)(v41 + a18 + 16) = 24LL;
            *(_QWORD *)(v41 + a18 + 32) = ReturnLength;
            *(_QWORD *)(v41 + a18 + 24) = v40;
            goto LABEL_23;
          default:
            return (unsigned int)-1073741811;
        }
        goto LABEL_108;
      }
      if ( v22 && *(_QWORD *)(v30 + 8) == 16LL )
      {
        v28 = 196620LL;
        goto LABEL_116;
      }
    }
LABEL_115:
    InformationProcess = -1073741811;
LABEL_116:
    if ( InformationProcess < 0 )
      return (unsigned int)InformationProcess;
    v27 |= v74;
    if ( v33 )
    {
      v67 = 32LL * v25++;
      *(_QWORD *)(v67 + a18 + 8) = v28;
      *(_QWORD *)(v67 + a18 + 16) = *(_QWORD *)(v30 + 8);
      *(_QWORD *)(v67 + a18 + 32) = ReturnLength;
      *(_QWORD *)(v67 + a18 + 24) = *(_QWORD *)(v30 + 16);
    }
    v26 = v73 + 1;
    v73 = v26;
    if ( v26 >= v23[2] )
      goto LABEL_122;
    v22 = a2;
  }
  InformationProcess = -1073741811;
LABEL_122:
  if ( InformationProcess >= 0 )
  {
    v19 = a19;
    v21 = a3;
LABEL_124:
    v68 = *v23;
    if ( ((unsigned __int8)*v23 & (unsigned __int8)~(_BYTE)v27 & 2) != 0 )
    {
      v69 = (_QWORD *)*((_QWORD *)v23 + 2);
      if ( *v69 == 393217LL )
        InformationProcess = BasepValidateExtendedFlagsAttribute((__int64)v69, &v72);
      else
        InformationProcess = -1073741811;
      if ( InformationProcess >= 0 )
      {
        v27 |= 2u;
        goto LABEL_130;
      }
    }
    else
    {
LABEL_130:
      if ( (~v27 & v68) != 0 )
      {
        return (unsigned int)-1073741811;
      }
      else
      {
        v70 = v72;
        *v19 = v25;
        *v21 = v70;
      }
    }
  }
  return (unsigned int)InformationProcess;
}
