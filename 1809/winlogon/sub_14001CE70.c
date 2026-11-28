/*
 * XREFs of sub_14001CE70 @ 0x14001CE70
 * Callers:
 *     sub_140007FF0 @ 0x140007FF0 (sub_140007FF0.c)
 *     sub_14000F870 @ 0x14000F870 (sub_14000F870.c)
 * Callees:
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 *     sub_14000DAD4 @ 0x14000DAD4 (sub_14000DAD4.c)
 *     sub_140019C00 @ 0x140019C00 (sub_140019C00.c)
 *     sub_14001C290 @ 0x14001C290 (sub_14001C290.c)
 *     sub_14001CAA0 @ 0x14001CAA0 (sub_14001CAA0.c)
 *     sub_14001CB34 @ 0x14001CB34 (sub_14001CB34.c)
 *     sub_14001CBEC @ 0x14001CBEC (sub_14001CBEC.c)
 *     sub_14001CD10 @ 0x14001CD10 (sub_14001CD10.c)
 *     sub_14001E90C @ 0x14001E90C (sub_14001E90C.c)
 *     sub_140033404 @ 0x140033404 (sub_140033404.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140035F60 @ 0x140035F60 (sub_140035F60.c)
 *     sub_14003615C @ 0x14003615C (sub_14003615C.c)
 *     sub_1400375B4 @ 0x1400375B4 (sub_1400375B4.c)
 *     sub_140037694 @ 0x140037694 (sub_140037694.c)
 *     sub_14003778C @ 0x14003778C (sub_14003778C.c)
 *     memset @ 0x14003961A (memset.c)
 *     sub_140052FA0 @ 0x140052FA0 (sub_140052FA0.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140055CC4 @ 0x140055CC4 (sub_140055CC4.c)
 *     sub_14005EBA4 @ 0x14005EBA4 (sub_14005EBA4.c)
 *     sub_14005EC98 @ 0x14005EC98 (sub_14005EC98.c)
 *     sub_1400611AC @ 0x1400611AC (sub_1400611AC.c)
 *     sub_1400621F0 @ 0x1400621F0 (sub_1400621F0.c)
 *     sub_14007430C @ 0x14007430C (sub_14007430C.c)
 *     sub_1400745B4 @ 0x1400745B4 (sub_1400745B4.c)
 *     sub_14007BF20 @ 0x14007BF20 (sub_14007BF20.c)
 */

