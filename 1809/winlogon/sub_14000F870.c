/*
 * XREFs of sub_14000F870 @ 0x14000F870
 * Callers:
 *     <none>
 * Callees:
 *     sub_140008F34 @ 0x140008F34 (sub_140008F34.c)
 *     sub_14000DA4C @ 0x14000DA4C (sub_14000DA4C.c)
 *     sub_140011A60 @ 0x140011A60 (sub_140011A60.c)
 *     sub_140012340 @ 0x140012340 (sub_140012340.c)
 *     sub_140015624 @ 0x140015624 (sub_140015624.c)
 *     sub_140019B90 @ 0x140019B90 (sub_140019B90.c)
 *     sub_140019E28 @ 0x140019E28 (sub_140019E28.c)
 *     sub_14001A220 @ 0x14001A220 (sub_14001A220.c)
 *     sub_14001CAA0 @ 0x14001CAA0 (sub_14001CAA0.c)
 *     sub_14001CE70 @ 0x14001CE70 (sub_14001CE70.c)
 *     sub_14002718C @ 0x14002718C (sub_14002718C.c)
 *     sub_1400280F8 @ 0x1400280F8 (sub_1400280F8.c)
 *     sub_1400288A4 @ 0x1400288A4 (sub_1400288A4.c)
 *     sub_140029F20 @ 0x140029F20 (sub_140029F20.c)
 *     sub_14002AB88 @ 0x14002AB88 (sub_14002AB88.c)
 *     sub_14002ABD0 @ 0x14002ABD0 (sub_14002ABD0.c)
 *     sub_14002ADA4 @ 0x14002ADA4 (sub_14002ADA4.c)
 *     sub_14002EAC8 @ 0x14002EAC8 (sub_14002EAC8.c)
 *     sub_14002FB14 @ 0x14002FB14 (sub_14002FB14.c)
 *     sub_14002FD94 @ 0x14002FD94 (sub_14002FD94.c)
 *     sub_140030534 @ 0x140030534 (sub_140030534.c)
 *     sub_140033630 @ 0x140033630 (sub_140033630.c)
 *     sub_140033C34 @ 0x140033C34 (sub_140033C34.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140035200 @ 0x140035200 (sub_140035200.c)
 *     sub_140036044 @ 0x140036044 (sub_140036044.c)
 *     sub_14003615C @ 0x14003615C (sub_14003615C.c)
 *     sub_1400365F0 @ 0x1400365F0 (sub_1400365F0.c)
 *     sub_140038BF0 @ 0x140038BF0 (sub_140038BF0.c)
 *     memset @ 0x14003961A (memset.c)
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_1400697D0 @ 0x1400697D0 (sub_1400697D0.c)
 *     sub_14006DA5C @ 0x14006DA5C (sub_14006DA5C.c)
 */

