/*
 * XREFs of sub_140016D80 @ 0x140016D80
 * Callers:
 *     <none>
 * Callees:
 *     sub_140007F90 @ 0x140007F90 (sub_140007F90.c)
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 *     sub_14000DA4C @ 0x14000DA4C (sub_14000DA4C.c)
 *     sub_1400114AC @ 0x1400114AC (sub_1400114AC.c)
 *     sub_140012260 @ 0x140012260 (sub_140012260.c)
 *     sub_140012340 @ 0x140012340 (sub_140012340.c)
 *     sub_140012CF0 @ 0x140012CF0 (sub_140012CF0.c)
 *     sub_140012DCC @ 0x140012DCC (sub_140012DCC.c)
 *     sub_140012EF4 @ 0x140012EF4 (sub_140012EF4.c)
 *     sub_140019B90 @ 0x140019B90 (sub_140019B90.c)
 *     sub_140019BDC @ 0x140019BDC (sub_140019BDC.c)
 *     sub_140019E28 @ 0x140019E28 (sub_140019E28.c)
 *     sub_14001A220 @ 0x14001A220 (sub_14001A220.c)
 *     sub_14001BC28 @ 0x14001BC28 (sub_14001BC28.c)
 *     sub_14001C09C @ 0x14001C09C (sub_14001C09C.c)
 *     sub_14001C5C8 @ 0x14001C5C8 (sub_14001C5C8.c)
 *     sub_14001CAA0 @ 0x14001CAA0 (sub_14001CAA0.c)
 *     sub_14001EA00 @ 0x14001EA00 (sub_14001EA00.c)
 *     sub_14001F2B0 @ 0x14001F2B0 (sub_14001F2B0.c)
 *     sub_1400221D0 @ 0x1400221D0 (sub_1400221D0.c)
 *     sub_140023A7C @ 0x140023A7C (sub_140023A7C.c)
 *     sub_140029F20 @ 0x140029F20 (sub_140029F20.c)
 *     sub_14002A1E0 @ 0x14002A1E0 (sub_14002A1E0.c)
 *     sub_14002FF98 @ 0x14002FF98 (sub_14002FF98.c)
 *     sub_140030930 @ 0x140030930 (sub_140030930.c)
 *     sub_140031328 @ 0x140031328 (sub_140031328.c)
 *     sub_1400318E8 @ 0x1400318E8 (sub_1400318E8.c)
 *     sub_140032634 @ 0x140032634 (sub_140032634.c)
 *     sub_140033404 @ 0x140033404 (sub_140033404.c)
 *     sub_140033630 @ 0x140033630 (sub_140033630.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140035158 @ 0x140035158 (sub_140035158.c)
 *     sub_140035200 @ 0x140035200 (sub_140035200.c)
 *     sub_14003577C @ 0x14003577C (sub_14003577C.c)
 *     sub_140035984 @ 0x140035984 (sub_140035984.c)
 *     sub_1400359D8 @ 0x1400359D8 (sub_1400359D8.c)
 *     sub_140035F60 @ 0x140035F60 (sub_140035F60.c)
 *     sub_14003615C @ 0x14003615C (sub_14003615C.c)
 *     sub_140052FA0 @ 0x140052FA0 (sub_140052FA0.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140057484 @ 0x140057484 (sub_140057484.c)
 *     sub_14006224C @ 0x14006224C (sub_14006224C.c)
 *     sub_1400726E0 @ 0x1400726E0 (sub_1400726E0.c)
 *     sub_1400736E4 @ 0x1400736E4 (sub_1400736E4.c)
 *     sub_140077598 @ 0x140077598 (sub_140077598.c)
 */