__int64 __fastcall sub_14001CE70(
        __int64 a1,
        SECURITY_LOGON_TYPE a2,
        void *a3,
        int *a4,
        _LUID *a5,
        HANDLE *a6,
        _QUOTA_LIMITS *a7,
        PVOID *a8,
        ULONG *a9,
        int *a10,
        NTSTATUS *SubStatus,
        _DWORD *a12)
{
  PTOKEN_GROUPS v16; // rdi
  __int64 v17; // rsi
  char *v18; // rdx
  int v19; // eax
  int v20; // ebx
  ULONG v21; // eax
  __int64 v22; // rdx
  ULONG v23; // r8d
  _LUID *v24; // r9
  HANDLE ProcessHeap; // rax
  __int64 v26; // rbx
  _TOKEN_GROUPS *v27; // rax
  unsigned int v28; // edi
  ULONG v29; // eax
  __int64 v30; // rax
  const char *v31; // rcx
  _TOKEN_SOURCE *v32; // r8
  __int64 v33; // r9
  int LocallyUniqueId; // eax
  int *v35; // rsi
  int v36; // eax
  int v37; // eax
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // rcx
  ULONG v42; // r15d
  _QWORD *v43; // rcx
  char *v44; // r14
  __int64 v45; // r9
  NTSTATUS *v46; // rbx
  _QWORD *v47; // rax
  _QWORD *v48; // rcx
  __int64 v49; // rdx
  __int64 v50; // r9
  __int64 v51; // rdx
  unsigned int v52; // eax
  ULONG v53; // eax
  _QWORD *v54; // rcx
  __int64 v55; // rdx
  _QWORD *v56; // rcx
  __int64 v57; // rdx
  int InformationW; // edi
  __int64 v59; // rcx
  _QWORD *v60; // rcx
  __int64 v61; // rdx
  __int64 v62; // rdx
  int v63; // eax
  NTSTATUS v64; // ecx
  HANDLE v65; // rax
  __int64 v66; // rcx
  ULONG v67; // ebx
  __int64 v69; // rax
  unsigned int SourceContext; // [rsp+B0h] [rbp-5A0h]
  char *v71; // [rsp+110h] [rbp-540h]
  ULONG v72; // [rsp+118h] [rbp-538h] BYREF
  char v73; // [rsp+11Ch] [rbp-534h]
  bool v74; // [rsp+11Dh] [rbp-533h] BYREF
  PTOKEN_GROUPS LocalGroups; // [rsp+120h] [rbp-530h]
  __int64 v76; // [rsp+128h] [rbp-528h] BYREF
  ULONG AuthenticationInformationLength; // [rsp+130h] [rbp-520h]
  int v78; // [rsp+134h] [rbp-51Ch]
  unsigned int v79; // [rsp+138h] [rbp-518h]
  ULONG AuthenticationPackage; // [rsp+13Ch] [rbp-514h]
  int v81; // [rsp+140h] [rbp-510h]
  int v82; // [rsp+144h] [rbp-50Ch] BYREF
  int v83; // [rsp+148h] [rbp-508h] BYREF
  int v84; // [rsp+14Ch] [rbp-504h] BYREF
  PLUID LogonId; // [rsp+150h] [rbp-500h]
  int v86; // [rsp+158h] [rbp-4F8h] BYREF
  int v87; // [rsp+15Ch] [rbp-4F4h] BYREF
  BOOL v88; // [rsp+160h] [rbp-4F0h] BYREF
  int v89; // [rsp+164h] [rbp-4ECh] BYREF
  int v90; // [rsp+168h] [rbp-4E8h] BYREF
  _DWORD v91[3]; // [rsp+16Ch] [rbp-4E4h] BYREF
  __int64 v92; // [rsp+178h] [rbp-4D8h]
  int v93; // [rsp+180h] [rbp-4D0h] BYREF
  SECURITY_LOGON_TYPE v94; // [rsp+184h] [rbp-4CCh] BYREF
  int v95; // [rsp+188h] [rbp-4C8h]
  int v96; // [rsp+18Ch] [rbp-4C4h]
  int v97; // [rsp+190h] [rbp-4C0h] BYREF
  int *v98; // [rsp+198h] [rbp-4B8h]
  PHANDLE Token; // [rsp+1A0h] [rbp-4B0h]
  _TOKEN_SOURCE *v100; // [rsp+1A8h] [rbp-4A8h]
  __int64 v101; // [rsp+1B0h] [rbp-4A0h]
  PQUOTA_LIMITS Quotas; // [rsp+1B8h] [rbp-498h]
  PULONG ProfileBufferLength; // [rsp+1C0h] [rbp-490h]
  PVOID *ProfileBuffer; // [rsp+1C8h] [rbp-488h]
  HANDLE LsaHandle; // [rsp+1D0h] [rbp-480h] BYREF
  int *v106; // [rsp+1D8h] [rbp-478h]
  _DWORD v107[8]; // [rsp+1E0h] [rbp-470h] BYREF
  const char *v108; // [rsp+200h] [rbp-450h]
  __int64 v109; // [rsp+208h] [rbp-448h]
  __int64 v110; // [rsp+210h] [rbp-440h]
  _DWORD *v111; // [rsp+218h] [rbp-438h]
  __int64 v112; // [rsp+220h] [rbp-430h]
  NTSTATUS *v113; // [rsp+228h] [rbp-428h]
  int *v114; // [rsp+230h] [rbp-420h]
  EVENT_DESCRIPTOR v115; // [rsp+238h] [rbp-418h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+248h] [rbp-408h] BYREF
  EVENT_DESCRIPTOR v117; // [rsp+258h] [rbp-3F8h] BYREF
  _STRING DestinationString; // [rsp+268h] [rbp-3E8h] BYREF
  int v119; // [rsp+278h] [rbp-3D8h] BYREF
  int v120; // [rsp+27Ch] [rbp-3D4h]
  _TOKEN_SOURCE v121; // [rsp+288h] [rbp-3C8h] BYREF
  _WORD v122[2]; // [rsp+298h] [rbp-3B8h] BYREF
  int v123; // [rsp+29Ch] [rbp-3B4h]
  __int128 v124; // [rsp+2A0h] [rbp-3B0h]
  int v125; // [rsp+2B0h] [rbp-3A0h]
  _BYTE v126[320]; // [rsp+2B8h] [rbp-398h] BYREF
  _BYTE v127[320]; // [rsp+3F8h] [rbp-258h] BYREF
  void *v128; // [rsp+538h] [rbp-118h] BYREF
  int v129; // [rsp+540h] [rbp-110h]
  int v130; // [rsp+544h] [rbp-10Ch]
  void *v131; // [rsp+548h] [rbp-108h]
  int v132; // [rsp+550h] [rbp-100h]
  int v133; // [rsp+554h] [rbp-FCh]
  int *v134; // [rsp+558h] [rbp-F8h]
  __int64 v135; // [rsp+560h] [rbp-F0h]
  ULONG *v136; // [rsp+568h] [rbp-E8h]
  __int64 v137; // [rsp+570h] [rbp-E0h]
  void *v138; // [rsp+578h] [rbp-D8h] BYREF
  int v139; // [rsp+580h] [rbp-D0h]
  int v140; // [rsp+584h] [rbp-CCh]
  void *v141; // [rsp+588h] [rbp-C8h]
  int v142; // [rsp+590h] [rbp-C0h]
  int v143; // [rsp+594h] [rbp-BCh]
  int *v144; // [rsp+598h] [rbp-B8h]
  __int64 v145; // [rsp+5A0h] [rbp-B0h]
  SECURITY_LOGON_TYPE *v146; // [rsp+5A8h] [rbp-A8h]
  __int64 v147; // [rsp+5B0h] [rbp-A0h]
  void *UserData; // [rsp+5B8h] [rbp-98h] BYREF
  int v149; // [rsp+5C0h] [rbp-90h]
  int v150; // [rsp+5C4h] [rbp-8Ch]
  void *v151; // [rsp+5C8h] [rbp-88h]
  int v152; // [rsp+5D0h] [rbp-80h]
  int v153; // [rsp+5D4h] [rbp-7Ch]
  int *v154; // [rsp+5D8h] [rbp-78h]
  __int64 v155; // [rsp+5E0h] [rbp-70h]
  bool *v156; // [rsp+5E8h] [rbp-68h]
  __int64 v157; // [rsp+5F0h] [rbp-60h]
  NTSTATUS *v158; // [rsp+5F8h] [rbp-58h]
  __int64 v159; // [rsp+600h] [rbp-50h]

  v112 = a1;
  LogonId = a5;
  Token = a6;
  Quotas = a7;
  ProfileBuffer = a8;
  ProfileBufferLength = a9;
  v106 = a10;
  v114 = a10;
  v113 = SubStatus;
  v111 = a12;
  v72 = 87;
  AuthenticationPackage = a4[1];
  *(_QWORD *)&v91[1] = *((_QWORD *)a4 + 2);
  AuthenticationInformationLength = a4[2];
  v16 = 0LL;
  LocalGroups = 0LL;
  v82 = 0;
  v83 = 0;
  v91[0] = 0;
  v90 = 0;
  v89 = 0;
  v87 = 0;
  v92 = 0LL;
  v17 = 0LL;
  v76 = 0LL;
  *a12 = 0;
  v18 = (char *)sub_14001CAA0(*(RTL_SRWLOCK **)a1);
  v71 = v18;
  if ( v18
    && (unsigned int)dword_1400A5738 > 5
    && (qword_1400A5748 & 0x200000000000LL) != 0
    && (qword_1400A5750 & 0x200000000000LL) == qword_1400A5750 )
  {
    v93 = *(_DWORD *)(*(_QWORD *)(a1 + 16) + 88LL);
    v144 = &v93;
    v145 = 4LL;
    v94 = a2;
    v146 = &v94;
    v147 = 4LL;
    *(_DWORD *)&v115.Id = ((unsigned int)&unk_140090432 - (unsigned int)&unk_14008F150) | 0xB000000;
    *(_DWORD *)&v115.Level = 5;
    v115.Keyword = 0x200000000000LL;
    v138 = off_1400A5740;
    v139 = *(unsigned __int16 *)off_1400A5740;
    v140 = 2;
    v141 = &unk_14009043D;
    v142 = 53;
    v143 = 1;
    EtwEventWriteTransfer(qword_1400A5758, &v115, (LPCGUID)(v18 + 8), 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&v138);
    v16 = LocalGroups;
    v17 = v76;
  }
  sub_140037694(v126, v18);
  if ( (*(_BYTE *)a4 & 8) != 0 )
  {
    v73 = 1;
    v69 = sub_1400375B4(v127);
    sub_14005EBA4(v126, v69);
    sub_14003778C(v127);
  }
  else
  {
    v73 = 0;
  }
  *a10 = -1073741715;
  *SubStatus = -1073741595;
  if ( a2 == Interactive || a2 == Unlock || a2 > NewCredentials && (a2 <= CachedInteractive || a2 == CachedUnlock) )
  {
    if ( (unsigned int)sub_14000DAD4(0LL) )
    {
      v19 = 1;
      v81 = 1;
    }
    else
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 4u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 61LL, &unk_140095698);
      }
      v19 = 0;
      v81 = 0;
    }
  }
  else
  {
    v19 = 0;
    v81 = 0;
  }
  if ( !v19 )
    goto LABEL_11;
  v86 = 0;
  v47 = (_QWORD *)sub_140033404(136LL);
  v17 = (__int64)v47;
  v76 = (__int64)v47;
  if ( !v47 )
  {
    v72 = 14;
    v48 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      goto LABEL_68;
    }
    v49 = 11LL;
    v50 = 14LL;
    goto LABEL_67;
  }
  *v47 = 0LL;
  v47[1] = 0LL;
  *((_DWORD *)v47 + 4) = 0;
  v47[3] = 0LL;
  v47[4] = 0LL;
  *(_QWORD *)((char *)v47 + 108) = 0LL;
  v47[15] = 0LL;
  v47[16] = 0LL;
  memset(v47 + 5, 0, 0x44uLL);
  v92 = v17;
  v52 = sub_14007BF20(v17, v51, &v86);
  v72 = v52;
  if ( v52 )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 12LL, &unk_14008B0A0, v52);
      v52 = v72;
    }
    if ( !v86 )
      sub_140019C00(&stru_1400912A8, v52);
    v72 = 0;
  }
  v53 = sub_1400745B4(v17, &v87);
  v72 = v53;
  if ( v53 )
  {
    v48 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      goto LABEL_68;
    }
    v49 = 13LL;
    v50 = v53;
