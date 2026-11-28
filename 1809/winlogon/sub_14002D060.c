/*
 * XREFs of sub_14002D060 @ 0x14002D060
 * Callers:
 *     <none>
 * Callees:
 *     sub_14000759C @ 0x14000759C (sub_14000759C.c)
 *     sub_140007F90 @ 0x140007F90 (sub_140007F90.c)
 *     sub_140008F34 @ 0x140008F34 (sub_140008F34.c)
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 *     sub_140012DCC @ 0x140012DCC (sub_140012DCC.c)
 *     sub_140012EF4 @ 0x140012EF4 (sub_140012EF4.c)
 *     sub_1400135F4 @ 0x1400135F4 (sub_1400135F4.c)
 *     sub_140019B90 @ 0x140019B90 (sub_140019B90.c)
 *     sub_140019BDC @ 0x140019BDC (sub_140019BDC.c)
 *     sub_14001A220 @ 0x14001A220 (sub_14001A220.c)
 *     sub_14001CBEC @ 0x14001CBEC (sub_14001CBEC.c)
 *     sub_14001CD10 @ 0x14001CD10 (sub_14001CD10.c)
 *     sub_140029F20 @ 0x140029F20 (sub_140029F20.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_14003615C @ 0x14003615C (sub_14003615C.c)
 *     memset @ 0x14003961A (memset.c)
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140055CC4 @ 0x140055CC4 (sub_140055CC4.c)
 *     sub_14005E044 @ 0x14005E044 (sub_14005E044.c)
 *     sub_14005EF9C @ 0x14005EF9C (sub_14005EF9C.c)
 *     sub_14005F22C @ 0x14005F22C (sub_14005F22C.c)
 *     sub_14006CE54 @ 0x14006CE54 (sub_14006CE54.c)
 *     sub_1400726E0 @ 0x1400726E0 (sub_1400726E0.c)
 *     sub_1400736E4 @ 0x1400736E4 (sub_1400736E4.c)
 *     sub_14007379C @ 0x14007379C (sub_14007379C.c)
 *     sub_14007E9E0 @ 0x14007E9E0 (sub_14007E9E0.c)
 *     sub_14007EA84 @ 0x14007EA84 (sub_14007EA84.c)
 *     sub_14007F1C4 @ 0x14007F1C4 (sub_14007F1C4.c)
 *     sub_14007F84C @ 0x14007F84C (sub_14007F84C.c)
 */