__int64 __fastcall sub_140016D80(__int64 a1)
{
  _QWORD *v2; // rcx
  _QWORD *v3; // rbx
  HLOCAL v4; // rsi
  int v5; // r12d
  __int64 v6; // rax
  __int64 v7; // r9
  void *v8; // r14
  DWORD v9; // eax
  DWORD v10; // edi
  void *v11; // rdi
  DWORD LengthSid; // eax
  __int64 v13; // rcx
  _DWORD *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdi
  __int64 v17; // rax
  void *v18; // rdi
  HANDLE ProcessHeap; // rax
  __int64 v20; // r13
  __int64 v21; // rcx
  _DWORD *v22; // rcx
  __int64 v23; // rsi
  __int64 v24; // rcx
  const WCHAR *v25; // rsi
  ULONGLONG v26; // r10
  __int64 v27; // rdi
  __int64 v28; // rax
  void *v29; // rdi
  HANDLE v30; // rax
  __int64 v31; // rcx
  DWORD v32; // edi
  _QWORD *v33; // rcx
  __int64 v34; // rcx
  ULONG v35; // eax
  unsigned int v36; // esi
  __int64 v37; // rdi
  __int64 v38; // rcx
  DWORD v39; // eax
  LANGID ThreadUILanguage; // di
  void *v41; // rcx
  unsigned int v42; // eax
  __int64 v43; // r9
  unsigned int v44; // eax
  __int64 v45; // r9
  int v46; // eax
  __int64 v47; // rcx
  int v48; // eax
  __int64 v49; // rdx
  __int64 v50; // r9
  __int64 v51; // rdx
  DWORD LastError; // eax
  __int64 v53; // rax
  void *v54; // rsi
  __int64 v55; // rax
  __int64 v56; // rcx
  __int64 v57; // rdx
  int v58; // ecx
  __int64 v59; // r12
  _WORD *v60; // rdi
  void *v61; // rdi
  BOOL v62; // eax
  unsigned int v63; // ecx
  const WCHAR *v64; // rcx
  int v65; // edx
  __int64 v66; // rax
  __int64 v67; // rax
  __int64 v68; // rax
  __int64 v69; // rcx
  __int64 v70; // rsi
  __int64 v71; // rax
  void *v72; // rdi
  void *v73; // rdi
  BOOL v74; // eax
  unsigned int v75; // ecx
  const WCHAR *v76; // rcx
  _QWORD *v77; // rcx
  __int64 v78; // rdx
  DWORD v79; // eax
  DWORD v80; // eax
  DWORD v81; // eax
  void *v82; // rbx
  HANDLE v83; // rax
  __int64 result; // rax
  PEVENT_DATA_DESCRIPTOR UserData; // [rsp+28h] [rbp-320h]
  DWORD dwMessageId; // [rsp+30h] [rbp-318h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-310h] BYREF
  char v88[4]; // [rsp+40h] [rbp-308h] BYREF
  int v89; // [rsp+44h] [rbp-304h]
  const WCHAR *v90; // [rsp+48h] [rbp-300h] BYREF
  int v91; // [rsp+50h] [rbp-2F8h] BYREF
  int v92; // [rsp+54h] [rbp-2F4h]
  int v93; // [rsp+58h] [rbp-2F0h] BYREF
  int v94; // [rsp+5Ch] [rbp-2ECh]
  int v95; // [rsp+60h] [rbp-2E8h]
  LPVOID v96; // [rsp+68h] [rbp-2E0h] BYREF
  LPVOID lpMem[2]; // [rsp+70h] [rbp-2D8h] BYREF
  GUID v98; // [rsp+80h] [rbp-2C8h]
  _DWORD v99[4]; // [rsp+90h] [rbp-2B8h] BYREF
  DWORD v100; // [rsp+A0h] [rbp-2A8h]
  int v101; // [rsp+A8h] [rbp-2A0h] BYREF
  DWORD v102; // [rsp+B0h] [rbp-298h]
  _BYTE v103[4]; // [rsp+B4h] [rbp-294h] BYREF
  int v104; // [rsp+B8h] [rbp-290h] BYREF
  DWORD v105; // [rsp+BCh] [rbp-28Ch]
  unsigned int v106; // [rsp+C0h] [rbp-288h] BYREF
  unsigned int v107; // [rsp+C8h] [rbp-280h] BYREF
  int v108; // [rsp+D0h] [rbp-278h] BYREF
  int v109; // [rsp+D8h] [rbp-270h] BYREF
  _DWORD v110[2]; // [rsp+E0h] [rbp-268h] BYREF
  __int64 v111; // [rsp+E8h] [rbp-260h]
  void *v112; // [rsp+F0h] [rbp-258h]
  LPVOID v113; // [rsp+F8h] [rbp-250h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+100h] [rbp-248h] BYREF
  EVENT_DESCRIPTOR v115; // [rsp+110h] [rbp-238h] BYREF
  EVENT_DESCRIPTOR v116; // [rsp+120h] [rbp-228h] BYREF
  __int128 v117; // [rsp+130h] [rbp-218h]
  __int64 v118; // [rsp+140h] [rbp-208h]
  __int128 v119; // [rsp+148h] [rbp-200h]
  __int64 v120; // [rsp+158h] [rbp-1F0h]
  __int128 v121; // [rsp+160h] [rbp-1E8h] BYREF
  __int64 v122; // [rsp+170h] [rbp-1D8h]
  __int128 v123; // [rsp+180h] [rbp-1C8h] BYREF
  __int64 v124; // [rsp+190h] [rbp-1B8h]
  GUID ActivityId; // [rsp+1A0h] [rbp-1A8h] BYREF
  _QWORD v126[2]; // [rsp+1B0h] [rbp-198h] BYREF
  _QWORD v127[2]; // [rsp+1C0h] [rbp-188h] BYREF
  _QWORD v128[2]; // [rsp+1D0h] [rbp-178h] BYREF
  _QWORD v129[3]; // [rsp+1E0h] [rbp-168h] BYREF
  DWORD v130; // [rsp+1F8h] [rbp-150h]
  int v131; // [rsp+1FCh] [rbp-14Ch]
  void *v132; // [rsp+200h] [rbp-148h] BYREF
  int v133; // [rsp+208h] [rbp-140h]
  int v134; // [rsp+20Ch] [rbp-13Ch]
  void *v135; // [rsp+210h] [rbp-138h]
  int v136; // [rsp+218h] [rbp-130h]
  int v137; // [rsp+21Ch] [rbp-12Ch]
  int *v138; // [rsp+220h] [rbp-128h]
  __int64 v139; // [rsp+228h] [rbp-120h]
  DWORD *v140; // [rsp+230h] [rbp-118h]
  __int64 v141; // [rsp+238h] [rbp-110h]
  void *v142; // [rsp+240h] [rbp-108h] BYREF
  int v143; // [rsp+248h] [rbp-100h]
  int v144; // [rsp+24Ch] [rbp-FCh]
  void *v145; // [rsp+250h] [rbp-F8h]
  int v146; // [rsp+258h] [rbp-F0h]
  int v147; // [rsp+25Ch] [rbp-ECh]
  const WCHAR **v148; // [rsp+260h] [rbp-E8h]
  __int64 v149; // [rsp+268h] [rbp-E0h]
  DWORD *v150; // [rsp+270h] [rbp-D8h]
  __int64 v151; // [rsp+278h] [rbp-D0h]
  void *v152; // [rsp+280h] [rbp-C8h] BYREF
  int v153; // [rsp+288h] [rbp-C0h]
  int v154; // [rsp+28Ch] [rbp-BCh]
  void *v155; // [rsp+290h] [rbp-B8h]
  int v156; // [rsp+298h] [rbp-B0h]
  int v157; // [rsp+29Ch] [rbp-ACh]
  int *v158; // [rsp+2A0h] [rbp-A8h]
  __int64 v159; // [rsp+2A8h] [rbp-A0h]
  int *v160; // [rsp+2B0h] [rbp-98h]
  __int64 v161; // [rsp+2B8h] [rbp-90h]
  char v162[16]; // [rsp+2C0h] [rbp-88h] BYREF
  int *v163; // [rsp+2D0h] [rbp-78h]
  __int64 v164; // [rsp+2D8h] [rbp-70h]
  DWORD *p_dwMessageId; // [rsp+2E0h] [rbp-68h]
  __int64 v166; // [rsp+2E8h] [rbp-60h]
  char v167[32]; // [rsp+2F0h] [rbp-58h] BYREF

  v2 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 149LL, &unk_14008B0A0);
    v2 = off_1400A5178;
  }
  v3 = *(_QWORD **)(a1 + 8);
  dwMessageId = 0;
  v89 = 0;
  lpMem[0] = 0LL;
  v96 = 0LL;
  v4 = 0LL;
  hMem = 0LL;
  v95 = 0;
  v93 = 0;
  v5 = 0;
  v92 = 0;
  v91 = 0;
  v90 = 0LL;
  v6 = v3[2];
  v7 = *(unsigned int *)(v6 + 88);
  dword_1400A7908 = *(_DWORD *)(v6 + 88);
  if ( v2 != &off_1400A5178 && (*((_BYTE *)v2 + 28) & 1) != 0 && *((_BYTE *)v2 + 25) >= 5u )
    sub_140055C28(v2[2], 76LL, &unk_14008B430, v7);
  qword_1400AA298 = (__int64)&dword_1400A7908;
  qword_1400AA290 = WinSqmStartSession(&dword_1400A7908, 984068LL, 0LL);
  v8 = *(void **)(v3[3] + 120LL);
  v112 = v8;
  if ( (unsigned __int8)sub_140035984() )
  {
    v9 = sub_14001C09C(*(_QWORD *)(v3[2] + 96LL), *(_QWORD *)(v3[2] + 104LL), v8, *(_QWORD *)(v3[3] + 160LL));
    v10 = v9;
    dwMessageId = v9;
    if ( v9 )
    {
      v14 = off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 2u )
      {
        goto LABEL_280;
      }
      v49 = 150LL;
      goto LABEL_123;
    }
    v11 = *(void **)(v3[3] + 160LL);
    v109 = *(_DWORD *)(v3[2] + 88LL);
    if ( v11 && RegHandle && EtwEventEnabled(RegHandle, &stru_140087AA0) )
    {
      v129[0] = &v109;
      v129[1] = 4LL;
      LengthSid = GetLengthSid(v11);
      v129[2] = v11;
      v130 = LengthSid;
      v131 = 0;
      EtwEventWrite(RegHandle, &stru_140087AA0, 2u, (PEVENT_DATA_DESCRIPTOR)v129);
    }
  }
  if ( (unsigned __int8)sub_14003577C() )
  {
    v9 = sub_14001C5C8(v3[2], 2LL, v8);
    v10 = v9;
    dwMessageId = v9;
    if ( v9 )
    {
      v14 = off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 2u )
      {
        goto LABEL_280;
      }
      v49 = 151LL;
      goto LABEL_123;
    }
  }
  v9 = sub_14001EA00(v3[3], *(unsigned int *)(v3[2] + 88LL));
  v10 = v9;
  dwMessageId = v9;
  if ( v9 )
  {
    v14 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      goto LABEL_280;
    }
    v49 = 152LL;
