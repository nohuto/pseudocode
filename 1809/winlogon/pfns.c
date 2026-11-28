/*
 * XREFs of pfns @ 0x1400138A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_14000C138 @ 0x14000C138 (sub_14000C138.c)
 *     sub_140011A60 @ 0x140011A60 (sub_140011A60.c)
 *     sub_140012CF0 @ 0x140012CF0 (sub_140012CF0.c)
 *     sub_140014494 @ 0x140014494 (sub_140014494.c)
 *     sub_1400145C0 @ 0x1400145C0 (sub_1400145C0.c)
 *     sub_1400150D4 @ 0x1400150D4 (sub_1400150D4.c)
 *     sub_140015120 @ 0x140015120 (sub_140015120.c)
 *     sub_140019C00 @ 0x140019C00 (sub_140019C00.c)
 *     sub_140019D18 @ 0x140019D18 (sub_140019D18.c)
 *     sub_140019E28 @ 0x140019E28 (sub_140019E28.c)
 *     sub_14001A130 @ 0x14001A130 (sub_14001A130.c)
 *     sub_14001A220 @ 0x14001A220 (sub_14001A220.c)
 *     sub_14001B834 @ 0x14001B834 (sub_14001B834.c)
 *     sub_140029F20 @ 0x140029F20 (sub_140029F20.c)
 *     sub_1400317A0 @ 0x1400317A0 (sub_1400317A0.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140035200 @ 0x140035200 (sub_140035200.c)
 *     sub_140035F60 @ 0x140035F60 (sub_140035F60.c)
 *     sub_14003615C @ 0x14003615C (sub_14003615C.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140055CC4 @ 0x140055CC4 (sub_140055CC4.c)
 *     sub_1400576A8 @ 0x1400576A8 (sub_1400576A8.c)
 */