__int64 __fastcall sub_14002D060(__int64 a1, __int64 a2, __int64 a3)
{
  DWORD v3; // ebx
  __int64 *v4; // rsi
  unsigned int v5; // r12d
  unsigned int v6; // r15d
  char v7; // r13
  _QWORD *v8; // rcx
  __int64 v9; // r9
  __int64 v10; // r9
  _UNKNOWN **v11; // rdx
  unsigned int v12; // eax
  __int64 v13; // rcx
  NTSTATUS v14; // eax
  __int64 v15; // rcx
  void *v16; // rcx
  DWORD LastError; // eax
  BOOL v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rdx
  BOOL v21; // eax
  BOOL v22; // eax
  DWORD v23; // eax
  __int64 v24; // rcx
  BOOL v25; // eax
  int v26; // r8d
  __int64 v27; // rcx
  _QWORD *v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // r9
  DWORD v31; // eax
  __int64 v32; // rcx
  NTSTATUS v33; // eax
  __int64 v34; // rdx
  __int64 v35; // rcx
  RPC_STATUS v36; // eax
  __int64 v37; // rdx
  void *v38; // rdi
  void *v39; // rbx
  BOOL v40; // eax
  BOOL v41; // eax
  void *v42; // rbx
  void *v43; // rdi
  BOOL v44; // eax
  __int64 result; // rax
  int ProtocolReturnBuffer; // [rsp+20h] [rbp-328h]
  DWORD *ReturnBufferLength; // [rsp+28h] [rbp-320h]
  unsigned int v48; // [rsp+50h] [rbp-2F8h] BYREF
  int v49; // [rsp+54h] [rbp-2F4h]
  int v50; // [rsp+58h] [rbp-2F0h] BYREF
  unsigned int v51; // [rsp+5Ch] [rbp-2ECh] BYREF
  unsigned int v52; // [rsp+60h] [rbp-2E8h] BYREF
  unsigned int *v53; // [rsp+68h] [rbp-2E0h] BYREF
  char v54; // [rsp+70h] [rbp-2D8h]
  unsigned int v55; // [rsp+74h] [rbp-2D4h] BYREF
  NTSTATUS v56; // [rsp+78h] [rbp-2D0h] BYREF
  NTSTATUS ProtocolStatus; // [rsp+7Ch] [rbp-2CCh] BYREF
  int v58; // [rsp+80h] [rbp-2C8h] BYREF
  __int64 v59; // [rsp+88h] [rbp-2C0h] BYREF
  int v60; // [rsp+90h] [rbp-2B8h] BYREF
  int v61; // [rsp+94h] [rbp-2B4h] BYREF
  BOOL v62; // [rsp+98h] [rbp-2B0h]
  int v63; // [rsp+9Ch] [rbp-2ACh]
  __int64 v64; // [rsp+A0h] [rbp-2A8h] BYREF
  __int128 v65; // [rsp+A8h] [rbp-2A0h]
  __int64 v66; // [rsp+B8h] [rbp-290h]
  unsigned int v67; // [rsp+C0h] [rbp-288h] BYREF
  unsigned int v68; // [rsp+C4h] [rbp-284h]
  DWORD ReturnLength; // [rsp+C8h] [rbp-280h] BYREF
  ULONG v70; // [rsp+CCh] [rbp-27Ch] BYREF
  ULONG AuthenticationPackage[2]; // [rsp+D0h] [rbp-278h] BYREF
  ULONG v72[2]; // [rsp+D8h] [rbp-270h] BYREF
  HANDLE v73; // [rsp+E0h] [rbp-268h] BYREF
  HANDLE LsaHandle; // [rsp+E8h] [rbp-260h] BYREF
  ULONG v75[2]; // [rsp+F0h] [rbp-258h] BYREF
  __int128 v76; // [rsp+100h] [rbp-248h] BYREF
  __int64 v77; // [rsp+110h] [rbp-238h]
  __int128 v78; // [rsp+120h] [rbp-228h] BYREF
  __int64 v79; // [rsp+130h] [rbp-218h]
  int v80; // [rsp+140h] [rbp-208h]
  PVOID v81; // [rsp+148h] [rbp-200h] BYREF
  PVOID v82; // [rsp+150h] [rbp-1F8h] BYREF
  BOOL v83; // [rsp+158h] [rbp-1F0h]
  __int128 v84; // [rsp+160h] [rbp-1E8h]
  __int64 v85; // [rsp+170h] [rbp-1D8h]
  _OWORD v86[6]; // [rsp+180h] [rbp-1C8h] BYREF
  __int128 v87; // [rsp+1E0h] [rbp-168h] BYREF
  __int64 v88; // [rsp+1F0h] [rbp-158h]
  __int128 v89; // [rsp+200h] [rbp-148h] BYREF
  __int64 v90; // [rsp+210h] [rbp-138h]
  __int128 v91; // [rsp+220h] [rbp-128h] BYREF
  __int64 v92; // [rsp+230h] [rbp-118h]
  __int128 v93; // [rsp+240h] [rbp-108h] BYREF
  __int64 v94; // [rsp+250h] [rbp-F8h]
  _OWORD v95[6]; // [rsp+260h] [rbp-E8h] BYREF
  __int64 ProtocolSubmitBuffer; // [rsp+2C0h] [rbp-88h] BYREF
  __int64 v97; // [rsp+2C8h] [rbp-80h]
  HANDLE TokenHandle; // [rsp+2D0h] [rbp-78h]
  __int64 v99; // [rsp+2D8h] [rbp-70h] BYREF
  __int128 v100; // [rsp+2E0h] [rbp-68h]
  _QWORD TokenInformation[7]; // [rsp+2F0h] [rbp-58h] BYREF

  v3 = 0;
  v4 = *(__int64 **)(a1 + 8);
  v5 = 0;
  v64 = 0LL;
  v48 = 0;
  v50 = 0;
  v53 = 0LL;
  v6 = -1;
  v60 = 0;
  v58 = 0;
  v62 = 1;
  v63 = 0;
  v7 = 0;
  v8 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 92LL, &unk_14008B0A0);
    v8 = off_1400A5178;
  }
  while ( 1 )
  {
    v9 = *(unsigned int *)(v4[2] + 328);
    if ( !(_DWORD)v9 )
      goto LABEL_4;
    if ( v8 != &off_1400A5178 && (*((_DWORD *)v8 + 7) & 0x1000) != 0 && *((_BYTE *)v8 + 25) >= 4u )
      sub_140055C28(v8[2], 93LL, &unk_14008B0A0, v9);
    if ( !(unsigned __int8)sub_14003615C(v8) || !(unsigned __int8)sub_14003615C(v15) )
      goto LABEL_50;
    v59 = 0LL;
    v55 = 0;
    if ( (unsigned __int8)WinStationGetAllUserSessions(0LL, *(_QWORD *)(v4[3] + 160), &v59, &v55) )
    {
      v16 = off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 4u )
      {
        sub_140055CC4(*((_QWORD *)off_1400A5178 + 2), 94LL, &unk_14008B0A0, v55, *(_DWORD *)(v59 + 4));
      }
      if ( (unsigned __int8)sub_14003615C(v16) )
      {
        if ( (unsigned __int8)WinStationConnectAndLockDesktop(0LL, *(unsigned int *)(v59 + 4)) )
        {
          v6 = *(_DWORD *)(v59 + 4);
          v68 = v6;
          v7 = 1;
          v54 = 1;
          sub_14000759C(v4[2], 2, v6);
        }
        else if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
               && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
               && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          LastError = GetLastError();
          sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 95LL, &unk_14008B0A0, LastError);
        }
      }
      WinStationFreeUserSessionInfo(v59, v55);
      v59 = 0LL;
      goto LABEL_50;
    }
    v8 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 96LL, &unk_14008B0A0);