LABEL_123:
    v50 = v9;
    goto LABEL_124;
  }
  if ( (unsigned __int8)sub_1400359D8() && (unsigned __int8)sub_1400359D8() )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 5u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 153LL, &unk_14008B0A0);
    }
    UnlockWindowStation(*(_QWORD *)(v3[2] + 96LL));
    LockWindowStation(*(_QWORD *)(v3[2] + 96LL));
  }
  v13 = v3[3];
  v10 = 0;
  v100 = 0;
  if ( ImpersonateLoggedOnUser(*(HANDLE *)(v13 + 136)) )
    goto LABEL_20;
  LastError = GetLastError();
  v10 = LastError;
  v100 = LastError;
  v14 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 24LL, &unk_14008B1C8, LastError);
LABEL_20:
    v14 = off_1400A5178;
  }
  dwMessageId = v10;
  if ( v10 )
  {
    if ( v14 == (_DWORD *)&off_1400A5178 || (v14[7] & 0x1000) == 0 || *((_BYTE *)v14 + 25) < 2u )
      goto LABEL_280;
    v49 = 155LL;
    v50 = v10;
LABEL_124:
    sub_140055C28(*((_QWORD *)v14 + 2), v49, &unk_14008B0A0, v50);
LABEL_126:
    v10 = dwMessageId;
    goto LABEL_280;
  }
  if ( RegHandle )
  {
    v15 = v3[2];
    if ( !*(_DWORD *)(v15 + 172) || (byte_1400AA289 & 2) != 0 )
    {
      *(_QWORD *)&v98.Data1 = 0x42AA04299F41811ALL;
      *(_QWORD *)v98.Data4 = 0x1F4168D9D4CFB781LL;
      v101 = *(_DWORD *)(v15 + 88);
      if ( EtwEventEnabled(RegHandle, &stru_140087A90) )
      {
        v126[0] = &v101;
        v126[1] = 4LL;
        ActivityId = v98;
        EtwEventActivityIdControl(2u, &ActivityId);
        EtwEventWriteStartScenario(RegHandle, &stru_140087A90, 1u, (PEVENT_DATA_DESCRIPTOR)v126);
      }
    }
    else
    {
      v99[0] = -2042418677;
      v99[1] = 1306475645;
      v99[2] = 790076584;
      v99[3] = 1565036714;
      sub_14006224C(RegHandle, &unk_140091288, v99, *(unsigned int *)(v15 + 88));
      byte_1400AA289 |= 2u;
    }
  }
  if ( (unsigned __int8)sub_140035158() )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 154LL, &unk_14008B0A0);
    }
    sub_140019B90(&stru_140088A58);
    ThemesOnLogon(0LL);
    sub_140019B90(&stru_140088A48);
  }
  sub_140019BDC();
  v16 = v3[3];
  if ( (unsigned __int8)sub_140035200() )
  {
    v17 = sub_14001A220(1009LL, v16);
    v18 = (void *)v17;
    if ( v17 )
    {
      sub_140019E28(v17, 4LL, 32LL);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v18);
    }
  }
  v20 = sub_14001CAA0(*v3);
  v21 = v3[3];
  v10 = 0;
  v102 = 0;
  if ( ImpersonateLoggedOnUser(*(HANDLE *)(v21 + 136)) )
    goto LABEL_34;
  v10 = GetLastError();
  v102 = v10;
  v22 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 24LL, &unk_14008B1C8, v10);
