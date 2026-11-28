/*
 * XREFs of BasepConvertWin32AttributeList @ 0x1800561FC
 * Callers:
 *     CreateProcessInternalW @ 0x180057EA0 (CreateProcessInternalW.c)
 *     CreateRemoteThreadEx @ 0x180067240 (CreateRemoteThreadEx.c)
 * Callees:
 *     BasepConvertMitigationPolicyFlags @ 0x1800555E4 (BasepConvertMitigationPolicyFlags.c)
 *     BasepValidateExtendedFlagsAttribute @ 0x1800561D8 (BasepValidateExtendedFlagsAttribute.c)
 *     BasepConvertBnoIsolationAttribute @ 0x1800F7874 (BasepConvertBnoIsolationAttribute.c)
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
        _QWORD *a9,
        _QWORD *a10,
        _QWORD *a11,
        __int64 a12,
        _DWORD *a13,
        __int64 a14,
        __int64 a15,
        _QWORD *a16,
        __int64 a17,
        unsigned int *a18,
        ...)
{
  unsigned int *v18; // r11
  unsigned int v19; // eax
  _DWORD *v20; // rdi
  char v21; // r8
  int *v22; // r9
  int InformationProcess; // r10d
  unsigned int v24; // r12d
  unsigned int v25; // ecx
  int v26; // r15d
  __int64 v27; // r13
  ULONG *ReturnLength; // r11
  unsigned __int16 *v29; // rdi
  unsigned int v30; // edx
  unsigned __int8 v31; // cf
  int v32; // eax
  char v33; // si
  unsigned int v34; // eax
  unsigned int v35; // eax
  unsigned int v36; // eax
  int v37; // r8d
  int v38; // eax
  unsigned int v40; // eax
  unsigned int v41; // eax
  unsigned int v42; // eax
  unsigned int v43; // eax
  unsigned __int64 v44; // rax
  __int64 v45; // r9
  __int64 v46; // rdx
  __int16 v47; // cx
  __int64 v48; // rcx
  int v49; // eax
  __int64 v50; // rdx
  __int64 v51; // rcx
  unsigned int v52; // eax
  unsigned int v53; // eax
  __int64 v54; // rax
  __int64 v55; // rcx
  unsigned int v56; // eax
  unsigned int v57; // eax
  unsigned int v58; // ecx
  unsigned int v59; // ecx
  unsigned int v60; // ecx
  unsigned int v61; // ecx
  unsigned __int8 v62; // al
  __int64 v63; // rdx
  __int64 v64; // rdx
  __int64 v65; // rcx
  unsigned int v66; // eax
  unsigned int v67; // eax
  __int64 v68; // rax
  unsigned int v69; // eax
  __int64 v70; // rcx
  _QWORD *v71; // rax
  unsigned int v72; // eax
  unsigned int v73; // eax
  unsigned int v74; // eax
  unsigned int v75; // eax
  __int16 *v76; // rdx
  __int64 v77; // rcx
  __int16 v78; // ax
  __int64 v79; // rcx
  __int16 v80; // ax
  __int64 v81; // rcx
  __int16 v82; // ax
  __int64 v83; // rax
  int v84; // eax
  __int64 v85; // rax
  _QWORD *v86; // rcx
  int v87; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v88; // [rsp+34h] [rbp-24h]
  int v89; // [rsp+38h] [rbp-20h]
  __int64 v90; // [rsp+40h] [rbp-18h]
  __int64 ProcessInformation; // [rsp+130h] [rbp+D8h] BYREF
  va_list ProcessInformationa; // [rsp+130h] [rbp+D8h]
  va_list va1; // [rsp+138h] [rbp+E0h] BYREF

  va_start(va1, a18);
  va_start(ProcessInformationa, a18);
  ProcessInformation = va_arg(va1, _QWORD);
  v18 = a18;
  v19 = a1[2];
  v20 = a3;
  v21 = a2;
  v22 = a1;
  InformationProcess = 0;
  v24 = *a18;
  if ( v19 > a1[1] || v19 > 0x18 )
    return 3221225485LL;
  v87 = 0;
  v25 = 0;
  v88 = 0;
  v90 = 2LL;
  v26 = 0;
  v27 = 0LL;
  if ( !v19 )
    goto LABEL_19;
  ReturnLength = 0LL;
  while ( 1 )
  {
    v29 = (unsigned __int16 *)&v22[6 * v25 + 6];
    v30 = *v29;
    v31 = _bittest(&v26, v30);
    v89 = 1 << *v29;
    v32 = *v22;
    if ( (!v31 & _bittest(&v32, v30)) == 0 || v21 && (*(_QWORD *)v29 & 0x10000LL) == 0 )
      break;
    v33 = 1;
    if ( *(_QWORD *)v29 > 0x60001uLL )
      goto LABEL_82;
    v34 = *(_DWORD *)v29;
    if ( *(_DWORD *)v29 <= 0x30003u )
    {
      if ( v34 == 196611 )
      {
        if ( !v21 || *((_QWORD *)v29 + 1) != 16LL )
          goto LABEL_82;
        v27 = 196620LL;
      }
      else if ( v34 > 0x2000E )
      {
        v52 = v34 - 131087;
        if ( v52 )
        {
          v53 = v52 - 1;
          if ( !v53 )
          {
            if ( *((_QWORD *)v29 + 1) == 8LL )
            {
              *a10 = **((_QWORD **)v29 + 2);
              v54 = 32LL * v24;
              *(_QWORD *)(v54 + a17 + 8) = 131094LL;
              *(_QWORD *)(v54 + a17 + 16) = 8LL;
              *(_QWORD *)(v54 + a17 + 32) = ReturnLength;
              *(_QWORD *)(v54 + a17 + 24) = a10;
LABEL_45:
              ++v24;
              v33 = (char)ReturnLength;
              goto LABEL_13;
            }
            goto LABEL_82;
          }
          v66 = v53 - 1;
          if ( v66 )
          {
            v67 = v66 - 1;
            if ( !v67 )
            {
              if ( *((_QWORD *)v29 + 1) == 4LL )
              {
                v27 = 131097LL;
                *a13 = **((_DWORD **)v29 + 2);
                goto LABEL_13;
              }
              goto LABEL_82;
            }
            v72 = v67 - 1;
            if ( !v72 )
            {
              v84 = BasepConvertBnoIsolationAttribute(v29, a12);
              ReturnLength = 0LL;
              InformationProcess = v84;
              if ( v84 >= 0 )
              {
                v85 = 32LL * v24;
                *(_QWORD *)(v85 + a17 + 8) = 131096LL;
                *(_QWORD *)(v85 + a17 + 16) = 40LL;
                *(_QWORD *)(v85 + a17 + 32) = 0LL;
                *(_QWORD *)(v85 + a17 + 24) = a12;
                goto LABEL_45;
              }
              goto LABEL_82;
            }
            v73 = v72 - 1;
            if ( !v73 )
            {
              v44 = *((_QWORD *)v29 + 1);
              if ( !v44 || (v44 & 1) != 0 || v44 >= 0xFFFF )
                goto LABEL_82;
              v45 = a15;
LABEL_37:
              v46 = *((_QWORD *)v29 + 2);
              v33 = (char)ReturnLength;
              *(_QWORD *)v45 = 0LL;
              v47 = v44 - v90;
              *(_WORD *)(v45 + 2) = v44;
              *(_QWORD *)(v45 + 8) = v46;
              if ( *(_WORD *)(v46 + 2 * ((unsigned __int64)(unsigned __int16)v44 >> 1) - 2) != (_WORD)ReturnLength )
                v47 = v44;
              *(_WORD *)v45 = v47;
              goto LABEL_13;
            }
            v74 = v73 - 1;
            if ( !v74 )
            {
              if ( *((_QWORD *)v29 + 1) != 8LL )
                goto LABEL_82;
              v70 = **((_QWORD **)v29 + 2);
              v71 = a16;
              goto LABEL_98;
            }
            v75 = v74 - 1;
            if ( v75 )
            {
              if ( v75 != 1 || *((_QWORD *)v29 + 1) != 56LL )
                goto LABEL_82;
              v76 = (__int16 *)*((_QWORD *)v29 + 2);
              v33 = (char)ReturnLength;
              v77 = *((_QWORD *)v76 + 1);
              v78 = *v76;
              *(_QWORD *)a14 = 0LL;
              *(_WORD *)(a14 + 2) = v78;
              *(_QWORD *)(a14 + 8) = v77;
              if ( v77 )
                *(_WORD *)a14 = *v76;
              v79 = *((_QWORD *)v76 + 3);
              v80 = v76[8];
              *(_QWORD *)(a14 + 16) = 0LL;
              *(_WORD *)(a14 + 18) = v80;
              *(_QWORD *)(a14 + 24) = v79;
              if ( v79 )
                *(_WORD *)(a14 + 16) = v76[8];
              v81 = *((_QWORD *)v76 + 5);
              v82 = v76[16];
              *(_QWORD *)(a14 + 32) = 0LL;
              *(_WORD *)(a14 + 34) = v82;
              *(_QWORD *)(a14 + 40) = v81;
              if ( v81 )
                *(_WORD *)(a14 + 32) = v76[16];
              *(_QWORD *)(a14 + 48) = *((_QWORD *)v76 + 6);
            }
            else
            {
              if ( *((_QWORD *)v29 + 1) != 8LL )
                goto LABEL_82;
              v83 = *((_QWORD *)v29 + 2);
              v33 = (char)ReturnLength;
              if ( !v83 )
                return (unsigned int)-1073741811;
              *(_QWORD *)a8 = v83 + 8;
              *(_BYTE *)(a8 + 8) = 1;
            }
          }
          else
          {
            if ( *((_QWORD *)v29 + 1) != 524LL )
              goto LABEL_82;
            v27 = 131095LL;
          }
        }
        else
        {
          if ( *((_QWORD *)v29 + 1) != 4LL )
            goto LABEL_82;
          v27 = 131093LL;
        }
      }
      else
      {
        if ( v34 == 131086 )
        {
          if ( *((_QWORD *)v29 + 1) == 4LL )
          {
            v27 = 131092LL;
            goto LABEL_13;
          }
          goto LABEL_82;
        }
        if ( v34 > 0x20009 )
        {
          v56 = v34 - 131082;
          if ( v56 )
          {
            v57 = v56 - 1;
            if ( !v57 )
            {
              if ( *((_QWORD *)v29 + 1) != 4LL )
                return (unsigned int)-1073741811;
              v58 = **((_DWORD **)v29 + 2);
              if ( v58 > 5 )
              {
                switch ( v58 )
                {
                  case 6u:
                    v62 = 33;
                    goto LABEL_62;
                  case 7u:
                    v62 = 18;
                    goto LABEL_62;
                  case 8u:
                    v62 = -127;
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
LABEL_62:
                LOBYTE(ProcessInformation) = v62;
              }
              if ( InformationProcess < 0 )
                return (unsigned int)InformationProcess;
              v63 = 32LL * v24;
              *(_QWORD *)(v63 + a17 + 8) = 393233LL;
              *(_QWORD *)(v63 + a17 + 16) = 1LL;
              *(_QWORD *)(v63 + a17 + 32) = ReturnLength;
              *(_QWORD *)(v63 + a17 + 24) = v62;
              goto LABEL_45;
            }
            v69 = v57 - 1;
            if ( !v69 )
            {
              if ( *((_QWORD *)v29 + 1) != 8LL )
                goto LABEL_82;
              v70 = **((_QWORD **)v29 + 2);
              v71 = a11;
LABEL_98:
              v33 = (char)ReturnLength;
              *v71 = v70;
              goto LABEL_13;
            }
            if ( v69 != 1 || *((_QWORD *)v29 + 1) <= (unsigned __int64)ReturnLength || (v29[4] & 7) != 0 )
              goto LABEL_82;
            v27 = 131091LL;
          }
          else
          {
            if ( *((_QWORD *)v29 + 1) != 8LL )
              goto LABEL_82;
            v33 = (char)ReturnLength;
            *(_QWORD *)a8 = *((_QWORD *)v29 + 2);
            *(_BYTE *)(a8 + 8) = (_BYTE)ReturnLength;
          }
        }
        else if ( v34 == 131081 )
        {
          if ( *((_QWORD *)v29 + 1) != 24LL )
            return (unsigned int)-1073741811;
          v68 = *((_QWORD *)v29 + 2);
          if ( *(_DWORD *)(v68 + 20) != (_DWORD)ReturnLength )
            return (unsigned int)-1073741811;
          v33 = (char)ReturnLength;
          *a5 = v68;
        }
        else
        {
          v40 = v34 - 0x20000;
          if ( !v40 )
          {
            if ( *((_QWORD *)v29 + 1) == 8LL )
            {
              v33 = (char)ReturnLength;
              v64 = 32LL * v24++;
              *(_QWORD *)(v64 + a17 + 8) = 393216LL;
              *(_QWORD *)(v64 + a17 + 16) = 8LL;
              *(_QWORD *)(v64 + a17 + 32) = ReturnLength;
              v65 = **((_QWORD **)v29 + 2);
              *(_QWORD *)(v64 + a17 + 24) = v65;
              *a7 = v65;
              goto LABEL_13;
            }
            goto LABEL_82;
          }
          v41 = v40 - 2;
          if ( v41 )
          {
            v42 = v41 - 2;
            if ( v42 )
            {
              v43 = v42 - 3;
              if ( !v43 )
              {
                v48 = *((_QWORD *)v29 + 1);
                if ( ((v48 - 4) & 0xFFFFFFFFFFFFFFF3uLL) != 0 || v48 == 12 )
                  return (unsigned int)-1073741811;
                v49 = BasepConvertMitigationPolicyFlags((__int64)v29, a9);
                ReturnLength = 0LL;
                InformationProcess = v49;
                if ( v49 < 0 )
                  return (unsigned int)InformationProcess;
                v51 = 32LL * v24;
                *(_QWORD *)(v51 + a17 + 8) = 131088LL;
                *(_QWORD *)(v51 + a17 + 16) = 16LL;
                *(_QWORD *)(v51 + a17 + 32) = 0LL;
                *(_QWORD *)(v51 + a17 + 24) = v50;
                goto LABEL_45;
              }
              if ( v43 != 1 )
                goto LABEL_82;
              v44 = *((_QWORD *)v29 + 1);
              if ( !v44 || (v44 & 1) != 0 || v44 >= 0xFFFF )
                goto LABEL_82;
              v45 = a4;
              goto LABEL_37;
            }
            if ( *((_QWORD *)v29 + 1) != 2LL )
              goto LABEL_82;
            v27 = 131085LL;
          }
          else
          {
            if ( *((_QWORD *)v29 + 1) <= (unsigned __int64)ReturnLength || (v29[4] & 7) != 0 )
              goto LABEL_82;
            v27 = 131083LL;
            *a6 = 1;
          }
        }
      }
    }
    else
    {
      v35 = v34 - 196613;
      if ( v35 )
      {
        v36 = v35 - 1;
        if ( v36 )
        {
          if ( v36 == 196603 )
          {
            v33 = (char)ReturnLength;
            InformationProcess = BasepValidateExtendedFlagsAttribute((__int64)v29, &v87);
            goto LABEL_13;
          }
LABEL_82:
          InformationProcess = -1073741811;
          goto LABEL_13;
        }
        if ( !v21 || *((_QWORD *)v29 + 1) != 24LL )
          goto LABEL_82;
        v27 = 196623LL;
      }
      else
      {
        if ( !v21 || *((_QWORD *)v29 + 1) != 4LL )
          goto LABEL_82;
        v27 = 196622LL;
      }
    }
LABEL_13:
    if ( InformationProcess < 0 )
      return (unsigned int)InformationProcess;
    v26 |= v89;
    if ( v33 )
    {
      v55 = 32LL * v24++;
      *(_QWORD *)(v55 + a17 + 8) = v27;
      *(_QWORD *)(v55 + a17 + 16) = *((_QWORD *)v29 + 1);
      *(_QWORD *)(v55 + a17 + 32) = ReturnLength;
      *(_QWORD *)(v55 + a17 + 24) = *((_QWORD *)v29 + 2);
    }
    v22 = a1;
    v25 = v88 + 1;
    v88 = v25;
    if ( v25 >= a1[2] )
      goto LABEL_17;
    v21 = a2;
  }
  InformationProcess = -1073741811;
LABEL_17:
  if ( InformationProcess >= 0 )
  {
    v18 = a18;
    v20 = a3;
LABEL_19:
    v37 = *v22;
    if ( ((unsigned __int8)*v22 & (unsigned __int8)~(_BYTE)v26 & 2) != 0 )
    {
      v86 = (_QWORD *)*((_QWORD *)v22 + 2);
      if ( *v86 == 393217LL )
        InformationProcess = BasepValidateExtendedFlagsAttribute((__int64)v86, &v87);
      else
        InformationProcess = -1073741811;
      if ( InformationProcess >= 0 )
      {
        v26 |= 2u;
        goto LABEL_20;
      }
    }
    else
    {
LABEL_20:
      if ( (~v26 & v37) != 0 )
      {
        return (unsigned int)-1073741811;
      }
      else
      {
        v38 = v87;
        *v18 = v24;
        *v20 = v38;
      }
    }
  }
  return (unsigned int)InformationProcess;
}