__int64 __fastcall sub_14000F870(__int64 a1)
{
  int v2; // edi
  _FILETIME *v3; // r15
  _DWORD *v4; // r14
  int v5; // esi
  void *v6; // rcx
  __int64 v7; // rax
  void *v8; // rbx
  HANDLE ProcessHeap; // rax
  void *v10; // rax
  _FILETIME v11; // rbx
  __int64 v12; // rcx
  unsigned int LogonType; // ebx
  __int64 v14; // rcx
  _FILETIME *v15; // r12
  unsigned int v16; // eax
  __int64 v17; // r8
  unsigned int IsCandidateUser; // ebx
  int v19; // esi
  __int64 v20; // rax
  __int64 v21; // r14
  unsigned int v22; // eax
  __int64 v23; // rcx
  int v24; // r12d
  NTSTATUS LogonSessionData; // eax
  _QWORD *v26; // rcx
  int *v27; // rbx
  int v28; // esi
  __int64 v29; // rdi
  _FILETIME v30; // rbx
  int v31; // eax
  wchar_t *v32; // rax
  __int64 v33; // r11
  __int64 v34; // r11
  __int64 v35; // rdx
  int v36; // r9d
  __int64 v37; // r8
  wchar_t *v38; // rcx
  int v39; // ebx
  __int64 v40; // r10
  int v41; // eax
  void *v42; // rbx
  _QWORD *v43; // rcx
  __int64 v44; // rdx
  unsigned int v45; // eax
  __int64 v46; // rdx
  _QWORD *v47; // rcx
  __int64 v48; // rdx
  _FILETIME v49; // rcx
  int v50; // eax
  __int64 result; // rax
  PSID Sid; // [rsp+68h] [rbp-1E0h]
  char v53; // [rsp+74h] [rbp-1D4h] BYREF
  _FILETIME *v54; // [rsp+78h] [rbp-1D0h]
  unsigned int v55; // [rsp+80h] [rbp-1C8h] BYREF
  int v56; // [rsp+84h] [rbp-1C4h] BYREF
  int v57; // [rsp+88h] [rbp-1C0h] BYREF
  int v58; // [rsp+8Ch] [rbp-1BCh]
  int v59; // [rsp+90h] [rbp-1B8h]
  __int64 v60; // [rsp+98h] [rbp-1B0h] BYREF
  int v61; // [rsp+A0h] [rbp-1A8h]
  HANDLE Handle; // [rsp+A8h] [rbp-1A0h] BYREF
  PSECURITY_LOGON_SESSION_DATA ppLogonSessionData; // [rsp+B0h] [rbp-198h] BYREF
  __int64 v64; // [rsp+B8h] [rbp-190h]
  PVOID Buffer; // [rsp+C0h] [rbp-188h] BYREF
  _LUID LogonId; // [rsp+C8h] [rbp-180h] BYREF
  int v67; // [rsp+D0h] [rbp-178h]
  int v68; // [rsp+D4h] [rbp-174h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+D8h] [rbp-170h] BYREF
  _FILETIME v70; // [rsp+E0h] [rbp-168h] BYREF
  wchar_t *v71; // [rsp+E8h] [rbp-160h]
  __int64 v72; // [rsp+F0h] [rbp-158h]
  char v73[8]; // [rsp+F8h] [rbp-150h] BYREF
  wchar_t *v74; // [rsp+100h] [rbp-148h]
  __int64 v75; // [rsp+108h] [rbp-140h]
  __int64 v76; // [rsp+110h] [rbp-138h]
  _FILETIME v77; // [rsp+118h] [rbp-130h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+120h] [rbp-128h] BYREF
  char v79[48]; // [rsp+130h] [rbp-118h] BYREF
  _QWORD v80[2]; // [rsp+160h] [rbp-E8h] BYREF
  void *UserData; // [rsp+170h] [rbp-D8h] BYREF
  int v82; // [rsp+178h] [rbp-D0h]
  int v83; // [rsp+17Ch] [rbp-CCh]
  void *v84; // [rsp+180h] [rbp-C8h]
  int v85; // [rsp+188h] [rbp-C0h]
  int v86; // [rsp+18Ch] [rbp-BCh]
  int *v87; // [rsp+190h] [rbp-B8h]
  __int64 v88; // [rsp+198h] [rbp-B0h]
  char *v89; // [rsp+1A0h] [rbp-A8h]
  __int64 v90; // [rsp+1A8h] [rbp-A0h]
  char v91[16]; // [rsp+1B0h] [rbp-98h] BYREF
  _DWORD v92[12]; // [rsp+1C0h] [rbp-88h] BYREF
  wchar_t String2[16]; // [rsp+1F0h] [rbp-58h] BYREF

  sub_140019B90(&stru_140088B98);
  SystemTimeAsFileTime = 0LL;
  v70 = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  memset(v92, 0, sizeof(v92));
  v92[2] = 0;
  v92[0] = 1;
  LogonId = 0LL;
  Handle = 0LL;
  v2 = 0;
  v61 = 0;
  v57 = 2;
  Buffer = 0LL;
  ppLogonSessionData = 0LL;
  v3 = *(_FILETIME **)(a1 + 8);
  v54 = v3;
  v4 = *(_DWORD **)(*(_QWORD *)v3 + 104LL);
  v60 = 0LL;
  v64 = 0LL;
  v56 = 0;
  v55 = 0;
  v5 = *v4 & 8;
  v3[5].dwHighDateTime = -1073741801;
  v3[6].dwLowDateTime = 0;
  v3[6].dwHighDateTime = 0;
  v6 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 41LL, &unk_14008B0A0);
  }
  sub_140011A60(v6, L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon", L"ForceAutoLockOnLogon", v55, &v55);
  if ( v5 )
  {
    sub_140008F34(0x3F1u, 3u, 0x10u, 0LL);
  }
  else if ( !v55 )
  {
    if ( (unsigned __int8)sub_140035200() )
    {
      v7 = sub_14001A220(1002LL, 0LL);
      v8 = (void *)v7;
      if ( v7 )
      {
        sub_140019E28(v7, 3LL, 16LL);
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v8);
      }
    }
  }
  v10 = (void *)sub_14002FD94();
  Sid = v10;
  if ( v10 )
  {
    v11 = v3[2];
    if ( RtlGetActiveConsoleId() == *(_DWORD *)(*(_QWORD *)&v11 + 88LL) )
    {
      LogonType = v57;
    }
    else
    {
      LogonType = 10;
      v58 = 10;
    }
    if ( !(unsigned __int8)sub_14003615C(v12) && (unsigned __int8)sub_1400365F0() )
    {
      LogonType = MinCredGetLogonType();
      v58 = LogonType;
    }
    v14 = (__int64)v3[2];
    if ( *(_DWORD *)(v14 + 148) == 3 )
    {
      LogonType = 2;
      v58 = 2;
    }
    if ( *(_DWORD *)(v14 + 240) || v5 )
    {
      LogonType = 2;
      v58 = 2;
    }
    v59 = sub_14000DA4C(v14);
    GetSystemTimeAsFileTime(v3 + 7);
    v15 = v54;
    v16 = sub_14001CE70(
            v54,
            LogonType,
            Sid,
            v4,
            &LogonId,
            &Handle,
            v79,
            &Buffer,
            v73,
            &v3[5].dwHighDateTime,
            &v3[6],
            &v56);
    IsCandidateUser = v16;
    if ( v55 )
      LOBYTE(v17) = 1;
    else
      v17 = 0LL;
    sub_140030534(v54, v16, v17);
    if ( IsCandidateUser )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 43LL, &unk_14008B0A0, IsCandidateUser);
        v3 = v54;
        v21 = v60;
        v24 = 0;
        goto LABEL_62;
      }
      v21 = v60;
    }
    else
    {
      v19 = sub_14002ADA4(Handle);
      if ( (*(_BYTE *)v4 & 4) != 0 )
      {
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 4u )
        {
          sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 44LL, &unk_14008B0A0);
        }
        sub_1400697D0(*(_QWORD *)&v54[2], 2LL, 2LL);
        *(_DWORD *)(*(_QWORD *)&v54[2] + 340LL) = 1;
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 5u )
        {
          sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 45LL, &unk_14008B0A0);
        }
      }
      v20 = sub_140033C34(0x260uLL);
      if ( v20 )
        v21 = sub_14002718C(v20);
      else
        v21 = 0LL;
      v64 = v21;
      if ( v21 )
      {
        v22 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))sub_1400280F8)(v21, *v15, *(_QWORD *)&v15[2]);
        IsCandidateUser = v22;
        if ( !v22 )
        {
          v22 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD))sub_140015624)(
                  v21,
                  Sid,
                  LogonId,
                  Handle,
                  Buffer,
                  v56);
          IsCandidateUser = v22;
          if ( !v22 )
          {
            if ( ((unsigned int)sub_14002AB88(v23) || (unsigned int)sub_14002ABD0()) && (unsigned __int8)sub_140036044() )
            {
              v57 = 0;
              IsCandidateUser = CamIsCandidateUser(*(_QWORD *)(v21 + 160), &v57);
              if ( (IsCandidateUser & 0x1FFF0000) == 0x70000 )
                IsCandidateUser = (unsigned __int16)IsCandidateUser;
              if ( IsCandidateUser )
              {
                if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
                  && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
                  && *((_BYTE *)off_1400A5178 + 25) >= 2u )
                {
                  sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 49LL, &unk_14008B0A0, IsCandidateUser);
                }
                goto LABEL_91;
              }
              if ( v57 )
                *(_DWORD *)(v21 + 488) = 1;
            }
            v24 = 1;
            if ( v19 == 1 )
            {
              if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
                && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
                && *((_BYTE *)off_1400A5178 + 25) >= 4u )
              {
                sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 50LL, &unk_14008B0A0);
              }
              v3 = v54;
              sub_1400697D0(*(_QWORD *)&v54[2], 2LL, 4LL);
            }
            else
            {
              v3 = v54;
            }
            LogonSessionData = LsaGetLogonSessionData(&LogonId, &ppLogonSessionData);
            if ( LogonSessionData < 0 )
            {
              v26 = off_1400A5178;
              if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
                && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
                && *((_BYTE *)off_1400A5178 + 25) >= 2u )
              {
                sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 56LL, &unk_14008B0A0, (unsigned int)LogonSessionData);
              }
              goto LABEL_33;
            }
            if ( (ppLogonSessionData->UserFlags & 0x40000) != 0 && (unsigned __int8)sub_140035200() )
            {
              if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
                && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
                && *((_BYTE *)off_1400A5178 + 25) >= 4u )
              {
                sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 51LL, &unk_14008B0A0);
              }
              v45 = EnableDisableElevationForSessionWorker(*(unsigned int *)(*(_QWORD *)&v3[2] + 88LL), 0LL);
              if ( v45 )
              {
                if ( v45 == 5 )
                {
                  if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
                    || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
                    || *((_BYTE *)off_1400A5178 + 25) < 2u )
                  {
                    IsCandidateUser = 5;
                  }
                  else
                  {
                    IsCandidateUser = 5;
                    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 53LL, &unk_14008B0A0, 5LL);
                  }
                  goto LABEL_62;
                }
                v26 = off_1400A5178;
                if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
                  && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
                  && *((_BYTE *)off_1400A5178 + 25) >= 2u )
                {
                  sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 54LL, &unk_14008B0A0, v45);
                }
                goto LABEL_33;
              }
              *(_DWORD *)(*(_QWORD *)&v3[2] + 276LL) = 1;
              v26 = off_1400A5178;
              if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
                || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
                || *((_BYTE *)off_1400A5178 + 25) < 4u )
              {
LABEL_33:
                if ( *(_DWORD *)(*(_QWORD *)v3 + 144LL)
                  && (unsigned int)sub_140012340(*(_QWORD *)&v3[1], L"SafeModeBlockNonAdmins", 0LL)
                  && !*(_DWORD *)(v21 + 152) )
                {
                  IsCandidateUser = 5;
                  v3[6].dwHighDateTime = 2037;
                  v47 = off_1400A5178;
                  if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
                    || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
                    || *((_BYTE *)off_1400A5178 + 25) < 2u )
                  {
                    goto LABEL_62;
                  }
                  v48 = 57LL;
                  goto LABEL_151;
                }
                if ( v59 && !*(_DWORD *)(v21 + 152) )
                {
                  IsCandidateUser = 5;
                  v3[6].dwHighDateTime = 2030;
                  v47 = off_1400A5178;
                  if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
                    || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
                    || *((_BYTE *)off_1400A5178 + 25) < 2u )
                  {
                    goto LABEL_62;
                  }
                  v48 = 58LL;
                  goto LABEL_151;
                }
                v27 = (int *)(*(_QWORD *)&v3[1] + 88LL);
                sub_140011A60(
                  v26,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
                  L"DisplayLastLogonInfo",
                  0LL,
                  v27);
                v28 = *v27;
                if ( !*v27 || (IsCandidateUser = sub_14006DA5C(v21)) == 0 || v28 != 1 )
                {
                  v29 = ((__int64 (__fastcall *)(_QWORD))sub_14001CAA0)(*v3);
                  if ( v29 )
                  {
                    memset(String2, 0, sizeof(String2));
                    v59 = 16;
                    v30 = v3[1];
                    v31 = 0;
                    if ( !*(_QWORD *)(*(_QWORD *)&v30 + 64LL) )
                      v31 = sub_14002FB14(*(_QWORD *)&v3[1]);
                    if ( !v31 )
                    {
                      v32 = *(wchar_t **)(*(_QWORD *)&v30 + 64LL);
                      v33 = -1LL;
                      do
                        ++v33;
                      while ( v32[v33] );
                      v34 = (unsigned int)(v33 + 1);
                      if ( (unsigned int)v34 <= 0x10 )
                      {
                        v35 = (unsigned int)v34;
                        v36 = 0;
                        v37 = 2147483646LL;
                        if ( (unsigned __int64)(v34 - 1) > 0x7FFFFFFE )
                          v36 = -2147024809;
                        v67 = v36;
                        if ( v36 < 0 )
                        {
                          if ( (_DWORD)v34 )
                            String2[0] = 0;
                        }
                        else
                        {
                          v76 = 2147483646LL;
                          v74 = v32;
                          v75 = (unsigned int)v34;
                          v38 = String2;
                          v71 = String2;
                          v39 = 0;
                          v40 = 0LL;
                          v72 = 0LL;
                          while ( v35 )
                          {
                            if ( !v37 || !*v32 )
                              goto LABEL_51;
                            *v38++ = *v32;
                            v71 = v38;
                            v74 = ++v32;
                            v75 = --v35;
                            v76 = --v37;
                            v72 = ++v40;
                          }
                          v71 = --v38;
                          v72 = v40 - 1;
                          v39 = -2147024774;
LABEL_51:
                          *v38 = 0;
                          v67 = v39;
                        }
                      }
                      v59 = v34;
                    }
                    if ( (unsigned int)dword_1400A5738 > 5
                      && (qword_1400A5748 & 0x200000000000LL) != 0
                      && (qword_1400A5750 & 0x200000000000LL) == qword_1400A5750 )
                    {
                      v68 = *(_DWORD *)(*(_QWORD *)&v3[2] + 88LL);
                      v87 = &v68;
                      v88 = 4LL;
                      v41 = wcsicmp(*(const wchar_t **)(v21 + 104), String2);
                      if ( v41 )
                        LOBYTE(v41) = 1;
                      v53 = v41;
                      v89 = &v53;
                      v90 = 1LL;
                      sub_140033630(v91, *(_QWORD *)(v21 + 104));
                      *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_14008F92F - (unsigned int)&unk_14008F150) | 0xB000000;
                      *(_DWORD *)&EventDescriptor.Level = 5;
                      EventDescriptor.Keyword = 0x200000000000LL;
                      UserData = off_1400A5740;
                      v82 = *(unsigned __int16 *)off_1400A5740;
                      v83 = 2;
                      v84 = &unk_14008F93A;
                      v85 = 70;
                      v86 = 1;
                      EtwEventWriteTransfer(
                        qword_1400A5758,
                        &EventDescriptor,
                        (LPCGUID)(v29 + 8),
                        0LL,
                        5u,
                        (PEVENT_DATA_DESCRIPTOR)&UserData);
                      v21 = v64;
                      v24 = 1;
                    }
                  }
                  v2 = 31;
                  v61 = 31;
                  sub_14002EAC8();
                  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
                    && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
                    && *((_BYTE *)off_1400A5178 + 25) >= 5u )
                  {
                    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 60LL, &unk_14008B0A0);
                  }
                  v42 = *(void **)(v21 + 136);
                  RtlEnterCriticalSection(&stru_1400AA4C0);
                  hToken = v42;
                  RtlLeaveCriticalSection(&stru_1400AA4C0);
                  v3[3] = (_FILETIME)v21;
                  v21 = 0LL;
                  v64 = 0LL;
                  IsCandidateUser = 0;
                  goto LABEL_62;
                }
                v3[6].dwHighDateTime = 2031;
                v47 = off_1400A5178;
                if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
                  && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
                  && *((_BYTE *)off_1400A5178 + 25) >= 2u )
                {
                  v48 = 59LL;
LABEL_151:
                  sub_140055C04(v47[2], v48, &unk_14008B0A0);
                }
