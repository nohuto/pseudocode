/*
 * XREFs of sub_140022A10 @ 0x140022A10
 * Callers:
 *     <none>
 * Callees:
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 *     sub_1400114AC @ 0x1400114AC (sub_1400114AC.c)
 *     sub_140012CF0 @ 0x140012CF0 (sub_140012CF0.c)
 *     sub_140013730 @ 0x140013730 (sub_140013730.c)
 *     sub_140019B90 @ 0x140019B90 (sub_140019B90.c)
 *     sub_14001CAA0 @ 0x14001CAA0 (sub_14001CAA0.c)
 *     sub_14001E4A4 @ 0x14001E4A4 (sub_14001E4A4.c)
 *     sub_140023A7C @ 0x140023A7C (sub_140023A7C.c)
 *     sub_140023F40 @ 0x140023F40 (sub_140023F40.c)
 *     sub_140024344 @ 0x140024344 (sub_140024344.c)
 *     sub_140026358 @ 0x140026358 (sub_140026358.c)
 *     sub_140029F20 @ 0x140029F20 (sub_140029F20.c)
 *     sub_140033404 @ 0x140033404 (sub_140033404.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140035200 @ 0x140035200 (sub_140035200.c)
 *     sub_14003615C @ 0x14003615C (sub_14003615C.c)
 *     sub_140037BE4 @ 0x140037BE4 (sub_140037BE4.c)
 *     sub_1400387E0 @ 0x1400387E0 (sub_1400387E0.c)
 *     memset @ 0x14003961A (memset.c)
 *     sub_140052FA0 @ 0x140052FA0 (sub_140052FA0.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140055C64 @ 0x140055C64 (sub_140055C64.c)
 *     sub_1400599C4 @ 0x1400599C4 (sub_1400599C4.c)
 *     sub_14005A00C @ 0x14005A00C (sub_14005A00C.c)
 *     sub_14005A328 @ 0x14005A328 (sub_14005A328.c)
 *     sub_1400619C0 @ 0x1400619C0 (sub_1400619C0.c)
 *     sub_140064DB0 @ 0x140064DB0 (sub_140064DB0.c)
 *     sub_14006F0F0 @ 0x14006F0F0 (sub_14006F0F0.c)
 */