LABEL_50:
      v8 = off_1400A5178;
    }
LABEL_4:
    if ( v7 )
    {
      v10 = 2LL;
      v48 = 2;
LABEL_55:
      v11 = &off_1400A5178;
      goto LABEL_10;
    }
    if ( (unsigned __int8)sub_14003615C(v8) )
    {
      v3 = WinStationNegotiateSession(&v64, *(_QWORD *)(v4[3] + 136), &v48, &v50, &v53, &v60);
      v49 = v3;
      v10 = v48;
    }
    else
    {
      v3 = 0;
      v49 = 0;
      v10 = 1LL;
      v48 = 1;
    }
    if ( v3 )
      break;
    v8 = off_1400A5178;
    v11 = &off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055CC4(*((_QWORD *)off_1400A5178 + 2), 98LL, &unk_14008B0A0, v10, v50);
      v10 = v48;
      v8 = off_1400A5178;
      goto LABEL_55;
    }
LABEL_10:
    if ( (_DWORD)v10 != 1 )
    {
      if ( (_DWORD)v10 != 2 )
      {
        switch ( (_DWORD)v10 )
        {
          case 3:
            v65 = 0uLL;
            v66 = 0LL;
            v25 = sub_140007F90(v4[2]);
            v93 = v65;
            v94 = v66;
            sub_140012EF4(v25 ? 120000 : 30000, (__int64)&v93);
            v3 = sub_14007F1C4(v50, (_DWORD)v53, v26, (unsigned int)&v51, (__int64)&v67);
            v49 = v3;
            sub_140012DCC();
            if ( v3 )
            {
              v8 = off_1400A5178;
              if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
                || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
                || *((_BYTE *)off_1400A5178 + 25) < 2u )
              {
                goto LABEL_100;
              }
              v20 = 111LL;
            }
            else
            {
              if ( !(unsigned __int8)sub_14003615C(v27) )
                break;
              v3 = WinStationReportUIResult(v64, v51, v67);
              v49 = v3;
              if ( !v3 )
                break;
              v8 = off_1400A5178;
              if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
                || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
                || *((_BYTE *)off_1400A5178 + 25) < 2u )
              {
                goto LABEL_100;
              }
              v20 = 112LL;
            }
            goto LABEL_99;
          case 4:
            v78 = 0uLL;
            v79 = 0LL;
            v22 = sub_140007F90(v4[2]);
            v91 = v78;
            v92 = v79;
            sub_140012EF4(v22 ? 120000 : 30000, (__int64)&v91);
            v51 = 2;
            v52 = -1;
            if ( (v60 & 4) != 0 )
              v23 = sub_14007E9E0(v50, (_DWORD)v53, v60, (unsigned int)&v51, (__int64)&v52);
            else
              v23 = sub_14007EA84(v50, (_DWORD)v53, v60, (unsigned int)&v51, (__int64)&v52);
            v3 = v23;
            v49 = v23;
            sub_140012DCC();
            if ( v3 )
            {
              v8 = off_1400A5178;
              if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
                || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
                || *((_BYTE *)off_1400A5178 + 25) < 2u )
              {
                goto LABEL_100;
              }
              v20 = 113LL;
              goto LABEL_99;
            }
            if ( (unsigned __int8)sub_14003615C(v24) )
            {
              v3 = WinStationReportUIResult(v64, v51, v52);
              v49 = v3;
              if ( v3 )
              {
                v8 = off_1400A5178;
                if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
                  || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
                  || *((_BYTE *)off_1400A5178 + 25) < 2u )
                {
                  goto LABEL_100;
                }
                v20 = 114LL;
                goto LABEL_99;
              }
            }
            v3 = sub_14005F22C(v4, v52);
            v49 = v3;
            v63 = 1;
            v80 = 1;
            break;
          case 5:
            v76 = 0uLL;
            v77 = 0LL;
            v21 = sub_140007F90(v4[2]);
            v89 = v76;
            v90 = v77;
            sub_140012EF4(v21 ? 120000 : 30000, (__int64)&v89);
            sub_14007379C(1000, 2020, 16, (unsigned int)&v58, v4[3]);
            sub_140012DCC();
            v48 = 2;
            v3 = 0;
            v49 = 0;
            break;
          case 6:
            v84 = 0uLL;
            v85 = 0LL;
            v18 = sub_140007F90(v4[2]);
            v87 = v84;
            v88 = v85;
            sub_140012EF4(v18 ? 120000 : 30000, (__int64)&v87);
            v3 = sub_14005EF9C(v4, *v53);
            v49 = v3;
            sub_140012DCC();
            if ( v3 )
            {
              v8 = off_1400A5178;
              if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
                || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
                || *((_BYTE *)off_1400A5178 + 25) < 2u )
              {
                goto LABEL_100;
              }
              v20 = 115LL;