LABEL_62:
                v10 = Sid;
                goto LABEL_168;
              }
              v46 = 52LL;
            }
            else
            {
              v26 = off_1400A5178;
              if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
                || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
                || *((_BYTE *)off_1400A5178 + 25) < 4u )
              {
                goto LABEL_33;
              }
              v46 = 55LL;
            }
            sub_140055C04(v26[2], v46, &unk_14008B0A0);
            goto LABEL_33;
          }
          v43 = off_1400A5178;
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 2u )
          {
            v44 = 48LL;
            goto LABEL_96;
          }
LABEL_91:
          v3 = v15;
          v24 = 0;
          goto LABEL_62;
        }
        v43 = off_1400A5178;
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          v44 = 47LL;
LABEL_96:
          sub_140055C28(v43[2], v44, &unk_14008B0A0, v22);
          v3 = v15;
          v24 = 0;
          goto LABEL_62;
        }
      }
      else
      {
        IsCandidateUser = 14;
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 46LL, &unk_14008B0A0);
          goto LABEL_91;
        }
      }
    }
    v3 = v15;
    v24 = 0;
    goto LABEL_62;
  }
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 42LL, &unk_14008B0A0);
    v10 = 0LL;
  }
  IsCandidateUser = 14;
  v21 = v60;
  v24 = 0;