LABEL_34:
    v22 = off_1400A5178;
  }
  dwMessageId = v10;
  if ( v10 )
  {
    if ( v22 != (_DWORD *)&off_1400A5178 && (v22[7] & 0x1000) != 0 && *((_BYTE *)v22 + 25) >= 2u )
    {
      v51 = 158LL;
      goto LABEL_125;
    }
  }
  else
  {
    v89 = 1;
    v10 = sub_14002A1E0(v3[3], lpMem);
    dwMessageId = v10;
    if ( !v10 )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 157LL, &unk_14008B0A0);
      }
      if ( v20
        && (unsigned int)dword_1400A5738 > 5
        && (qword_1400A5748 & 0x400000000000LL) != 0
        && (qword_1400A5750 & 0x400000000000LL) == qword_1400A5750 )
      {
        sub_140052FA0(&dword_1400A5738, &unk_14008FE12, v20 + 8, 0LL, 2, v167, dwMessageId);
      }
      v23 = *v3;
      RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*v3 + 16LL));
      RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v23 + 16));
      v24 = *(_QWORD *)(v23 + 136);
      if ( !v24 )
      {
        SetLastError(0);
        v24 = *(_QWORD *)(v23 + 136);
      }
      UserData = (PEVENT_DATA_DESCRIPTOR)lpMem[0];
      dwMessageId = sub_14001F2B0(v24, 2, 0, (unsigned int)sub_14006F330);
      if ( !dwMessageId )
      {
        v93 = 1;
        dwMessageId = dword_1400AA168;
      }
      sub_140019BDC();
      v89 = 0;
      v10 = dwMessageId;
      if ( dwMessageId )
      {
        if ( dwMessageId == 1753 )
        {
          v65 = *(_DWORD *)(v3[3] + 152LL);
          v91 = v65;
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 3u )
          {
            sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 159LL, &unk_14008B0A0);
            v65 = v91;
          }
          hMem = (HLOCAL)sub_14001A220((unsigned int)(v65 != 0) + 1900, v3[3]);
          v66 = sub_140057484(*v3, 0LL, 0LL);
          v67 = sub_140077598(v66);
          v25 = (const WCHAR *)v67;
          v90 = (const WCHAR *)v67;
          v111 = v67;
          if ( hMem )
          {
            if ( v67 )
            {
              v68 = -1LL;
              v69 = -1LL;
              do
                ++v69;
              while ( v25[v69] );
              do
                ++v68;
              while ( *((_WORD *)hMem + v68) );
              v70 = (unsigned int)(v69 + v68 + 1);
              v71 = sub_140033404(2 * v70);
              v72 = (void *)v71;
              if ( v71 )
              {
                sub_1400221D0(v71, (unsigned int)v70, hMem, v90);
                sub_140009138(&hMem);
                hMem = v72;
              }
              v25 = v90;
            }
            if ( v91 )
            {
              v95 = 1;
              v73 = v96;
            }
            else
            {
              v73 = (void *)sub_14001A220(1000LL, v3[3]);
              v96 = v73;
              v119 = 0uLL;
              v120 = 0LL;
              v74 = sub_140007F90(v3[2]);
              v75 = 30000;
              if ( v74 )
                v75 = 120000;
              v123 = v119;
              v124 = v120;
              sub_140012EF4(v75, (__int64)&v123);
              v76 = &pPassword;
              if ( v73 )
                v76 = (const WCHAR *)v73;
              sub_1400736E4(v76, hMem, 16LL, v103);
              sub_140012DCC();
              sub_140009138(&hMem);
            }
            if ( v73 )
              sub_140009138(&v96);
          }
          if ( !v91 )
            v5 = 1;
          v92 = v5;
          v10 = dwMessageId;
        }
        else
        {
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 3u )
          {
            sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 160LL, &unk_14008B0A0, dwMessageId);
            v10 = dwMessageId;
          }
          hMem = (HLOCAL)sub_1400726E0(v10);
          if ( hMem )
          {
            v53 = sub_140057484(*v3, 0LL, 0LL);
            v25 = (const WCHAR *)sub_140077598(v53);
            v90 = v25;
            v111 = (__int64)v25;
            if ( v25 )
            {
              v54 = (void *)sub_14001A220(1903LL, v3[3]);
              v113 = v54;
              if ( v54 )
              {
                v55 = -1LL;
                v56 = -1LL;
                do
                  ++v56;
                while ( *((_WORD *)v54 + v56) );
                v57 = -1LL;
                do
                  ++v57;
                while ( v90[v57] );
                v58 = v57 + v56;
                do
                  ++v55;
                while ( *((_WORD *)hMem + v55) );
                v59 = (unsigned int)(v58 + v55 + 1);
                v60 = LocalAlloc(0x40u, 2 * v59);
                if ( v60 )
                {
                  if ( (int)sub_1400221D0(v60, (unsigned int)v59, v54, v90, hMem, UserData) < 0 )
                    *v60 = 0;
                  LocalFree(hMem);
                  hMem = v60;
                }
                sub_140009138(&v113);
              }
              v25 = v90;
            }
            v61 = (void *)sub_14001A220(1000LL, v3[3]);
            v96 = v61;
            v117 = 0uLL;
            v118 = 0LL;
            v62 = sub_140007F90(v3[2]);
            v63 = 30000;
            if ( v62 )
              v63 = 120000;
            v121 = v117;
            v122 = v118;
            sub_140012EF4(v63, (__int64)&v121);
            v64 = &pPassword;
            if ( v61 )
              v64 = (const WCHAR *)v61;
            sub_1400736E4(v64, hMem, 0LL, v103);
            sub_140012DCC();
            if ( v61 )
              sub_140009138(&v96);
            LocalFree(hMem);
            hMem = 0LL;
          }
          else
          {
            v25 = v90;
          }
          v5 = 1;
          v92 = 1;
          v10 = dwMessageId;
        }
      }
      else
      {
        v25 = v90;
      }
      if ( v20 && (unsigned int)dword_1400A5738 > 5 )
      {
        v158 = &v93;
        v159 = 4LL;
        v160 = &v91;
        v161 = 4LL;
        if ( !v25 )
          v25 = &pPassword;
        sub_140033630(v162, v25);
        v104 = *(_DWORD *)(v3[2] + 88LL);
        v163 = &v104;
        v164 = 4LL;
        p_dwMessageId = &dwMessageId;
        v166 = 4LL;
        *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_14008FD94 - (unsigned int)&unk_14008F150) | 0xB000000;
        *(_DWORD *)&EventDescriptor.Level = 5;
        EventDescriptor.Keyword = v26;
        v152 = off_1400A5740;
        v153 = *(unsigned __int16 *)off_1400A5740;
        v154 = 2;
        v155 = &unk_14008FD9F;
        v156 = 114;
        v157 = 1;
        EtwEventWriteTransfer(
          qword_1400A5758,
          &EventDescriptor,
          (LPCGUID)(v20 + 8),
          0LL,
          7u,
          (PEVENT_DATA_DESCRIPTOR)&v152);
        v8 = v112;
        v10 = dwMessageId;
        v5 = v92;
      }
      if ( v5 )
        goto LABEL_114;
      v27 = v3[3];
      if ( (unsigned __int8)sub_140035200() )
      {
        v28 = sub_14001A220(1009LL, v27);
        v29 = (void *)v28;
        if ( v28 )
        {
          sub_140019E28(v28, 4LL, 32LL);
          v30 = GetProcessHeap();
          HeapFree(v30, 0, v29);
        }
      }
      v31 = v3[3];
      v32 = 0;
      v105 = 0;
      if ( !ImpersonateLoggedOnUser(*(HANDLE *)(v31 + 136)) )
      {
        v32 = GetLastError();
        v105 = v32;
        v33 = off_1400A5178;
        if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
          || (*((_BYTE *)off_1400A5178 + 28) & 0x20) == 0
          || *((_BYTE *)off_1400A5178 + 25) < 2u )
        {
LABEL_59:
          dwMessageId = v32;
          if ( !v32 )
          {
            v89 = 1;
            if ( v33 != &off_1400A5178 && (*((_DWORD *)v33 + 7) & 0x1000) != 0 && *((_BYTE *)v33 + 25) >= 5u )
              sub_140055C04(v33[2], 161LL, &unk_14008B0A0);
            if ( (unsigned __int8)sub_140035984() )
            {
              v34 = v3[3];
              v110[0] = *(_DWORD *)(v34 + 128);
              v110[1] = *(_DWORD *)(v34 + 132);
              v35 = RtlLengthSid(v8);
              SetWindowStationUser(*(_QWORD *)(v3[2] + 96LL), v110, v8, v35);
            }
            v36 = 1;
            v94 = 1;
            v37 = v3[2];
            if ( RtlGetActiveConsoleId() == *(_DWORD *)(v37 + 88) )
            {
              v88[0] = 0;
              if ( (unsigned __int8)sub_14003615C(v38)
                && (unsigned __int8)WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, v88) )
              {
                if ( v88[0] )
                {
                  v36 = 5;
                  v94 = 5;
                }
              }
              else
              {
                v88[0] = 0;
              }
            }
            else
            {
              v36 = 5;
              v94 = 5;
            }
            if ( (unsigned __int8)sub_140035984() )
            {
              v106 = v36;
              if ( RegHandle && EtwEventEnabled(RegHandle, &stru_140087A40) )
              {
                v127[0] = &v106;
                v127[1] = 4LL;
                EtwEventWrite(RegHandle, &stru_140087A40, 1u, (PEVENT_DATA_DESCRIPTOR)v127);
              }
              if ( !(unsigned int)UpdatePerUserSystemParameters(v36)
                && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
                && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
                && *((_BYTE *)off_1400A5178 + 25) >= 2u )
              {
                sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 162LL, &unk_14008B0A0);
              }
              v107 = v36;
              if ( RegHandle && EtwEventEnabled(RegHandle, &stru_140087A50) )
              {
                v128[0] = &v107;
                v128[1] = 4LL;
                EtwEventWrite(RegHandle, &stru_140087A50, 1u, (PEVENT_DATA_DESCRIPTOR)v128);
              }
            }
            if ( (unsigned __int8)sub_140035158() )
            {
              if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
                && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
                && *((_BYTE *)off_1400A5178 + 25) >= 4u )
              {
                sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 163LL, &unk_14008B0A0);
              }
              sub_140019B90(&stru_140088A78);
              ThemesOnLogon(1LL);
              sub_140019B90(&stru_140088A68);
            }
            v39 = sub_1400318E8(v3[3]);
            v10 = v39;
            dwMessageId = v39;
            if ( v39 )
            {
              v77 = off_1400A5178;
              if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
                || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
                || *((_BYTE *)off_1400A5178 + 25) < 2u )
              {
                goto LABEL_114;
              }
              v78 = 164LL;
              goto LABEL_230;
            }
            ThreadUILanguage = 0;
            if ( (unsigned __int8)sub_140035200() )
              ThreadUILanguage = GetThreadUILanguage();
            sub_140019BDC();
            v89 = 0;
            if ( (unsigned __int8)sub_140035200() )
              sub_14001BC28(ThreadUILanguage);
          }
          if ( (unsigned int)sub_140023A7C() != 8 )
          {
            if ( (unsigned __int8)sub_140035F60() )
            {
              v42 = UMgrInformUserLogon(*(_QWORD *)(v3[3] + 136LL));
              v43 = v42;
              if ( (v42 & 0x1FFF0000) == 0x70000 )
                v43 = (unsigned __int16)v42;
              dwMessageId = v43;
              if ( v20 && (unsigned int)dword_1400A5738 > 5 )
              {
                v108 = *(_DWORD *)(v3[2] + 88LL);
                v138 = &v108;
                v139 = 4LL;
                v140 = &dwMessageId;
                v141 = 4LL;
                *(_DWORD *)&v115.Id = ((unsigned int)&unk_14008FD4E - (unsigned int)&unk_14008F150) | 0xB000000;
                *(_DWORD *)&v115.Level = 5;
                v115.Keyword = 0LL;
                v132 = off_1400A5740;
                v133 = *(unsigned __int16 *)off_1400A5740;
                v134 = 2;
                v135 = &unk_14008FD59;
                v136 = 58;
                v137 = 1;
                EtwEventWriteTransfer(
                  qword_1400A5758,
                  &v115,
                  (LPCGUID)(v20 + 8),
                  0LL,
                  4u,
                  (PEVENT_DATA_DESCRIPTOR)&v132);
                v43 = dwMessageId;
              }
              if ( (_DWORD)v43 )
              {
                v41 = off_1400A5178;
                if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
                  && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
                  && *((_BYTE *)off_1400A5178 + 25) >= 2u )
                {
                  sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 165LL, &unk_14008B0A0, v43);
                }
                dwMessageId = 0;
              }
            }
            if ( (unsigned int)sub_1400114AC((__int64)v41) )
            {
              v39 = sub_140031328(v3[2]);
              v10 = v39;
              dwMessageId = v39;
              if ( v39 )
              {
                v77 = off_1400A5178;
                if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
                  || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
                  || *((_BYTE *)off_1400A5178 + 25) < 2u )
                {
                  goto LABEL_114;
                }
                v78 = 166LL;
                goto LABEL_230;
              }
              v44 = UMgrLaunchShellInfrastructureHost(*(_QWORD *)(v3[3] + 120LL));
              v45 = v44;
              if ( (v44 & 0x1FFF0000) == 0x70000 )
                v45 = (unsigned __int16)v44;
              dwMessageId = v45;
              if ( v20 && (unsigned int)dword_1400A5738 > 5 )
              {
                LODWORD(v90) = *(_DWORD *)(v3[2] + 88LL);
                v148 = &v90;
                v149 = 4LL;
                v150 = &dwMessageId;
                v151 = 4LL;
                *(_DWORD *)&v116.Id = ((unsigned int)&unk_14008FD0A - (unsigned int)&unk_14008F150) | 0xB000000;
                *(_DWORD *)&v116.Level = 5;
                v116.Keyword = 0LL;
                v142 = off_1400A5740;
                v143 = *(unsigned __int16 *)off_1400A5740;
                v144 = 2;
                v145 = &unk_14008FD15;
                v146 = 56;
                v147 = 1;
                EtwEventWriteTransfer(
                  qword_1400A5758,
                  &v116,
                  (LPCGUID)(v20 + 8),
                  0LL,
                  4u,
                  (PEVENT_DATA_DESCRIPTOR)&v142);
                v45 = dwMessageId;
              }
              if ( (_DWORD)v45 )
              {
                if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
                  && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
                  && *((_BYTE *)off_1400A5178 + 25) >= 2u )
                {
                  sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 167LL, &unk_14008B0A0, v45);
                }
                dwMessageId = 0;
              }
            }
          }
          v46 = sub_14002FF98(*(_QWORD *)(v3[3] + 160LL));
          if ( v46 < 0 )
          {
            if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
              && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
              && *((_BYTE *)off_1400A5178 + 25) >= 3u )
            {
              sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 169LL, &unk_14008B0A0, (unsigned int)v46);
            }
          }
          else if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
                 && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
                 && *((_BYTE *)off_1400A5178 + 25) >= 4u )
          {
            sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 168LL, &unk_14008B0A0);
          }
          v39 = sub_140030930((PVOID)v3[3]);
          v10 = v39;
          dwMessageId = v39;
          if ( !v39 )
          {
            if ( v95 )
            {
              v79 = sub_140032634(7LL, hMem, 0LL, 1LL);
              dwMessageId = v79;
              if ( v79
                && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
                && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
                && *((_BYTE *)off_1400A5178 + 25) >= 2u )
              {
                sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 171LL, &unk_14008B0A0, v79);
              }
              sub_140009138(&hMem);
              dwMessageId = 0;
            }
            if ( *(_DWORD *)(v3[3] + 152LL) && sub_14000DA4C(v47) )
            {
              v80 = sub_140032634(2LL, 0LL, 0LL, 1LL);
              dwMessageId = v80;
              if ( v80
                && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
                && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
                && *((_BYTE *)off_1400A5178 + 25) >= 2u )
              {
                sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 172LL, &unk_14008B0A0, v80);
              }
              dwMessageId = 0;
            }
            v48 = sub_140012340(v3[1], L"ReportControllerMissing", 0xFFFFFFFF);
            if ( (unsigned int)sub_140012260(v3[3], v48) )
            {
              v81 = sub_140032634(6LL, 0LL, 0LL, 1LL);
              dwMessageId = v81;
              if ( v81
                && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
                && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
                && *((_BYTE *)off_1400A5178 + 25) >= 2u )
              {
                sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 173LL, &unk_14008B0A0, v81);
              }
              v10 = 0;
              dwMessageId = 0;
              goto LABEL_114;
            }
            goto LABEL_113;
          }
          v77 = off_1400A5178;
          if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
            || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
            || *((_BYTE *)off_1400A5178 + 25) < 2u )
          {
            goto LABEL_114;
          }
          v78 = 170LL;
LABEL_230:
          sub_140055C28(v77[2], v78, &unk_14008B0A0, v39);
LABEL_113:
          v10 = dwMessageId;
LABEL_114:
          v4 = hMem;
          goto LABEL_280;
        }
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 24LL, &unk_14008B1C8, v32);
      }
      v33 = off_1400A5178;
      goto LABEL_59;
    }
    v22 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      v51 = 156LL;
LABEL_125:
      sub_140055C28(*((_QWORD *)v22 + 2), v51, &unk_14008B0A0, v10);
      goto LABEL_126;
    }
  }
LABEL_280:
  if ( v89 )
  {
    sub_140019BDC();
    v10 = dwMessageId;
  }
  v82 = lpMem[0];
  if ( lpMem[0] )
  {
    v83 = GetProcessHeap();
    HeapFree(v83, 0, v82);
    v10 = dwMessageId;
  }
  if ( v4 )
  {
    sub_140009138(&hMem);
    v10 = dwMessageId;
  }
  if ( v10 )
    return sub_140012CF0();
  result = 13LL;
  if ( qword_1400AA9B8 )
    return sub_140029F20(*(PRTL_CRITICAL_SECTION *)qword_1400AA9B8);
  return result;
}