void __fastcall pfns(PTP_CALLBACK_INSTANCE a1, PVOID a2)
{
  char v2; // di
  int v3; // ebx
  int v4; // r12d
  int v5; // r15d
  unsigned int v6; // r14d
  int v7; // eax
  int v8; // esi
  __int64 v9; // rbx
  __int64 v10; // rcx
  DWORD LastError; // eax
  DWORD v12; // eax
  _QWORD *v13; // rcx
  __int64 v14; // rdx
  int v15; // edi
  _QWORD *v16; // rcx
  __int64 v17; // rdx
  _QWORD *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r9
  int v21; // ebx
  _QWORD *v22; // rcx
  __int64 v23; // rcx
  unsigned int v24; // edi
  unsigned int v25; // ebx
  __int64 v26; // rsi
  __int64 v27; // rax
  void *v28; // rbx
  HANDLE ProcessHeap; // rax
  unsigned int v30; // eax
  __int64 v31; // r9
  __int64 v32; // rdx
  unsigned int v33; // eax
  void *v34; // rcx
  unsigned int v35; // eax
  __int64 v36; // r9
  DWORD v37; // eax
  int v38; // esi
  __int64 v39; // rbx
  unsigned int v40; // [rsp+30h] [rbp-B8h]
  char GlassReplacementSession; // [rsp+34h] [rbp-B4h]
  int v42; // [rsp+3Ch] [rbp-ACh]
  BOOL v43; // [rsp+40h] [rbp-A8h]
  int v44; // [rsp+44h] [rbp-A4h]
  unsigned int v45; // [rsp+48h] [rbp-A0h]
  _DWORD v46[3]; // [rsp+4Ch] [rbp-9Ch] BYREF
  _DWORD v47[4]; // [rsp+58h] [rbp-90h] BYREF
  _DWORD v48[4]; // [rsp+68h] [rbp-80h] BYREF
  __int64 v49; // [rsp+78h] [rbp-70h]
  __int64 InputBuffer; // [rsp+80h] [rbp-68h] BYREF
  int v51; // [rsp+88h] [rbp-60h]
  _QWORD v52[2]; // [rsp+90h] [rbp-58h] BYREF
  _QWORD v53[2]; // [rsp+A0h] [rbp-48h] BYREF

  v2 = (char)a2;
  v40 = 0;
  v43 = 0;
  v42 = 0;
  v44 = 0;
  v45 = (unsigned int)a2;
  v46[0] = -1;
  GlassReplacementSession = 0;
  InputBuffer = 0LL;
  v51 = 0;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x2000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 10LL, &unk_14008AEF8);
  }
  _InterlockedIncrement(&dword_1400AA4B8);
  if ( !dword_1400AA238 )
  {
    v3 = 1115;
    v40 = 1115;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x2000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 11LL, &unk_14008AEF8);
    }
    v4 = 13;
    v5 = 0;
    goto LABEL_146;
  }
  RtlEnterCriticalSection(&stru_1400AA4C0);
  v6 = v45;
  v47[0] = v45;
  if ( RegHandle && EtwEventEnabled(RegHandle, &stru_14008AD08) )
  {
    v52[0] = v47;
    v52[1] = 4LL;
    EtwEventWrite(RegHandle, &stru_14008AD08, 1u, (PEVENT_DATA_DESCRIPTOR)v52);
  }
  v44 = 1;
  v5 = 1;
  v7 = sub_140015120(0LL);
  v8 = v7;
  v48[2] = v7;
  if ( !hToken )
  {
    v43 = 1;
    if ( v7 )
      dword_1400AA224 = v45;
    else
      dword_1400AA224 |= v45;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x2000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 12LL, &unk_14008AEF8, v45);
    }
    v4 = 13;
    goto LABEL_23;
  }
  qword_1400AA148 = GetTickCount64();
  if ( (unsigned int)sub_1400150D4(v45)
    && (v9 = qword_1400AAC60, RtlGetActiveConsoleId() == *(_DWORD *)(v9 + 88))
    && (unsigned __int8)sub_14003615C(v10) )
  {
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_DWORD *)off_1400A5178 + 7) & 0x2000) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 4u )
    {
      v4 = 13;
    }
    else
    {
      v4 = 13;
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 13LL, &unk_14008AEF8);
    }
    GlassReplacementSession = WinStationPreCreateGlassReplacementSession(
                                L"%SYSTEMROOT%\\System32\\WinLogon.exe -SpecialSession",
                                0LL,
                                v46);
    if ( GlassReplacementSession )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x2000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 4u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 15LL, &unk_14008AEF8);
      }
    }
    else if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
           && (*((_DWORD *)off_1400A5178 + 7) & 0x2000) != 0
           && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      LastError = GetLastError();
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 14LL, &unk_14008AEF8, LastError);
    }
  }
  else
  {
    v4 = 13;
  }
  if ( !ImpersonateLoggedOnUser(hToken) )
  {
    v12 = GetLastError();
    v3 = v12;
    v40 = v12;
    v13 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_DWORD *)off_1400A5178 + 7) & 0x2000) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      goto LABEL_146;
    }
    v14 = 16LL;
    goto LABEL_47;
  }
  v42 = 1;
  v15 = v2 & 4;
  if ( dword_1400AA220 && !v15 )
  {
    v16 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x2000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      v17 = 17LL;
LABEL_54:
      sub_140055C04(v16[2], v17, &unk_14008AEF8);
      v3 = 0;
      goto LABEL_146;
    }
    goto LABEL_23;
  }
  if ( dword_1400AA228 )
  {
    if ( !v15 )
    {
      v18 = off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_DWORD *)off_1400A5178 + 7) & 0x2000) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 2u )
      {
        goto LABEL_62;
      }
      v19 = 18LL;
      v20 = v45;
LABEL_61:
      sub_140055C28(v18[2], v19, &unk_14008AEF8, v20);
LABEL_62:
      dword_1400AA224 |= v45;
      v3 = 0;
      goto LABEL_146;
    }
    v20 = (unsigned int)dword_1400AA224;
    if ( (dword_1400AA224 & 4) != 0 )
    {
      v18 = off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_DWORD *)off_1400A5178 + 7) & 0x2000) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 2u )
      {
        goto LABEL_62;
      }
      v19 = 19LL;
      goto LABEL_61;
    }
    v6 = dword_1400AA224 | v45;
    v21 = 0;
    v16 = off_1400A5178;
    while ( 1 )
    {
      v47[2] = v21;
      if ( v21 >= 5 )
        goto LABEL_95;
      if ( v16 != &off_1400A5178 && (*((_DWORD *)v16 + 7) & 0x2000) != 0 && *((_BYTE *)v16 + 25) >= 4u )
        sub_140055C28(v16[2], 20LL, &unk_14008AEF8, v6);
      if ( !CancelShutdown() )
        goto LABEL_79;
      v22 = off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178 )
        goto LABEL_84;
      if ( (*((_DWORD *)off_1400A5178 + 7) & 0x2000) != 0 && *((_BYTE *)off_1400A5178 + 25) >= 4u )
        break;