LABEL_168:
  if ( v10 )
    RtlFreeSid(v10);
  if ( ppLogonSessionData )
    LsaFreeReturnBuffer(ppLogonSessionData);
  if ( v2 != 31 )
    ((void (__fastcall *)(_QWORD))sub_1400288A4)(*v3);
  if ( IsCandidateUser )
  {
    if ( v21 )
      (**(void (__fastcall ***)(__int64, __int64))v21)(v21, 1LL);
    if ( !v24 )
    {
      if ( Handle )
        NtClose(Handle);
      if ( Buffer )
      {
        if ( v56 )
          LsaFreeReturnBuffer(Buffer);
        else
          sub_140038BF0(Buffer);
      }
    }
  }
  LODWORD(v60) = IsCandidateUser;
  if ( RegHandle && EtwEventEnabled(RegHandle, &stru_1400872E0) )
  {
    v80[0] = &v60;
    v80[1] = 4LL;
    EtwEventWrite(RegHandle, &stru_1400872E0, 1u, (PEVENT_DATA_DESCRIPTOR)v80);
  }
  v49 = v70;
  if ( !*(_QWORD *)&v70 )
  {
    GetSystemTimeAsFileTime(&v70);
    v49 = v70;
  }
  v92[6] = IsCandidateUser;
  v92[4] = 1;
  if ( !*(_QWORD *)&v49 )
  {
    GetSystemTimeAsFileTime(&v77);
    v49 = v77;
  }
  v50 = 0x7FFFFFFF;
  if ( (*(_QWORD *)&v49 - *(_QWORD *)&SystemTimeAsFileTime) / 0x2710uLL <= 0x7FFFFFFF )
    v50 = (*(_QWORD *)&v49 - *(_QWORD *)&SystemTimeAsFileTime) / 0x2710uLL;
  v92[10] = v50;
  v92[8] = 1;
  WinSqmAddToStream(0LL, 6415LL, 3LL, v92);
  v3[5].dwLowDateTime = IsCandidateUser;
  result = 13LL;
  if ( qword_1400AA9B8 )
    return sub_140029F20(*(PRTL_CRITICAL_SECTION *)qword_1400AA9B8);
  return result;
}
