/*
 * XREFs of sub_140010850 @ 0x140010850
 * Callers:
 *     sub_14000A1D0 @ 0x14000A1D0 (sub_14000A1D0.c)
 * Callees:
 *     sub_140008F34 @ 0x140008F34 (sub_140008F34.c)
 *     sub_14000CDD0 @ 0x14000CDD0 (sub_14000CDD0.c)
 *     sub_1400118A0 @ 0x1400118A0 (sub_1400118A0.c)
 *     sub_140011A60 @ 0x140011A60 (sub_140011A60.c)
 *     sub_14001310C @ 0x14001310C (sub_14001310C.c)
 *     sub_1400135F4 @ 0x1400135F4 (sub_1400135F4.c)
 *     sub_140019B90 @ 0x140019B90 (sub_140019B90.c)
 *     sub_140019BDC @ 0x140019BDC (sub_140019BDC.c)
 *     sub_140019D18 @ 0x140019D18 (sub_140019D18.c)
 *     sub_14001B834 @ 0x14001B834 (sub_14001B834.c)
 *     sub_14001BF50 @ 0x14001BF50 (sub_14001BF50.c)
 *     sub_14002C364 @ 0x14002C364 (sub_14002C364.c)
 *     sub_14002C6E4 @ 0x14002C6E4 (sub_14002C6E4.c)
 *     sub_1400316C8 @ 0x1400316C8 (sub_1400316C8.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140064E28 @ 0x140064E28 (sub_140064E28.c)
 *     sub_14006CE54 @ 0x14006CE54 (sub_14006CE54.c)
 *     sub_14006D96C @ 0x14006D96C (sub_14006D96C.c)
 */

void __fastcall sub_140010850(__int64 a1, __int64 *a2, int a3)
{
  ULONG v4; // edi
  __int64 v5; // rbx
  BOOL v6; // esi
  LSTATUS ValueW; // eax
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  _DWORD *v11; // rcx
  HANDLE EventW; // rax
  NTSTATUS v13; // eax
  NTSTATUS v14; // ebx
  LARGE_INTEGER *v15; // r8
  bool v16; // zf
  __int64 v17; // rcx
  __int64 v18; // rcx
  ULONG v19; // eax
  __int64 v20; // rdx
  __int64 v21; // r9
  __int64 v22; // r9
  __int64 v23; // rdx
  _QWORD *v24; // rcx
  int v25; // eax
  DWORD LastError; // eax
  DWORD v27; // eax
  void *v28; // rbx
  DWORD v29; // eax
  const EVENT_DESCRIPTOR *v30; // rcx
  __int64 v31; // rdx
  DWORD dwFlags; // [rsp+A8h] [rbp-88h] BYREF
  int v33; // [rsp+ACh] [rbp-84h]
  int v34; // [rsp+B0h] [rbp-80h]
  int v35; // [rsp+B4h] [rbp-7Ch]
  DWORD pdwType; // [rsp+B8h] [rbp-78h] BYREF
  DWORD pcbData; // [rsp+BCh] [rbp-74h] BYREF
  BOOL v38; // [rsp+C0h] [rbp-70h]
  int v39; // [rsp+C4h] [rbp-6Ch] BYREF
  int v40; // [rsp+C8h] [rbp-68h] BYREF
  int v41; // [rsp+CCh] [rbp-64h] BYREF
  DWORD v42; // [rsp+D0h] [rbp-60h]
  BOOL v43; // [rsp+D4h] [rbp-5Ch]
  BOOL v44; // [rsp+D8h] [rbp-58h]
  __int64 v45; // [rsp+E0h] [rbp-50h] BYREF
  int v46; // [rsp+E8h] [rbp-48h]
  unsigned int v49; // [rsp+150h] [rbp+20h] BYREF

  v4 = 87;
  v33 = 87;
  v34 = 0;
  v49 = 30;
  v5 = a2[2];
  v43 = RtlGetActiveConsoleId() != *(_DWORD *)(v5 + 88);
  v44 = v43;
  if ( !(unsigned __int8)sub_14001310C() && !(unsigned __int8)sub_1400316C8() )
  {
    v6 = 0;
    v38 = 0;
    v46 = 268435474;
    pdwType = 0;
    pcbData = 4;
    ValueW = RegGetValueW(
               HKEY_LOCAL_MACHINE,
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Authentication\\CFL\\ExperienceManagerData",
               L"TransitionCflScenario",
               0x10000012u,
               &pdwType,
               &dwFlags,
               &pcbData);
    v35 = ValueW;
    if ( ValueW )
    {
      if ( ValueW == 234 )
        ValueW = 13;
      v35 = ValueW;
LABEL_7:
      if ( !v6 )
        goto LABEL_8;
      goto LABEL_28;
    }
    v35 = 13;
    if ( pdwType == 4 )
    {
      v16 = dwFlags == 1;
      if ( dwFlags > 1 )
        goto LABEL_7;
    }
    else
    {
      if ( pcbData != 4 || (unsigned __int16)(dwFlags - 48) > 1u )
        goto LABEL_7;
      v16 = (_WORD)dwFlags == 49;
    }
    v6 = v16;
    v38 = v16;
    v35 = 0;
    goto LABEL_7;
  }
LABEL_28:
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 57LL, &unk_14008B188);
  }
  v49 = 600;