LABEL_67:
    sub_140055C28(v48[2], v49, &unk_14008B0A0, v50);
LABEL_68:
    v44 = v71;
    goto LABEL_50;
  }
  if ( v87 )
    goto LABEL_68;
LABEL_11:
  v88 = 0;
  v20 = 0;
  v95 = 0;
  v21 = sub_14001CB34(*(_QWORD *)a1, AuthenticationPackage, &v88);
  v72 = v21;
  if ( v21 )
  {
    v48 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      goto LABEL_68;
    }
    v49 = 14LL;
    v50 = v21;
    goto LABEL_67;
  }
  v23 = AuthenticationInformationLength;
  if ( v88 )
  {
    if ( AuthenticationInformationLength < 4 )
    {
      v72 = 87;
      v54 = off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 2u )
      {
        goto LABEL_68;
      }
      v55 = 15LL;
LABEL_92:
      sub_140055C28(v54[2], v55, &unk_14008B0A0, AuthenticationInformationLength);
      goto LABEL_68;
    }
    v24 = *(_LUID **)&v91[1];
    if ( **(_DWORD **)&v91[1] == 513 )
    {
      v20 = 1;
      v95 = 1;
    }
  }
  else
  {
    v24 = *(_LUID **)&v91[1];
  }
  if ( !v88 || v20 )
    goto LABEL_21;
  if ( AuthenticationInformationLength < 4 )
  {
    v72 = 87;
    v54 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      goto LABEL_68;
    }
    v55 = 16LL;
    goto LABEL_92;
  }
  if ( v24->LowPart != 2 )
  {
    v22 = (__int64)&_ImageBase;
    switch ( v24->LowPart )
    {
      case 6u:
      case 0xDu:
        goto LABEL_20;
      case 7u:
        if ( a2 == Unlock )
        {
          if ( AuthenticationInformationLength >= 0x40 )
          {
            v24[7] = *LogonId;
            goto LABEL_21;
          }
          v72 = 87;
          v54 = off_1400A5178;
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 2u )
          {
            v55 = 18LL;
            goto LABEL_92;
          }
        }
        else
        {
          v72 = 87;
          v56 = off_1400A5178;
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 2u )
          {
            v57 = 17LL;
            goto LABEL_104;
          }
        }
        goto LABEL_68;
      case 8u:
        if ( a2 == Unlock )
        {
          if ( AuthenticationInformationLength >= 0x30 )
          {
            v24[5] = *LogonId;
            goto LABEL_21;
          }
          v72 = 87;
          v54 = off_1400A5178;
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 2u )
          {
            v55 = 20LL;
            goto LABEL_92;
          }
        }
        else
        {
          v72 = 87;
          v56 = off_1400A5178;
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 2u )
          {
            v57 = 19LL;
            goto LABEL_104;
          }
        }
        goto LABEL_68;
      case 0xAu:
        goto LABEL_144;
      case 0xBu:
        if ( a2 == Unlock )
        {
          if ( AuthenticationInformationLength >= 0x28 )
          {
            v24[4] = *LogonId;
LABEL_144:
            if ( (unsigned int)sub_1400621F0(v24, v23) )
              goto LABEL_21;
            v72 = 87;
            v56 = off_1400A5178;
            if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
              && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
              && *((_BYTE *)off_1400A5178 + 25) >= 2u )
            {
              v57 = 25LL;
              goto LABEL_104;
            }
          }
          else
          {
            v72 = 87;
            v54 = off_1400A5178;
            if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
              && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
              && *((_BYTE *)off_1400A5178 + 25) >= 2u )
            {
              v55 = 24LL;
              goto LABEL_92;
            }
          }
        }
        else
        {
          v72 = 87;
          v56 = off_1400A5178;
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 2u )
          {
            v57 = 23LL;
            goto LABEL_104;
          }
        }
        goto LABEL_68;
      case 0xFu:
        if ( a2 == Unlock )
        {
          if ( AuthenticationInformationLength >= 0x50 )
          {
            v24[9] = *LogonId;
            goto LABEL_21;
          }
          v72 = 87;
          v54 = off_1400A5178;
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 2u )
          {
            v55 = 22LL;
            goto LABEL_92;
          }
        }
        else
        {
          v72 = 87;
          v56 = off_1400A5178;
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 2u )
          {
            v57 = 21LL;
            goto LABEL_104;
          }
        }
        break;
      default:
        goto LABEL_21;
    }
    goto LABEL_68;
  }
