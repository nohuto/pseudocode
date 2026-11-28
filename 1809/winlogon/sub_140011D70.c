/*
 * XREFs of sub_140011D70 @ 0x140011D70
 * Callers:
 *     sub_140006C80 @ 0x140006C80 (sub_140006C80.c)
 *     sub_140037BE4 @ 0x140037BE4 (sub_140037BE4.c)
 * Callees:
 *     sub_140011B40 @ 0x140011B40 (sub_140011B40.c)
 *     sub_140011FD4 @ 0x140011FD4 (sub_140011FD4.c)
 *     sub_140033C34 @ 0x140033C34 (sub_140033C34.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140052FA0 @ 0x140052FA0 (sub_140052FA0.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140057760 @ 0x140057760 (sub_140057760.c)
 *     sub_14006CC88 @ 0x14006CC88 (sub_14006CC88.c)
 *     sub_14006DED8 @ 0x14006DED8 (sub_14006DED8.c)
 *     sub_14006DFBC @ 0x14006DFBC (sub_14006DFBC.c)
 *     sub_14006EEF0 @ 0x14006EEF0 (sub_14006EEF0.c)
 */

void __fastcall sub_140011D70(char *CallbackContext)
{
  int v1; // r14d
  __int64 v2; // rbx
  bool v4; // r15
  _BYTE *v5; // rcx
  __int64 v6; // rax
  _DWORD *v7; // rbx
  BOOL v8; // eax
  const GUID *v9; // r9
  __int64 v10; // rdx
  void *v11; // rcx
  _QWORD *v12; // rsi
  int v13; // eax
  __int64 v14; // r9
  int v15; // ecx
  int v16; // eax
  int v17; // eax
  _TP_TIMER *v18; // rcx
  __int64 v19; // rax
  int v20; // ecx
  NTSTATUS v21; // [rsp+38h] [rbp-D0h] BYREF
  bool v22; // [rsp+3Ch] [rbp-CCh] BYREF
  char v23; // [rsp+3Dh] [rbp-CBh] BYREF
  __int64 v24; // [rsp+40h] [rbp-C8h] BYREF
  LARGE_INTEGER DueTime; // [rsp+48h] [rbp-C0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-B8h] BYREF
  void *UserData; // [rsp+60h] [rbp-A8h] BYREF
  int v28; // [rsp+68h] [rbp-A0h]
  int v29; // [rsp+6Ch] [rbp-9Ch]
  void *v30; // [rsp+70h] [rbp-98h]
  int v31; // [rsp+78h] [rbp-90h]
  int v32; // [rsp+7Ch] [rbp-8Ch]
  _BYTE v33[32]; // [rsp+88h] [rbp-80h] BYREF
  bool *v34; // [rsp+A8h] [rbp-60h]
  __int64 v35; // [rsp+B0h] [rbp-58h]
  __int64 *v36; // [rsp+B8h] [rbp-50h]
  __int64 v37; // [rsp+C0h] [rbp-48h]
  char *v38; // [rsp+C8h] [rbp-40h]
  __int64 v39; // [rsp+D0h] [rbp-38h]
  char *v40; // [rsp+D8h] [rbp-30h]
  __int64 v41; // [rsp+E0h] [rbp-28h]
  char *v42; // [rsp+E8h] [rbp-20h]
  __int64 v43; // [rsp+F0h] [rbp-18h]
  char *v44; // [rsp+F8h] [rbp-10h]
  __int64 v45; // [rsp+100h] [rbp-8h]
  NTSTATUS *v46; // [rsp+108h] [rbp+0h]
  __int64 v47; // [rsp+110h] [rbp+8h]

  v1 = *((_DWORD *)CallbackContext + 127);
  v2 = *((_QWORD *)CallbackContext + 9);
  v21 = 0;
  DueTime.QuadPart = 0LL;
  v4 = RtlGetActiveConsoleId() == *(_DWORD *)(v2 + 88);
  v5 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 5u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 188LL, &unk_14008B1C8);
    v5 = off_1400A5178;
  }
  if ( !Block )
  {
    v6 = sub_140033C34(0x28uLL);
    v7 = (_DWORD *)v6;
    if ( v6 )
    {
      *(_DWORD *)v6 = 0;
      *(_BYTE *)(v6 + 4) = 0;
    }
    else
    {
      v7 = 0LL;
    }
    Block = v7;
    if ( v7 )
    {
      if ( (unsigned int)dword_1400A5738 > 4 )
        EtwEventActivityIdControl(3u, (LPGUID)(v7 + 2));
      else
        *((_QWORD *)v7 + 1) = 0LL;
      *v7 = 1;
      if ( (unsigned int)dword_1400A5738 > 4 )
      {
        if ( !*((_BYTE *)v7 + 4) || (unsigned __int8)sub_140057760(v7 + 6) )
          v9 = 0LL;
        *(_DWORD *)&EventDescriptor.Level = 260;
        *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_140090719 - (unsigned int)&unk_14008F150) | 0xB000000;
        UserData = off_1400A5740;
        EventDescriptor.Keyword = 0LL;
        v28 = *(unsigned __int16 *)off_1400A5740;
        v30 = &unk_140090724;
        v29 = 2;
        v31 = 42;
        v32 = 1;
        EtwEventWriteTransfer(
          qword_1400A5758,
          &EventDescriptor,
          (LPCGUID)(v7 + 2),
          v9,
          2u,
          (PEVENT_DATA_DESCRIPTOR)&UserData);
      }
    }
    v5 = off_1400A5178;
  }
  if ( v1 )
  {
    if ( v5 == (_BYTE *)&off_1400A5178 || (v5[28] & 0x20) == 0 || v5[25] < 5u )
      goto LABEL_16;
    v10 = 189LL;
LABEL_36:
    sub_140055C04(*((_QWORD *)v5 + 2), v10, &unk_14008B1C8);
    goto LABEL_16;
  }
  if ( !v4 )
  {
    v21 = -1073741637;
    if ( v5 == (_BYTE *)&off_1400A5178 || (v5[28] & 0x20) == 0 || v5[25] < 5u )
      goto LABEL_16;
    v10 = 190LL;
    goto LABEL_36;
  }
  v8 = sub_140011B40((__int64)CallbackContext);
  *((_DWORD *)CallbackContext + 148) = v8;
  *((_DWORD *)CallbackContext + 149) = 1;
  if ( v8 )
  {
    v11 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 5u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 192LL, &unk_14008B1C8);
    }
    v12 = CallbackContext + 512;
    *((_DWORD *)CallbackContext + 132) = 0;
    *((_QWORD *)CallbackContext + 64) = 30000LL;
    *((_DWORD *)CallbackContext + 133) = 0;
    sub_14006CC88(v11, CallbackContext + 512);
    v13 = NaDynamicLockStart();
    v14 = (unsigned int)v13;
    if ( v13 >= 0 )
    {
      *((_DWORD *)CallbackContext + 126) = 1;
      v16 = sub_14006DED8(CallbackContext);
      v21 = v16;
      if ( v16 < 0 )
      {
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 194LL, &unk_14008B1C8, (unsigned int)v16);
        }
        v21 = 0;
      }
      v17 = sub_14006DFBC(CallbackContext);
      v21 = v17;
      if ( v17 < 0 )
      {
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 195LL, &unk_14008B1C8, (unsigned int)v17);
        }
        v21 = 0;
      }
      *((_QWORD *)CallbackContext + 65) = GetTickCount64() + *v12;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 5u )
      {
        sub_14006EEF0(*((_QWORD *)off_1400A5178 + 2), 196LL);
      }
      if ( *((_QWORD *)CallbackContext + 68)
        || (v21 = TpAllocTimer((PTP_TIMER *)CallbackContext + 68, sub_14006E230, CallbackContext, 0LL), v21 >= 0) )
      {
        v18 = (_TP_TIMER *)*((_QWORD *)CallbackContext + 68);
        DueTime.QuadPart = -10000LL * *v12;
        TpSetTimer(v18, &DueTime, 0, 0);
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 5u )
        {
          sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 198LL, &unk_14008B1C8);
        }
        *((_DWORD *)CallbackContext + 127) = 2;
      }
      else if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
             && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
             && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 197LL, &unk_14008B1C8, (unsigned int)v21);
      }
    }
    else
    {
      v15 = v13;
      if ( (v13 & 0x1FFF0000) == 0x70000 )
        v15 = (unsigned __int16)v13;
      if ( v15 > 0 )
      {
        v14 = (unsigned __int16)v13 | 0xC0070000;
      }
      else if ( (v13 & 0x1FFF0000) == 0x70000 )
      {
        v14 = (unsigned __int16)v13;
      }
      v21 = v14;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 193LL, &unk_14008B1C8, v14);
      }
    }
  }
  else
  {
    v21 = -1073741637;
    v5 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 5u )
    {
      v10 = 191LL;
      goto LABEL_36;
    }
  }
LABEL_16:
  if ( Block
    && (unsigned int)dword_1400A5738 > 5
    && (qword_1400A5748 & 0x400000000000LL) != 0
    && (qword_1400A5750 & 0x400000000000LL) == qword_1400A5750 )
  {
    v22 = v1 != 0;
    v34 = &v22;
    v19 = *((_QWORD *)CallbackContext + 9);
    v35 = 1LL;
    v20 = *(_DWORD *)(v19 + 88);
    v36 = &v24;
    v38 = &v23;
    v40 = CallbackContext + 592;
    v42 = CallbackContext + 512;
    v44 = CallbackContext + 532;
    v46 = &v21;
    LODWORD(v24) = v20;
    v37 = 4LL;
    v39 = 1LL;
    v41 = 4LL;
    v43 = 8LL;
    v45 = 4LL;
    v47 = 4LL;
    sub_140052FA0(&dword_1400A5738, &unk_140090668, (char *)Block + 8, 0LL, 9, v33, v21);
  }
  if ( v21 < 0 )
    sub_140011FD4(CallbackContext);
}