LABEL_80:
      if ( v22 != &off_1400A5178 && (*((_DWORD *)v22 + 7) & 0x2000) != 0 && *((_BYTE *)v22 + 25) >= 4u )
        sub_140055C04(v22[2], 22LL, &unk_14008AEF8);
LABEL_84:
      Sleep(0x3E8u);
      if ( !dword_1400AA228 )
      {
        v16 = off_1400A5178;
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x2000) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 4u )
        {
          sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 24LL, &unk_14008AEF8);
          goto LABEL_94;
        }
        goto LABEL_95;
      }
      v16 = off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x2000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 4u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 23LL, &unk_14008AEF8);
        v16 = off_1400A5178;
      }
      ++v21;
    }
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 21LL, &unk_14008AEF8, v6);
LABEL_79:
    v22 = off_1400A5178;
    goto LABEL_80;
  }
LABEL_94:
  v16 = off_1400A5178;
LABEL_95:
  if ( dword_1400AA228 )
  {
    if ( v16 != &off_1400A5178 && (*((_DWORD *)v16 + 7) & 0x2000) != 0 && *((_BYTE *)v16 + 25) >= 2u )
    {
      v17 = 25LL;
      goto LABEL_54;
    }
LABEL_23:
    v3 = 0;
    goto LABEL_146;
  }
  dword_1400AA228 = 1;
  dword_1400AA224 = v6;
  RtlLeaveCriticalSection(&stru_1400AA4C0);
  v5 = 0;
  sub_140011A60(
    v23,
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
    (const WCHAR *)L"FadePeriodConfiguration",
    334,
    (LPBYTE)&dword_1400AA4A8);
  RevertToSelf();
  v42 = 0;
  dword_1400AA3A0 = 4;
  EnterCriticalSection(&stru_1400AA988);
  sub_14001A130();
  LeaveCriticalSection(&stru_1400AA988);
  dword_1400AA3A0 = 0;
  InputBuffer = 45LL;
  LOBYTE(v51) = 1;
  NtPowerInformation(PowerInformationInternal, &InputBuffer, 0xCu, 0LL, 0);
  if ( (dword_1400AA224 & 2) != 0 )
  {
    v24 = 8;
    v25 = 1008;
    if ( (v6 & 0x1000000) == 0 )
      v25 = 1205;
  }
  else if ( (v6 & 9) != 0 || v8 )
  {
    v25 = 1204;
    v24 = 7;
  }
  else
  {
    v25 = 1003;
    v24 = 5;
  }
  v46[1] = v25;
  v46[2] = v24;
  if ( !ulMilliseconds )
    sub_140019D18(0LL, v24, 0LL);
  v26 = qword_1400AAC68;
  if ( (unsigned __int8)sub_140035200() )
  {
    v27 = sub_14001A220(v25, v26);
    v28 = (void *)v27;
    v49 = v27;
    if ( v27 )
    {
      sub_140019E28(v27, v24, 16LL);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v28);
    }
  }
  if ( !ImpersonateLoggedOnUser(hToken) )
  {
    v12 = GetLastError();
    v3 = v12;
    v40 = v12;
    v13 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_DWORD *)off_1400A5178 + 7) & 0x2000) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      goto LABEL_146;
    }
    v14 = 26LL;
    goto LABEL_47;
  }
  RevertToSelf();
  v42 = 0;
  if ( (unsigned __int8)sub_140035F60() )
  {
    v30 = UMgrInformFlags(0LL);
    v31 = v30;
    if ( (v30 & 0x1FFF0000) == 0x70000 )
      v31 = (unsigned __int16)v30;
    if ( (_DWORD)v31
      && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x2000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 27LL, &unk_14008AEF8, v31);
    }
  }
  if ( !ulMilliseconds )
    sub_1400145C0(qword_1400AAC60, 0LL, (unsigned int)dword_1400AA4A8);
  if ( !ImpersonateLoggedOnUser(hToken) )
  {
    v12 = GetLastError();
    v3 = v12;
    v40 = v12;
    v13 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_DWORD *)off_1400A5178 + 7) & 0x2000) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      goto LABEL_146;
    }
    v14 = 28LL;