LABEL_8:
  v39 = 1;
  sub_1400118A0(a2[3], L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon", L"FirstLogon", 1LL, &v39);
  if ( v39 == 1 )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 58LL, &unk_14008B188);
    }
    *(_DWORD *)(a2[3] + 480) = 1;
    v49 = 600;
    sub_14006D96C(a2[3]);
    sub_140011A60(
      v17,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      L"FirstLogonTimeout",
      v49,
      &v49);
  }
  sub_140011A60(
    v8,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    L"DelayedDesktopSwitchTimeout",
    v49,
    &v49);
  sub_1400118A0(
    a2[3],
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    L"DelayedDesktopSwitchTimeout",
    v49,
    &v49);
  if ( v49 )
  {
    v4 = 0;
    if ( !*(_DWORD *)(a2[3] + 480) )
      goto LABEL_11;
    v40 = 0;
    sub_140011A60(
      v9,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
      L"EnableFirstLogonAnimation",
      0LL,
      &v40);
    v41 = 1;
    sub_140011A60(
      v18,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      L"EnableFirstLogonAnimation",
      1LL,
      &v41);
    if ( !v40 || !v41 || a3 )
    {
LABEL_74:
      if ( !dword_1400AB124 )
        sub_140008F34(0x3F3u, 4u, 0x10u, a2[3]);
LABEL_11:
      v10 = a2[3];
      v42 = 0;
      if ( !ImpersonateLoggedOnUser(*(HANDLE *)(v10 + 136)) )
      {
        LastError = GetLastError();
        v4 = LastError;
        v42 = LastError;
        v11 = off_1400A5178;
        if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
          || (*((_BYTE *)off_1400A5178 + 28) & 0x20) == 0
          || *((_BYTE *)off_1400A5178 + 25) < 2u )
        {
          goto LABEL_13;
        }
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 24LL, &unk_14008B1C8, LastError);
      }
      v11 = off_1400A5178;