LABEL_20:
  if ( a2 == Unlock )
  {
    v56 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      v57 = 26LL;
LABEL_104:
      sub_140055C04(v56[2], v57, &unk_14008B0A0);
    }
    goto LABEL_68;
  }
LABEL_21:
  ProcessHeap = GetProcessHeap();
  v26 = 8LL;
  v27 = (_TOKEN_GROUPS *)HeapAlloc(ProcessHeap, 8u, 0x28uLL);
  v16 = v27;
  LocalGroups = v27;
  if ( !v27 )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 27LL, &unk_14008B0A0);
    }
    v72 = 14;
    goto LABEL_68;
  }
  v27->GroupCount = 2;
  v27->Groups[0].Sid = a3;
  v27->Groups[0].Attributes = -1073741817;
  *(_QWORD *)&v27[1].GroupCount = qword_1400AA618;
  LODWORD(v27[1].Groups[0].Sid) = 7;
  v98 = &v119;
  v79 = 16;
  v119 = 2;
  v120 = 16777343;
  if ( RtlGetActiveConsoleId() != NtCurrentPeb()->SessionId && *(_DWORD *)(*(_QWORD *)(a1 + 16) + 148LL) != 3 )
  {
    v96 = 0;
    InformationW = 0;
    memset(v107, 0, sizeof(v107));
    if ( (unsigned __int8)sub_14003615C(v59) )
      InformationW = (unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 29LL, v107);
    LOBYTE(v120) = 0;
    HIBYTE(v120) = 0;
    if ( InformationW )
    {
      if ( LOWORD(v107[0]) == 2 )
      {
        LOWORD(v119) = 2;
        HIWORD(v119) = v107[1];
        v120 = v107[2];
      }
      else if ( LOWORD(v107[0]) == 23 )
      {
        v122[0] = 23;
        v123 = v107[2];
        v122[1] = v107[1];
        v125 = v107[7];
        v124 = *(_OWORD *)&v107[3];
        v98 = (int *)v122;
        v79 = 28;
      }
    }
  }
  v28 = 0;
  v78 = 0;
  v29 = sub_14001CD10(*(_QWORD *)a1, &LsaHandle);
  v72 = v29;
  if ( v29 )
  {
    v60 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      goto LABEL_171;
    }
    v61 = 28LL;
    goto LABEL_170;
  }
  v30 = 2147483646LL;
  v110 = 2147483646LL;
  v31 = "User32  ";
  v108 = "User32  ";
  v109 = 8LL;
  v32 = &v121;
  v100 = &v121;
  v33 = 0LL;
  v101 = 0LL;
  while ( v26 )
  {
    if ( !v30 || !*v31 )
      goto LABEL_30;
    v32->SourceName[0] = *v31;
    v32 = (_TOKEN_SOURCE *)((char *)v32 + 1);
    v100 = v32;
    v108 = ++v31;
    v109 = --v26;
    v110 = --v30;
    v101 = ++v33;
  }
  v32 = (_TOKEN_SOURCE *)((char *)v32 - 1);
  v100 = v32;
  v101 = v33 - 1;