LABEL_47:
    sub_140055C28(v13[2], v14, &unk_14008AEF8, v12);
    goto LABEL_146;
  }
  v42 = 1;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x2000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 29LL, &unk_14008AEF8, v6);
  }
  v48[0] = v6;
  if ( RegHandle && EtwEventEnabled(RegHandle, &stru_14008ACC8) )
  {
    v53[0] = v48;
    v53[1] = 4LL;
    EtwEventWrite(RegHandle, &stru_14008ACC8, 1u, (PEVENT_DATA_DESCRIPTOR)v53);
  }
  v44 = 0;
  v32 = v6;
  LODWORD(v32) = v6 & 0xFFFCFFFF | 0x10000;
  v33 = sub_140014494(&qword_1400AAC50, v32);
  v3 = v33;
  v40 = v33;
  if ( v33
    && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x2000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055CC4(*((_QWORD *)off_1400A5178 + 2), 30LL, &unk_14008AEF8, v6, v33);
  }
  v43 = v3 == 0;
  dword_1400AA228 = 0;
LABEL_146:
  if ( v42 )
    RevertToSelf();
  if ( v3 )
  {
    if ( !ulMilliseconds && v3 != 1115 )
    {
      sub_1400317A0(qword_1400AAC60);
      if ( !v5 )
      {
        RtlEnterCriticalSection(&stru_1400AA4C0);
        v5 = 1;
      }
      if ( dword_1400AA150 )
      {
        sub_14000C138((__int64)&qword_1400AAC50, 2, 0, 0);
        sub_14001B834();
      }
    }
    if ( (unsigned __int8)sub_140035F60() )
    {
      v35 = UMgrInformFlags(1LL);
      v36 = v35;
      if ( (v35 & 0x1FFF0000) == 0x70000 )
        v36 = (unsigned __int16)v35;
      if ( (_DWORD)v36 )
      {
        v34 = off_1400A5178;
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x2000) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 31LL, &unk_14008AEF8, v36);
        }
      }
    }
    if ( GlassReplacementSession && (unsigned __int8)sub_14003615C(v34) )
    {
      if ( (unsigned __int8)WinStationTerminateGlassReplacementSession(v46[0]) )
      {
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x2000) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 4u )
        {
          sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 33LL, &unk_14008AEF8);
        }
      }
      else if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
             && (*((_DWORD *)off_1400A5178 + 7) & 0x2000) != 0
             && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        v37 = GetLastError();
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 32LL, &unk_14008AEF8, v37);
      }
    }
    if ( (_BYTE)v51 )
    {
      LOBYTE(v51) = 0;
      NtPowerInformation(PowerInformationInternal, &InputBuffer, 0xCu, 0LL, 0);
    }
  }
  if ( v43 )
  {
    if ( !v5 )
    {
      RtlEnterCriticalSection(&stru_1400AA4C0);
      v5 = 1;
    }
    v38 = dword_1400AA224;
    v39 = qword_1400AAC50;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(qword_1400AAC50 + 16));
    *(_DWORD *)(v39 + 96) = v38;
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v39 + 16));
    if ( qword_1400AA9B8 )
      v4 = sub_140029F20(*(PRTL_CRITICAL_SECTION *)qword_1400AA9B8);
    v40 = v4;
  }
  if ( v5 )
    RtlLeaveCriticalSection(&stru_1400AA4C0);
  _InterlockedDecrement(&dword_1400AA4B8);
  if ( v44 )
    sub_140019C00(&stru_14008ACC8);
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x2000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 34LL, &unk_14008AEF8, v40);
  }
}