LABEL_13:
      v33 = v4;
      if ( !v4 )
      {
        v34 = 1;
        EventW = CreateEventW(0LL, 1, 0, L"ShellDesktopSwitchEvent");
        *(_QWORD *)(a1 + 184) = EventW;
        if ( EventW )
        {
          v13 = TpAllocWait((PTP_WAIT *)(a1 + 176), sub_14002C240, a2, 0LL);
          v14 = v13;
          if ( v13 < 0 )
          {
            if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
              && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
              && *((_BYTE *)off_1400A5178 + 25) >= 2u )
            {
              sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 67LL, &unk_14008B188, (unsigned int)v13);
            }
            v4 = RtlNtStatusToDosError(v14);
            v33 = v4;
          }
          else
          {
            v45 = -10000000LL * v49;
            v15 = (LARGE_INTEGER *)&v45;
            if ( v49 == -1 )
              v15 = 0LL;
            TpSetWait(*(PTP_WAIT *)(a1 + 176), *(HANDLE *)(a1 + 184), v15);
            if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
              && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
              && *((_BYTE *)off_1400A5178 + 25) >= 4u )
            {
              sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 68LL, &unk_14008B188, v49);
            }
            v4 = 0;
            v33 = 0;
          }
        }
        else
        {
          v27 = GetLastError();
          v4 = v27;
          v33 = v27;
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 2u )
          {
            sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 66LL, &unk_14008B188, v27);
          }
        }
        goto LABEL_95;
      }
      if ( v11 == (_DWORD *)&off_1400A5178 || (v11[7] & 0x1000) == 0 || *((_BYTE *)v11 + 25) < 2u )
        goto LABEL_95;
      v20 = 65LL;
      v21 = v4;
LABEL_51:
      sub_140055C28(*((_QWORD *)v11 + 2), v20, &unk_14008B188, v21);
      goto LABEL_95;
    }
    dwFlags = 0;
    v19 = sub_14006CE54(a2[3], 0LL);
    v4 = v19;
    v33 = v19;
    if ( v19 )
    {
      v11 = off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 2u )
      {
        goto LABEL_95;
      }
      v20 = 60LL;
      v21 = v19;
      goto LABEL_51;
    }
    v34 = 1;
    v4 = 0;
    if ( GetProfileType(&dwFlags) )
    {
      v24 = off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 4u )
      {
        v23 = 62LL;
        v22 = dwFlags;
        goto LABEL_61;
      }
    }
    else if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
           && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
           && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      v22 = GetLastError();
      v23 = 61LL;
      v24 = off_1400A5178;
LABEL_61:
      sub_140055C28(v24[2], v23, &unk_14008B188, v22);
    }
    sub_140019BDC();
    v34 = 0;
    if ( (dwFlags & 1) != 0 || dword_1400AB124 )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 4u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 64LL, &unk_14008B188);
      }
    }
    else
    {
      v25 = sub_140019D18(5LL, 4LL, 0LL);
      v33 = v25;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 4u )
      {
        sub_140064E28(*((_QWORD *)off_1400A5178 + 2), 63LL, &unk_14008B188, 5LL, 4, v25);
      }
      dword_1400AB124 = 1;
      if ( v49 == 600 )
        v49 = 600;
    }
    goto LABEL_74;
  }
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 59LL, &unk_14008B188);
  }
LABEL_95:
  if ( v34 )
    sub_140019BDC();
  if ( v4 )
  {
    if ( !a3 )
    {
      v28 = (void *)sub_14001BF50();
      if ( v28 )
      {
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 4u )
        {
          sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 69LL, &unk_14008B188);
        }
        v29 = WaitForSingleObject(v28, 0x1388u);
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 4u )
        {
          sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 70LL, &unk_14008B188, v29);
        }
        CloseHandle(v28);
      }
      sub_14000CDD0(a2[2], 2, 0LL, 0, 0);
      sub_1400135F4(*a2, *(_DWORD *)(a2[2] + 88), 0, 0, v43, 0, 0, v4, 0);
    }
    v30 = (const EVENT_DESCRIPTOR *)&unk_140091130;
    if ( !*(_DWORD *)(a2[3] + 480) )
      v30 = &stru_1400879B0;
    sub_140019B90(v30);
    sub_14002C364(a2);
    if ( !a3 )
      sub_14001B834();
    if ( (int)v4 > 0 )
      v4 = (unsigned __int16)v4 | 0xC0070000;
    sub_14002C6E4(a2[2], v31, 2LL, v4);
  }
}