LABEL_30:
  v32->SourceName[0] = 0;
  LocallyUniqueId = NtAllocateLocallyUniqueId(&v121.SourceIdentifier);
  v35 = v106;
  *v106 = LocallyUniqueId;
  if ( LocallyUniqueId < 0 )
  {
    v29 = RtlNtStatusToDosError(LocallyUniqueId);
    v72 = v29;
    v60 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      goto LABEL_171;
    }
    v61 = 29LL;
LABEL_170:
    sub_140055C28(v60[2], v61, &unk_14008B0A0, v29);
LABEL_171:
    v16 = LocalGroups;
    v17 = v76;
    goto LABEL_68;
  }
  if ( (unsigned int)a2 <= RemoteInteractive )
  {
    v36 = 1156;
    if ( _bittest(&v36, a2) )
    {
      v28 = 128;
      v78 = 128;
    }
  }
  v37 = *a4;
  if ( (*a4 & 1) != 0 )
  {
    v28 |= 0x100u;
    v78 = v28;
  }
  if ( (v37 & 2) != 0 )
  {
    v28 |= 0x2000u;
    v78 = v28;
  }
  RtlInitString(&DestinationString, "Winlogon");
  if ( (unsigned __int8)sub_140035F60(v39, v38) && (unsigned int)sub_14001E90C(v41, v40) )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 30LL, &unk_14008B0A0);
    }
    SourceContext = v28;
    v16 = LocalGroups;
    v42 = AuthenticationInformationLength;
    if ( (int)UMgrLogonUser(
                &DestinationString,
                (unsigned int)a2,
                AuthenticationPackage,
                *(_QWORD *)&v91[1],
                AuthenticationInformationLength,
                LocalGroups,
                &v121,
                SourceContext,
                *(_DWORD *)(*(_QWORD *)a1 + 92LL),
                v98,
                v79,
                ProfileBuffer,
                ProfileBufferLength,
                LogonId,
                Token,
                Quotas,
                v35,
                SubStatus) < 0 )
    {
      v43 = off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        v62 = 31LL;
LABEL_185:
        sub_140055C04(v43[2], v62, &unk_14008B0A0);
      }
    }
    else
    {
      v43 = off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 4u )
      {
        v62 = 32LL;
        goto LABEL_185;
      }
    }
  }
  else
  {
    SeciAllocateAndSetIPAddress(v98, v79, &v82);
    SeciAllocateAndSetCallFlags(v28, &v83);
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 33LL, &unk_14008B0A0);
    }
    v16 = LocalGroups;
    v42 = AuthenticationInformationLength;
    *v35 = LsaLogonUser(
             LsaHandle,
             &DestinationString,
             a2,
             AuthenticationPackage,
             *(PVOID *)&v91[1],
             AuthenticationInformationLength,
             LocalGroups,
             &v121,
             ProfileBuffer,
             ProfileBufferLength,
             LogonId,
             Token,
             Quotas,
             SubStatus);
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 34LL, &unk_14008B0A0);
    }
    *v111 = 1;
  }
  v44 = v71;
  if ( v71 )
  {
    if ( (unsigned int)dword_1400A5738 > 5 )
    {
      v22 = 0x200000000000LL;
      if ( (qword_1400A5748 & 0x200000000000LL) != 0 && (qword_1400A5750 & 0x200000000000LL) == qword_1400A5750 )
      {
        v97 = *(_DWORD *)(*(_QWORD *)(a1 + 16) + 88LL);
        v154 = &v97;
        v155 = 4LL;
        v74 = *v35 >= 0;
        v156 = &v74;
        v157 = 1LL;
        v158 = SubStatus;
        v159 = 4LL;
        *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_140090036 - (unsigned int)&unk_14008F150) | 0xB000000;
        *(_DWORD *)&EventDescriptor.Level = 5;
        EventDescriptor.Keyword = 0x200000000000LL;
        UserData = off_1400A5740;
        v149 = *(unsigned __int16 *)off_1400A5740;
        v150 = 2;
        v151 = &unk_140090041;
        v152 = 78;
        v153 = 1;
        EtwEventWriteTransfer(
          qword_1400A5758,
          &EventDescriptor,
          (LPCGUID)(v71 + 8),
          0LL,
          5u,
          (PEVENT_DATA_DESCRIPTOR)&UserData);
        v16 = LocalGroups;
      }
    }
  }
  if ( v81 )
  {
    if ( (int)sub_14001CBEC(*(_QWORD *)a1, &v90) >= 0 && (int)sub_14001C290(*(_QWORD *)a1, &v89) >= 0 )
    {
      v63 = sub_14007430C((int)LsaHandle, v90, v89, v91[1], v42, *v35, v92, *Token, (__int64)v91);
      if ( v63 < 0
        && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 35LL, &unk_14008B0A0, (unsigned int)v63);
      }
    }
  }
  *(_DWORD *)(*(_QWORD *)(a1 + 16) + 272LL) = v91[0];
  v45 = (unsigned int)*v35;
  if ( (int)v45 >= 0 )
  {
    v72 = 0;
    v17 = v76;
LABEL_50:
    v46 = SubStatus;
    goto LABEL_208;
  }
  v64 = *v35;
  if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178 || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0 )
  {
    v46 = SubStatus;
  }
  else
  {
    v46 = SubStatus;
    if ( *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055CC4(*((_QWORD *)off_1400A5178 + 2), 36LL, &unk_14008B0A0, v45, *SubStatus);
      v64 = *v35;
    }
  }
  v72 = RtlNtStatusToDosError(v64);
  v17 = v76;