__int64 __fastcall sub_140022A10(HANDLE *a1)
{
  RTL_SRWLOCK **v2; // r15
  wchar_t *v3; // rbx
  char v4; // r13
  char v5; // si
  char v6; // r14
  char *v7; // r12
  __int64 v8; // rcx
  _QWORD *v9; // rcx
  RTL_SRWLOCK *v10; // rcx
  int Ptr; // eax
  int v12; // edx
  bool v13; // al
  wchar_t *v14; // rdi
  size_t v15; // rbx
  __int64 v16; // rax
  _FILETIME *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  bool v20; // r12
  __int64 v21; // rcx
  wchar_t **v22; // r8
  wchar_t *v23; // rbx
  _DWORD *v24; // rcx
  char v25; // al
  unsigned int v26; // eax
  wchar_t **v27; // r8
  char LastError; // al
  HANDLE v29; // rcx
  HANDLE *v30; // rsi
  HANDLE CurrentProcess; // rbx
  HANDLE v32; // rax
  DWORD v33; // eax
  __int64 v34; // rdx
  __int64 v35; // r9
  HANDLE ProcessHeap; // rax
  RTL_SRWLOCK *v37; // rdx
  int v38; // edx
  int v40; // eax
  int Ptr_high; // ecx
  char v42; // [rsp+68h] [rbp-C98h]
  unsigned int v43; // [rsp+6Ch] [rbp-C94h] BYREF
  char v44; // [rsp+70h] [rbp-C90h]
  char v45; // [rsp+71h] [rbp-C8Fh]
  bool Buffer; // [rsp+72h] [rbp-C8Eh] BYREF
  char v47; // [rsp+73h] [rbp-C8Dh]
  wchar_t *String; // [rsp+78h] [rbp-C88h] BYREF
  bool v49; // [rsp+80h] [rbp-C80h] BYREF
  bool v50; // [rsp+81h] [rbp-C7Fh] BYREF
  char v51; // [rsp+82h] [rbp-C7Eh]
  char v52; // [rsp+83h] [rbp-C7Dh]
  int v53; // [rsp+84h] [rbp-C7Ch] BYREF
  int ExplicitScope; // [rsp+88h] [rbp-C78h] BYREF
  __int64 v55; // [rsp+90h] [rbp-C70h] BYREF
  NTSTATUS v56; // [rsp+98h] [rbp-C68h] BYREF
  char *v57; // [rsp+A0h] [rbp-C60h]
  HANDLE hObject; // [rsp+A8h] [rbp-C58h] BYREF
  HANDLE v59; // [rsp+B0h] [rbp-C50h]
  __int64 v60; // [rsp+B8h] [rbp-C48h]
  HANDLE *v61; // [rsp+C0h] [rbp-C40h]
  wchar_t *i; // [rsp+C8h] [rbp-C38h]
  __int64 v63; // [rsp+D0h] [rbp-C30h]
  __int64 v64; // [rsp+D8h] [rbp-C28h]
  __int64 v65; // [rsp+E0h] [rbp-C20h]
  HANDLE *v66; // [rsp+F0h] [rbp-C10h] BYREF
  RTL_SRWLOCK **v67; // [rsp+F8h] [rbp-C08h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+100h] [rbp-C00h] BYREF
  EVENT_DESCRIPTOR v69; // [rsp+110h] [rbp-BF0h] BYREF
  _QWORD v70[14]; // [rsp+128h] [rbp-BD8h] BYREF
  wchar_t v71[1336]; // [rsp+198h] [rbp-B68h] BYREF
  void *v72; // [rsp+C08h] [rbp-F8h] BYREF
  int v73; // [rsp+C10h] [rbp-F0h]
  int v74; // [rsp+C14h] [rbp-ECh]
  void *v75; // [rsp+C18h] [rbp-E8h]
  int v76; // [rsp+C20h] [rbp-E0h]
  int v77; // [rsp+C24h] [rbp-DCh]
  int *v78; // [rsp+C28h] [rbp-D8h]
  __int64 v79; // [rsp+C30h] [rbp-D0h]
  unsigned int *v80; // [rsp+C38h] [rbp-C8h]
  __int64 v81; // [rsp+C40h] [rbp-C0h]
  wchar_t *v82; // [rsp+C48h] [rbp-B8h] BYREF
  int v83; // [rsp+C50h] [rbp-B0h]
  int v84; // [rsp+C54h] [rbp-ACh]
  void *UserData; // [rsp+C58h] [rbp-A8h] BYREF
  int v86; // [rsp+C60h] [rbp-A0h]
  int v87; // [rsp+C64h] [rbp-9Ch]
  void *v88; // [rsp+C68h] [rbp-98h]
  int v89; // [rsp+C70h] [rbp-90h]
  int v90; // [rsp+C74h] [rbp-8Ch]
  NTSTATUS *v91; // [rsp+C78h] [rbp-88h]
  __int64 v92; // [rsp+C80h] [rbp-80h]
  bool *p_Buffer; // [rsp+C88h] [rbp-78h]
  __int64 v94; // [rsp+C90h] [rbp-70h]
  bool *v95; // [rsp+C98h] [rbp-68h]
  __int64 v96; // [rsp+CA0h] [rbp-60h]
  bool *v97; // [rsp+CA8h] [rbp-58h]
  __int64 v98; // [rsp+CB0h] [rbp-50h]
  int *p_ExplicitScope; // [rsp+CB8h] [rbp-48h]
  __int64 v100; // [rsp+CC0h] [rbp-40h]

  v61 = a1;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 185LL, &unk_14008B0A0);
  }
  v67 = (RTL_SRWLOCK **)a1[1];
  v2 = v67;
  v43 = 87;
  memset(v70, 0, 0x68uLL);
  hObject = 0LL;
  v59 = 0LL;
  v60 = 0LL;
  v3 = 0LL;
  String = 0LL;
  v55 = 0LL;
  v4 = 0;
  v47 = 0;
  v5 = 0;
  v44 = 0;
  v51 = 0;
  v6 = 0;
  v42 = 0;
  v45 = 0;
  v7 = (char *)sub_14001CAA0(*v67);
  v57 = v7;
  if ( (unsigned int)sub_140023A7C() == 8 )
  {
    v9 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 186LL, &unk_14008B0A0, LODWORD(v67[2][11].Ptr));
      v9 = off_1400A5178;
    }
    v43 = 0;
    goto LABEL_127;
  }
  if ( (unsigned int)sub_1400114AC(v8) )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 187LL, &unk_14008B0A0);
    }
    WaitForSingleObject(v67[2][38].Ptr, 0x7530u);
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 188LL, &unk_14008B0A0);
    }
    v6 = 1;
    v42 = 1;
  }
  v10 = v67[2];
  Ptr = (int)v10[24].Ptr;
  v49 = Ptr != 0;
  v12 = (int)v10[41].Ptr;
  v50 = v12 != 0;
  v13 = !Ptr && v12;
  Buffer = v13;
  ExplicitScope = (int)v10[11].Ptr;
  v56 = RtlPublishWnfStateData((WNF_STATE_NAME)0xD83063EA3BF2035LL, 0LL, &Buffer, 1u, &ExplicitScope);
  if ( v7
    && (unsigned int)dword_1400A5738 > 5
    && (qword_1400A5748 & 0x200000000000LL) != 0
    && (qword_1400A5750 & 0x200000000000LL) == qword_1400A5750 )
  {
    v91 = &v56;
    v92 = 4LL;
    p_Buffer = &Buffer;
    v94 = 1LL;
    v95 = &v49;
    v96 = 1LL;
    v97 = &v50;
    v98 = 1LL;
    p_ExplicitScope = &ExplicitScope;
    v100 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_14008FC89 - (unsigned int)&unk_14008F150) | 0xB000000;
    *(_DWORD *)&EventDescriptor.Level = 5;
    EventDescriptor.Keyword = 0x200000000000LL;
    UserData = off_1400A5740;
    v86 = *(unsigned __int16 *)off_1400A5740;
    v87 = 2;
    v88 = &unk_14008FC94;
    v89 = 117;
    v90 = 1;
    EtwEventWriteTransfer(
      qword_1400A5758,
      &EventDescriptor,
      (LPCGUID)(v57 + 8),
      0LL,
      7u,
      (PEVENT_DATA_DESCRIPTOR)&UserData);
    v4 = v47;
    v5 = v51;
    v44 = v51;
    v6 = v42;
  }
  v45 = 1;
  dword_1400AA23C = 1;
  v43 = sub_140026358(*v2, L"USERINIT", &String);
  v3 = String;
  if ( v43 || !*String )
  {
    if ( String )
      sub_140009138((LPVOID *)&String);
    v3 = (wchar_t *)sub_14006F0F0(aSystemrootSyst_0);
    String = v3;
    if ( !v3 )
    {
      v43 = 14;
      v9 = off_1400A5178;
      goto LABEL_127;
    }
  }
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C64(*((_QWORD *)off_1400A5178 + 2), 189LL, &unk_14008B0A0, v3);
  }
  v14 = (wchar_t *)&unk_14008B080;
  if ( v3 )
    v14 = v3;
  if ( RegHandle && EtwEventEnabled(RegHandle, &stru_14008ACE8) )
  {
    v15 = -1LL;
    v16 = -1LL;
    do
      ++v16;
    while ( v14[v16] );
    v82 = v14;
    v83 = 2 * v16 + 2;
    v84 = 0;
    EtwEventWrite(RegHandle, &stru_14008ACE8, 1u, (PEVENT_DATA_DESCRIPTOR)&v82);
  }
  else
  {
    v15 = -1LL;
  }
  v17 = (_FILETIME *)v2[2];
  if ( v17[21].dwHighDateTime && (byte_1400AA289 & 4) == 0 )
  {
    sub_140019B90(&stru_14008ACD8);
    byte_1400AA289 |= 4u;
    v17 = (_FILETIME *)v2[2];
  }
  GetSystemTimeAsFileTime(v17 + 8);
  v20 = HIDWORD(v2[2][18].Ptr) == 1;
  v52 = v20;
  if ( !v20 )
  {
    memset(v71, 0, 0xA68uLL);
    if ( (unsigned __int8)sub_14003615C(v21) )
    {
      if ( (unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 1LL, v71) && v71[377] )
      {
        do
          ++v15;
        while ( v71[v15 + 377] );
        if ( wcsnicmp(L"rdpinit.exe", &v71[377], v15) )
        {
          v20 = 1;
          v52 = 1;
        }
        else
        {
          v5 = 1;
          v44 = 1;
        }
      }
    }
  }
  LODWORD(v70[0]) = 104;
  HIDWORD(v70[7]) = 1;
  LOWORD(v70[8]) = 2;
  v70[2] = L"Winsta0\\Default";
  if ( !(unsigned __int8)sub_140035200(v19, v18) && !LODWORD(v2[2][41].Ptr) )
  {
    LOWORD(v70[8]) = 1;
    sub_140013730((__int64)v61);
  }
  v23 = wcstok(String, L",", v22);
  for ( i = v23; ; i = v23 )
  {
    if ( !v23 )
    {
      if ( v6 )
        sub_140023F40(v2, 0LL, 0LL);
      sub_140019B90(&stru_14008AD60);
      sub_14001E4A4((PTP_TIMER *)v2[3]);
      v9 = off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 4u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 197LL, &unk_14008B0A0);
        v9 = off_1400A5178;
      }
      v43 = 0;
      goto LABEL_126;
    }
    while ( iswspace(*v23) )
      i = ++v23;
    v43 = sub_140024344(v2[3], 0LL, v23, v20 ? 4 : 0, v70, &hObject, 1);
    if ( v43 )
    {
      if ( v20 || v5 || !LODWORD(v2[3][19].Ptr) && GetLastError() != 2 )
      {
        v9 = off_1400A5178;
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178 )
        {
          if ( (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0 && *((_BYTE *)off_1400A5178 + 25) >= 2u )
          {
            LastError = GetLastError();
            sub_140064DB0(*((_QWORD *)off_1400A5178 + 2), 190, (unsigned int)&unk_14008B0A0, (_DWORD)v23, LastError);
            v9 = off_1400A5178;
          }
          if ( v9 != &off_1400A5178 && (*((_DWORD *)v9 + 7) & 0x1000) != 0 && *((_BYTE *)v9 + 25) >= 2u )
          {
            sub_140064DB0(v9[2], 191, (unsigned int)&unk_14008B0A0, (_DWORD)v23, v43);
            v9 = off_1400A5178;
          }
        }
        goto LABEL_126;
      }
      v24 = off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178 )
      {
        if ( (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0 && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          sub_140064DB0(*((_QWORD *)off_1400A5178 + 2), 192, (unsigned int)&unk_14008B0A0, (_DWORD)v23, v43);
          v24 = off_1400A5178;
        }
        if ( v24 != (_DWORD *)&off_1400A5178 && (v24[7] & 0x1000) != 0 && *((_BYTE *)v24 + 25) >= 2u )
        {
          v25 = GetLastError();
          sub_140064DB0(*((_QWORD *)off_1400A5178 + 2), 193, (unsigned int)&unk_14008B0A0, (_DWORD)v23, v25);
        }
      }
      v43 = 0;
    }
    if ( !v20 )
    {
      if ( v6 )
      {
        sub_140023F40(v2, v23, hObject);
        v6 = 0;
      }
      CloseHandle(hObject);
      CloseHandle(v59);
      goto LABEL_118;
    }
    v26 = sub_14005A00C(&hObject, 0LL, &v55);
    v43 = v26;
    if ( v26 )
    {
      v9 = off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 194LL, &unk_14008B0A0, v26);
        v9 = off_1400A5178;
      }
      goto LABEL_126;
    }
    v29 = hObject;
    if ( hObject )
    {
      if ( v6 )
      {
        sub_140023F40(v2, v23, hObject);
        v6 = 0;
        v29 = hObject;
      }
      CloseHandle(v29);
    }
    if ( v59 )
      CloseHandle(v59);
    if ( !v4 )
      break;