LABEL_99:
              sub_140055C28(v8[2], v20, &unk_14008B0A0, v3);
              v8 = off_1400A5178;
LABEL_100:
              v48 = 2;
              goto LABEL_18;
            }
            if ( (unsigned __int8)sub_14003615C(v19) )
            {
              v3 = WinStationReportUIResult(v64, 1LL, 0xFFFFFFFFLL);
              v49 = v3;
              if ( v3 )
              {
                v8 = off_1400A5178;
                if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
                  && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
                  && *((_BYTE *)off_1400A5178 + 25) >= 2u )
                {
                  sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 116LL, &unk_14008B0A0, v3);
                  v8 = off_1400A5178;
                }
                v48 = 2;
                v62 = v3 != 995;
                v83 = v62;
                goto LABEL_18;
              }
            }
            break;
          default:
            if ( v8 != &off_1400A5178 && (*((_DWORD *)v8 + 7) & 0x1000) != 0 && *((_BYTE *)v8 + 25) >= 2u )
            {
              sub_140055C28(v8[2], 117LL, &unk_14008B0A0, v10);
              v8 = off_1400A5178;
            }
            v3 = 87;
            v49 = 87;
            goto LABEL_100;
        }
LABEL_156:
        v8 = off_1400A5178;
        goto LABEL_18;
      }
      sub_140019B90(&stru_140091258);
      if ( !v7 && v50 && v53 )
      {
        v6 = *v53;
        v68 = *v53;
      }
      if ( v6 == -1 )
        goto LABEL_156;
      v56 = 0;
      v81 = 0LL;
      v73 = 0LL;
      memset(TokenInformation, 0, sizeof(TokenInformation));
      v3 = sub_14001CD10(*v4, &v73);
      v49 = v3;
      if ( v3 )
      {
        v28 = off_1400A5178;
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          v29 = 103LL;
LABEL_117:
          v30 = v3;
LABEL_128:
          sub_140055C28(v28[2], v29, &unk_14008B0A0, v30);
        }
      }
      else
      {
        v3 = sub_14001CBEC(*v4, &v70);
        v49 = v3;
        if ( v3 )
        {
          v28 = off_1400A5178;
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 2u )
          {
            v29 = 104LL;
            goto LABEL_117;
          }
        }
        else
        {
          ReturnBufferLength = &ReturnLength;
          ProtocolReturnBuffer = 24;
          if ( (unsigned __int8)WinStationQueryInformationW(0LL, v6, 14LL, &ProtocolSubmitBuffer) )
          {
            if ( GetTokenInformation(TokenHandle, TokenStatistics, TokenInformation, 0x38u, &ReturnLength) )
            {
              *(_QWORD *)&v100 = 0LL;
              *((_QWORD *)&v100 + 1) = 0x400000000LL;
              v99 = 1026LL;
              v32 = v4[3];
              HIDWORD(v99) = *(_DWORD *)(v32 + 128);
              LODWORD(v100) = *(_DWORD *)(v32 + 132);
              *(_QWORD *)((char *)&v100 + 4) = TokenInformation[1];
              v33 = LsaCallAuthenticationPackage(v73, v70, &v99, 0x18u, &v81, v72, &v56);
              if ( v33 < 0 || v56 < 0 )
              {
                if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
                  && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
                  && *((_BYTE *)off_1400A5178 + 25) >= 2u )
                {
                  sub_140055CC4(*((_QWORD *)off_1400A5178 + 2), 107LL, &unk_14008B0A0, (unsigned int)v33, v56);
                }
              }
              else if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
                     && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
                     && *((_BYTE *)off_1400A5178 + 25) >= 4u )
              {
                sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 108LL, &unk_14008B0A0);
              }
            }
            else if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
                   && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
                   && *((_BYTE *)off_1400A5178 + 25) >= 2u )
            {
              v31 = GetLastError();
              sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 106LL, &unk_14008B0A0, v31);
            }
            CloseHandle(TokenHandle);
          }
          else if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
                 && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
                 && *((_BYTE *)off_1400A5178 + 25) >= 2u )
          {
            v30 = GetLastError();
            v29 = 105LL;
            v28 = off_1400A5178;
            goto LABEL_128;
          }
        }
      }
      memset(v86, 0, sizeof(v86));
      v34 = v4[3];
      v35 = *(_QWORD *)(v34 + 232);
      *(_QWORD *)&v86[0] = *(_QWORD *)(v35 + 16);
      *((_QWORD *)&v86[0] + 1) = *(_QWORD *)(v35 + 32);
      v86[1] = *(_OWORD *)(v35 + 40);
      DWORD2(v86[5]) = *(_DWORD *)(v35 + 152);
      *(_QWORD *)&v86[2] = *(_QWORD *)(v34 + 244);
      *(_OWORD *)((char *)&v86[2] + 8) = *(_OWORD *)(v34 + 168);
      *(_OWORD *)((char *)&v86[3] + 8) = *(_OWORD *)(v34 + 184);
      *(_OWORD *)((char *)&v86[4] + 8) = *(_OWORD *)(v34 + 200);
      v95[0] = v86[0];
      v95[1] = v86[1];
      v95[2] = v86[2];
      v95[3] = v86[3];
      v95[4] = v86[4];
      v95[5] = v86[5];
      v36 = sub_14007F84C(v6, v95, &v61);
      if ( v36 )
        v61 = I_RpcMapWin32Status(v36);
      v10 = (unsigned int)v61;
      if ( v61 >= 0 )
      {
        v8 = off_1400A5178;
        if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
          || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
          || *((_BYTE *)off_1400A5178 + 25) < 4u )
        {
          goto LABEL_18;
        }
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 110LL, &unk_14008B0A0);
      }
      else
      {
        v8 = off_1400A5178;
        if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
          || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
          || *((_BYTE *)off_1400A5178 + 25) < 2u )
        {
          goto LABEL_18;
        }
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 109LL, &unk_14008B0A0, (unsigned int)v61);
      }
      goto LABEL_156;
    }
    v3 = 0;
    ProtocolStatus = 0;
    v82 = 0LL;
    LsaHandle = 0LL;
    v12 = sub_14001CD10(*v4, &LsaHandle);
    v49 = v12;
    if ( v12 )
    {
      v8 = off_1400A5178;
      v11 = &off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 2u )
      {
        goto LABEL_17;
      }
      v37 = 99LL;