LABEL_208:
  if ( v16 )
  {
    v65 = GetProcessHeap();
    HeapFree(v65, 0, v16);
  }
  v66 = v92;
  if ( v92 )
    sub_14005EC98(v92, v22);
  if ( v17 )
    sub_140009138((LPVOID *)&v76);
  if ( v82 || v83 )
    SeciFreeCallContext(v66, v22);
  if ( v44
    && (unsigned int)dword_1400A5738 > 5
    && (qword_1400A5748 & 0x200000000000LL) != 0
    && (qword_1400A5750 & 0x200000000000LL) == qword_1400A5750 )
  {
    v84 = *(_DWORD *)(*(_QWORD *)(a1 + 16) + 88LL);
    v134 = &v84;
    v135 = 4LL;
    v136 = &v72;
    v137 = 4LL;
    *(_DWORD *)&v117.Id = ((unsigned int)&unk_14008FFF9 - (unsigned int)&unk_14008F150) | 0xB000000;
    *(_DWORD *)&v117.Level = 5;
    v117.Keyword = 0x200000000000LL;
    v128 = off_1400A5740;
    v129 = *(unsigned __int16 *)off_1400A5740;
    v130 = 2;
    v131 = &unk_140090004;
    v132 = 49;
    v133 = 1;
    EtwEventWriteTransfer(qword_1400A5758, &v117, (LPCGUID)(v44 + 8), 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&v128);
  }
  if ( v73 )
    sub_1400611AC(v126, (unsigned int)*v106, (unsigned int)*v46);
  v67 = v72;
  sub_14003778C(v126);
  return v67;
}