LABEL_118:
    v23 = wcstok(0LL, L",", v27);
  }
  v4 = 1;
  v47 = 1;
  v30 = (HANDLE *)sub_140033404(40LL);
  v66 = v30;
  if ( !v30 )
  {
    v43 = 14;
    v9 = off_1400A5178;
    goto LABEL_126;
  }
  CurrentProcess = GetCurrentProcess();
  v32 = GetCurrentProcess();
  if ( !DuplicateHandle(v32, *(HANDLE *)(v55 + 32), CurrentProcess, v30 + 2, 0, 0, 2u) )
  {
    v33 = GetLastError();
    v43 = v33;
    v9 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      v34 = 195LL;
      v35 = v33;
LABEL_108:
      sub_140055C28(v9[2], v34, &unk_14008B0A0, v35);
      v9 = off_1400A5178;
      goto LABEL_126;
    }
    goto LABEL_126;
  }
  *v30 = *(HANDLE *)(v55 + 24);
  v30[3] = *v61;
  v30[1] = 0LL;
  v30[4] = v2;
  sub_1400619C0(v30, 1u);
  if ( v30[1] )
  {
    v5 = v44;
    goto LABEL_118;
  }
  v43 = 1610;
  sub_140009138((LPVOID *)&v66);
  v9 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    v34 = 196LL;
    v35 = v43;
    goto LABEL_108;
  }