LABEL_161:
      sub_140055C28(v8[2], v37, &unk_14008B0A0, v12);
      goto LABEL_172;
    }
    v12 = sub_14001CBEC(*v4, AuthenticationPackage);
    v49 = v12;
    if ( v12 )
    {
      v8 = off_1400A5178;
      v11 = &off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 2u )
      {
        goto LABEL_17;
      }
      v37 = 100LL;
      goto LABEL_161;
    }
    v97 = 0LL;
    TokenHandle = (HANDLE)0x200000000LL;
    ProtocolSubmitBuffer = 1026LL;
    v13 = v4[3];
    HIDWORD(ProtocolSubmitBuffer) = *(_DWORD *)(v13 + 128);
    LODWORD(v97) = *(_DWORD *)(v13 + 132);
    v14 = LsaCallAuthenticationPackage(
            LsaHandle,
            AuthenticationPackage[0],
            &ProtocolSubmitBuffer,
            0x18u,
            &v82,
            v75,
            &ProtocolStatus);
    v10 = (unsigned int)v14;
    if ( v14 < 0 || ProtocolStatus < 0 )
    {
      v8 = off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 2u )
      {
        goto LABEL_17;
      }
      sub_140055CC4(*((_QWORD *)off_1400A5178 + 2), 101LL, &unk_14008B0A0, (unsigned int)v14, ProtocolStatus);
    }
    else
    {
      v8 = off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 4u )
      {
        goto LABEL_17;
      }
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 102LL, &unk_14008B0A0);
    }