LABEL_126:
  v3 = String;
LABEL_127:
  if ( v3 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v3);
    v9 = off_1400A5178;
  }
  if ( v45
    && v57
    && (unsigned int)dword_1400A5738 > 5
    && (qword_1400A5748 & 0x200000000000LL) != 0
    && (qword_1400A5750 & 0x200000000000LL) == qword_1400A5750 )
  {
    v53 = (int)v2[2][11].Ptr;
    v78 = &v53;
    v79 = 4LL;
    v80 = &v43;
    v81 = 4LL;
    *(_DWORD *)&v69.Id = ((unsigned int)&unk_14008FC4E - (unsigned int)&unk_14008F150) | 0xB000000;
    *(_DWORD *)&v69.Level = 5;
    v69.Keyword = 0x200000000000LL;
    v72 = off_1400A5740;
    v73 = *(unsigned __int16 *)off_1400A5740;
    v74 = 2;
    v75 = &unk_14008FC59;
    v76 = 47;
    v77 = 1;
    EtwEventWriteTransfer(qword_1400A5758, &v69, (LPCGUID)(v57 + 8), 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&v72);
    v9 = off_1400A5178;
  }
  if ( v43 )
  {
    if ( v55 )
    {
      sub_14005A328(v55, 1067LL);
      sub_1400599C4(&v55, 0LL);
    }
    return sub_140012CF0();
  }
  else
  {
    v37 = v2[2];
    if ( LODWORD(v37[41].Ptr) )
    {
      v63 = 0LL;
      v65 = 0LL;
      v40 = 6;
      v64 = 6LL;
      Ptr_high = HIDWORD(v37[41].Ptr);
      if ( Ptr_high == 2 )
      {
        LODWORD(v64) = 7;
      }
      else
      {
        if ( Ptr_high == 4 )
          v40 = 9;
        LODWORD(v64) = v40;
      }
      byte_1400AA12C = 1;
      sub_140012CF0();
    }
    else
    {
      v38 = 13;
      if ( qword_1400AA9B8 )
      {
        v38 = sub_140029F20(*(PRTL_CRITICAL_SECTION *)qword_1400AA9B8);
        v9 = off_1400A5178;
      }
      v43 = v38;
      if ( v9 != &off_1400A5178 && (*((_DWORD *)v9 + 7) & 0x1000) != 0 && *((_BYTE *)v9 + 25) >= 5u )
        sub_140055C04(v9[2], 198LL, &unk_14008B0A0);
      sub_140037BE4(v2[3]);
      sub_1400387E0(1LL, v2);
    }
    return v43;
  }
}