LABEL_172:
    v8 = off_1400A5178;
LABEL_17:
    v49 = 0;
LABEL_18:
    if ( v53 )
    {
      WinStationFreeMemory(v53, v11, a3, v10, ProtocolReturnBuffer, ReturnBufferLength);
      v53 = 0LL;
      v8 = off_1400A5178;
    }
    if ( v48 - 1 <= 1 )
      goto LABEL_21;
  }
  v8 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 97LL, &unk_14008B0A0, v3);
    v8 = off_1400A5178;
  }
  v48 = 2;
LABEL_21:
  if ( v8 != &off_1400A5178 && (*((_DWORD *)v8 + 7) & 0x1000) != 0 && *((_BYTE *)v8 + 25) >= 4u )
  {
    sub_140055C28(v8[2], 118LL, &unk_14008B0A0, v48);
    v8 = off_1400A5178;
  }
  if ( v48 == 2 )
  {
    v5 = 1;
    if ( v3 && v62 )
    {
      sub_14006CE54(v4[3], 0LL);
      v38 = (void *)sub_1400726E0(v3);
      v39 = sub_14001A220(0x3E8u, v4[3]);
      *(_QWORD *)v75 = v39;
      sub_140019BDC();
      if ( v38 )
      {
        v65 = 0uLL;
        v66 = 0LL;
        v40 = sub_140007F90(v4[2]);
        v78 = v65;
        v79 = v66;
        sub_140012EF4(v40 ? 120000 : 30000, (__int64)&v78);
        sub_1400736E4(v39, v38, 16LL, &v58);
        sub_140012DCC();
        LocalFree(v38);
      }
      if ( v39 )
        sub_140009138((LPVOID *)v75);
    }
    if ( v6 != -1 )
    {
      v41 = sub_140007F90(v4[2]);
      sub_1400135F4((RTL_SRWLOCK *)*v4, *(_DWORD *)(v4[2] + 88), 1, 1, !v41, 0, 0, 0, 0);
    }
  }
  else if ( *(_DWORD *)(v4[2] + 220) )
  {
    if ( v8 != &off_1400A5178 && (*((_DWORD *)v8 + 7) & 0x1000) != 0 && *((_BYTE *)v8 + 25) >= 2u )
      sub_140055C04(v8[2], 119LL, &unk_14008B0A0);
    v42 = sub_14001A220(0x3E8u, v4[3]);
    *(_QWORD *)AuthenticationPackage = v42;
    v43 = sub_14001A220(0x7EDu, v4[3]);
    *(_QWORD *)v72 = v43;
    if ( v43 )
    {
      v65 = 0uLL;
      v66 = 0LL;
      v44 = sub_140007F90(v4[2]);
      v76 = v65;
      v77 = v66;
      sub_140012EF4(v44 ? 120000 : 30000, (__int64)&v76);
      sub_1400736E4(v42, v43, 16LL, &v58);
      sub_140012DCC();
      sub_140009138((LPVOID *)v72);
    }
    if ( v42 )
      sub_140009138((LPVOID *)AuthenticationPackage);
    if ( v4[3] )
      _guard_dispatch_icall_fptr();
    v4[3] = 0LL;
    sub_14005E044(0LL);
    v5 = 24;
  }
  else if ( v63 )
  {
    sub_140008F34(0x3EAu, 4u, 0x10u, 0LL);
  }
  result = 13LL;
  if ( qword_1400AA9B8 )
    return sub_140029F20(
             *(PRTL_CRITICAL_SECTION *)qword_1400AA9B8,
             v5,
             *(_QWORD *)(*(_QWORD *)(qword_1400AA9B8 + 32) + 8LL * v5),
             0LL);
  return result;
}
