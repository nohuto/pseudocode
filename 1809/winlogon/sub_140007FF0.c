/*
 * XREFs of sub_140007FF0 @ 0x140007FF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_14000160C @ 0x14000160C (sub_14000160C.c)
 *     sub_140007F44 @ 0x140007F44 (sub_140007F44.c)
 *     sub_140007F90 @ 0x140007F90 (sub_140007F90.c)
 *     sub_140008E64 @ 0x140008E64 (sub_140008E64.c)
 *     sub_140008F34 @ 0x140008F34 (sub_140008F34.c)
 *     sub_140011A60 @ 0x140011A60 (sub_140011A60.c)
 *     sub_140012CF0 @ 0x140012CF0 (sub_140012CF0.c)
 *     sub_1400135F4 @ 0x1400135F4 (sub_1400135F4.c)
 *     sub_140015624 @ 0x140015624 (sub_140015624.c)
 *     sub_140019B90 @ 0x140019B90 (sub_140019B90.c)
 *     sub_14001CAA0 @ 0x14001CAA0 (sub_14001CAA0.c)
 *     sub_14001CE70 @ 0x14001CE70 (sub_14001CE70.c)
 *     sub_14002718C @ 0x14002718C (sub_14002718C.c)
 *     sub_1400280F8 @ 0x1400280F8 (sub_1400280F8.c)
 *     sub_1400288A4 @ 0x1400288A4 (sub_1400288A4.c)
 *     sub_14002AB58 @ 0x14002AB58 (sub_14002AB58.c)
 *     sub_14002ADA4 @ 0x14002ADA4 (sub_14002ADA4.c)
 *     sub_14002FA98 @ 0x14002FA98 (sub_14002FA98.c)
 *     sub_14002FD94 @ 0x14002FD94 (sub_14002FD94.c)
 *     sub_1400308EC @ 0x1400308EC (sub_1400308EC.c)
 *     sub_140031124 @ 0x140031124 (sub_140031124.c)
 *     sub_140033630 @ 0x140033630 (sub_140033630.c)
 *     sub_1400337BC @ 0x1400337BC (sub_1400337BC.c)
 *     sub_140033C34 @ 0x140033C34 (sub_140033C34.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_14003615C @ 0x14003615C (sub_14003615C.c)
 *     sub_1400361B0 @ 0x1400361B0 (sub_1400361B0.c)
 *     memset @ 0x14003961A (memset.c)
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 *     sub_140052FA0 @ 0x140052FA0 (sub_140052FA0.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_14005A9E0 @ 0x14005A9E0 (sub_14005A9E0.c)
 *     sub_14005AA7C @ 0x14005AA7C (sub_14005AA7C.c)
 *     sub_14005AC5C @ 0x14005AC5C (sub_14005AC5C.c)
 *     sub_14005DB64 @ 0x14005DB64 (sub_14005DB64.c)
 *     sub_140064E7C @ 0x140064E7C (sub_140064E7C.c)
 *     sub_1400697D0 @ 0x1400697D0 (sub_1400697D0.c)
 *     sub_14006DA5C @ 0x14006DA5C (sub_14006DA5C.c)
 *     sub_140071DC8 @ 0x140071DC8 (sub_140071DC8.c)
 */

__int64 __fastcall sub_140007FF0(__int64 a1)
{
  _QWORD *v1; // rsi
  _BYTE *v2; // rdi
  unsigned int v3; // ebx
  __int64 v4; // rcx
  int v5; // r14d
  void *v6; // rdx
  unsigned int v7; // eax
  unsigned int v8; // edi
  int v9; // ebx
  NTSTATUS InformationToken; // eax
  BOOL v11; // edi
  _QWORD *v12; // rcx
  _BYTE *v13; // rdi
  HANDLE ProcessHeap; // rax
  _LUID *v15; // rbx
  NTSTATUS v16; // eax
  __int64 v17; // rcx
  int *v18; // rbx
  int v19; // ebx
  int v20; // r14d
  __int64 v21; // rbx
  __int64 v22; // rcx
  _QWORD *v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // r9
  const char *v26; // r9
  __int64 v27; // rcx
  _QWORD *v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rdx
  _QWORD *v31; // rcx
  int v32; // ebx
  __int64 v33; // rbx
  __int64 v34; // rdi
  BOOL v35; // eax
  __int64 v36; // r8
  __int64 v37; // r9
  unsigned int v38; // eax
  void *v39; // rbx
  HANDLE v40; // rax
  int v41; // r14d
  unsigned int v42; // eax
  int v44; // r14d
  int v45; // [rsp+60h] [rbp-208h] BYREF
  int v46; // [rsp+64h] [rbp-204h]
  __int64 v47; // [rsp+68h] [rbp-200h]
  bool v48; // [rsp+70h] [rbp-1F8h] BYREF
  BOOL v49; // [rsp+74h] [rbp-1F4h]
  int v50; // [rsp+78h] [rbp-1F0h] BYREF
  int v51; // [rsp+7Ch] [rbp-1ECh] BYREF
  int v52; // [rsp+80h] [rbp-1E8h]
  HANDLE TokenHandle; // [rsp+88h] [rbp-1E0h] BYREF
  int v54; // [rsp+90h] [rbp-1D8h] BYREF
  int v55; // [rsp+94h] [rbp-1D4h]
  _LUID SourceLuid; // [rsp+98h] [rbp-1D0h] BYREF
  unsigned int v57; // [rsp+A0h] [rbp-1C8h] BYREF
  int v58; // [rsp+A4h] [rbp-1C4h]
  _BYTE *v59; // [rsp+A8h] [rbp-1C0h]
  LPVOID lpMem; // [rsp+B0h] [rbp-1B8h] BYREF
  __int64 v61; // [rsp+B8h] [rbp-1B0h] BYREF
  int v62; // [rsp+C0h] [rbp-1A8h]
  PSID Sid; // [rsp+C8h] [rbp-1A0h]
  _FILETIME v64[2]; // [rsp+D0h] [rbp-198h] BYREF
  char v65[4]; // [rsp+E0h] [rbp-188h] BYREF
  ULONG ReturnLength[3]; // [rsp+E4h] [rbp-184h] BYREF
  __int64 v67; // [rsp+F0h] [rbp-178h]
  char v68[48]; // [rsp+F8h] [rbp-170h] BYREF
  _DWORD v69[14]; // [rsp+128h] [rbp-140h] BYREF
  char v70[32]; // [rsp+160h] [rbp-108h] BYREF
  int *v71; // [rsp+180h] [rbp-E8h]
  int v72; // [rsp+188h] [rbp-E0h]
  int v73; // [rsp+18Ch] [rbp-DCh]
  bool *v74; // [rsp+190h] [rbp-D8h]
  int v75; // [rsp+198h] [rbp-D0h]
  int v76; // [rsp+19Ch] [rbp-CCh]
  char v77[16]; // [rsp+1A0h] [rbp-C8h] BYREF
  wchar_t String2[16]; // [rsp+1B0h] [rbp-B8h] BYREF
  PSID TokenInformation[12]; // [rsp+1D0h] [rbp-98h] BYREF

  v50 = 0;
  v45 = 0;
  v1 = *(_QWORD **)(a1 + 8);
  v59 = *(_BYTE **)(*v1 + 104LL);
  v2 = v59;
  SourceLuid = 0LL;
  TokenHandle = 0LL;
  lpMem = 0LL;
  v49 = 0;
  v51 = 0;
  v3 = 7;
  v64[0] = 0LL;
  v64[1] = 0LL;
  GetSystemTimeAsFileTime(v64);
  memset(v69, 0, 0x30uLL);
  v54 = 0;
  if ( (*v59 & 4) != 0 )
  {
    v5 = 1;
    v52 = 1;
  }
  else
  {
    if ( (unsigned int)sub_14002AB58() )
      v5 = *(_DWORD *)(v1[3] + 488LL) != 0;
    else
      v5 = sub_14000160C(v4, (__int64)v1);
    v52 = v5;
  }
  v55 = 0;
  v47 = 0LL;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 72LL, &unk_14008AE40);
  }
  v69[2] = 1;
  v69[0] = 1;
  sub_140019B90(&stru_1400888A8);
  sub_140008F34(1005LL, 2LL, 16LL, 0LL);
  *((_DWORD *)v1 + 13) = 0;
  if ( v5 )
  {
    v6 = (void *)sub_14002FD94();
    Sid = v6;
    if ( !v6 )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 73LL, &unk_14008AE40);
      }
      v8 = 14;
      goto LABEL_33;
    }
    v3 = 2;
  }
  else
  {
    v22 = v1[3];
    v6 = *(void **)(v22 + 120);
    Sid = v6;
    SourceLuid = *(_LUID *)(v22 + 128);
  }
  v7 = sub_14001CE70(v1, v3, v6, v2, &SourceLuid, &TokenHandle, v68, &lpMem, v65, (char *)v1 + 44, v1 + 6, &v54);
  v8 = v7;
  v46 = v7;
  if ( v7 )
  {
    v23 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_DWORD *)off_1400A5178 + 7) & 0x4000) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      goto LABEL_34;
    }
    v24 = 74LL;
    v25 = v7;
    goto LABEL_40;
  }
  v9 = sub_14002ADA4(TokenHandle);
  v58 = v9;
  InformationToken = NtQueryInformationToken(TokenHandle, TokenUser, TokenInformation, 0x54u, ReturnLength);
  if ( InformationToken < 0 )
  {
    v12 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x4000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 75LL, &unk_14008AE40, (unsigned int)InformationToken);
      v12 = off_1400A5178;
    }
    v11 = v49;
  }
  else
  {
    v11 = RtlEqualSid(TokenInformation[0], *(PSID *)(v1[3] + 160LL)) != 0;
    v49 = v11;
    ReturnLength[1] = v11;
    v12 = off_1400A5178;
  }
  if ( v12 != &off_1400A5178 && (*((_DWORD *)v12 + 7) & 0x4000) != 0 && *((_BYTE *)v12 + 25) >= 4u )
  {
    v26 = "same";
    if ( !v11 )
      v26 = "different";
    sub_14005DB64(v12[2], 76LL, &unk_14008AE40, v26);
    v12 = off_1400A5178;
  }
  if ( v11 )
  {
    v13 = v59;
LABEL_17:
    if ( (*v13 & 4) != 0 )
    {
      if ( v12 != &off_1400A5178 && (*((_DWORD *)v12 + 7) & 0x1000) != 0 && *((_BYTE *)v12 + 25) >= 4u )
        sub_140055C04(v12[2], 89LL, &unk_14008AE40);
      sub_1400697D0(v1[2], 1LL, 3LL);
      *(_DWORD *)(v1[2] + 340LL) = 1;
      v12 = off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 5u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 90LL, &unk_14008AE40);
        v12 = off_1400A5178;
      }
    }
    if ( v9 == 1 )
    {
      if ( v12 != &off_1400A5178 && (*((_DWORD *)v12 + 7) & 0x1000) != 0 && *((_BYTE *)v12 + 25) >= 4u )
        sub_140055C04(v12[2], 91LL, &unk_14008AE40);
      sub_1400697D0(v1[2], 2LL, 5LL);
    }
    if ( v52 && !v55 )
    {
      ProcessHeap = GetProcessHeap();
      v15 = (_LUID *)HeapAlloc(ProcessHeap, 8u, 0x10uLL);
      RtlCopyLuid(v15, &SourceLuid);
      v15[1] = (_LUID)TokenHandle;
      v16 = TpSimpleTryPost(Callback, v15, 0LL);
      if ( v16 < 0 )
      {
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x4000) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 92LL, &unk_14008AE40, (unsigned int)v16);
        }
      }
      else
      {
        TokenHandle = 0LL;
      }
    }
    v8 = sub_140008E64((PVOID)v1[3]);
    v46 = v8;
    if ( !v8 )
    {
      v18 = (int *)(v1[1] + 88LL);
      sub_140011A60(
        v17,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
        L"DisplayLastLogonInfo",
        0LL,
        v18);
      v19 = *v18;
      if ( !v19 )
      {
LABEL_25:
        v20 = 1;
LABEL_26:
        v21 = v47;
        goto LABEL_164;
      }
      v8 = sub_14006DA5C(v1[3]);
      v46 = v8;
      if ( !v8 || v19 != 1 )
      {
        v8 = 0;
        v46 = 0;
        goto LABEL_25;
      }
      *((_DWORD *)v1 + 13) = 2031;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x4000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 94LL, &unk_14008AE40);
      }
LABEL_34:
      v20 = v45;
      goto LABEL_26;
    }
    v23 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_DWORD *)off_1400A5178 + 7) & 0x4000) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      goto LABEL_34;
    }
    v24 = 93LL;
    v25 = v8;
LABEL_40:
    sub_140055C28(v23[2], v24, &unk_14008AE40, v25);
    goto LABEL_34;
  }
  if ( !v5 )
  {
    v8 = 5;
    v46 = 5;
    *((_DWORD *)v1 + 13) = 1400;
    goto LABEL_34;
  }
  if ( !(unsigned __int8)sub_14003615C(v12) || !(unsigned __int8)sub_14003615C(v27) )
    goto LABEL_73;
  v61 = 0LL;
  v57 = 0;
  if ( !(unsigned __int8)WinStationGetAllUserSessions(0LL, TokenInformation[0], &v61, &v57) )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 80LL, &unk_14008AE40);
    }
LABEL_73:
    v13 = v59;
    goto LABEL_74;
  }
  v28 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 77LL, &unk_14008AE40);
    v28 = off_1400A5178;
  }
  v51 = 1;
  v13 = v59;
  if ( (*v59 & 4) != 0 )
  {
    if ( v28 != &off_1400A5178 && (*((_DWORD *)v28 + 7) & 0x1000) != 0 && *((_BYTE *)v28 + 25) >= 4u )
      sub_140055C04(v28[2], 78LL, &unk_14008AE40);
    sub_1400697D0(v1[2], 1LL, 3LL);
    *(_DWORD *)(v1[2] + 340LL) = 1;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 5u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 79LL, &unk_14008AE40);
    }
  }
  *(_DWORD *)(v1[2] + 256LL) = *(_DWORD *)(v61 + 4);
  WinStationFreeUserSessionInfo(v61, v57);
  v61 = 0LL;
LABEL_74:
  if ( !v51 )
  {
    if ( (*v13 & 4) != 0 )
    {
      *(_DWORD *)(v1[2] + 340LL) = 1;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 5u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 86LL, &unk_14008AE40);
      }
    }
    if ( (unsigned int)sub_14005AC5C(v1, TokenInformation[0]) )
    {
      LOBYTE(v36) = sub_140071DC8(TokenHandle);
      LOBYTE(v37) = v9 == 2;
      if ( !(unsigned int)sub_14005AA7C(v1, v13, v36, v37) )
      {
        v50 = 32;
        v62 = 32;
        v8 = 0;
        v20 = 2;
        v46 = 0;
        goto LABEL_26;
      }
      v55 = 1;
      ReturnLength[2] = 1;
      if ( (unsigned __int8)sub_1400361B0() && (unsigned int)sub_140007F44() && *(_DWORD *)(v1[3] + 488LL) != 2 )
      {
        v38 = WinStationConsumeCacheSession();
        v51 = v38;
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 4u )
        {
          sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 88LL, &unk_14008AE40, v38);
          v38 = v51;
        }
        if ( v38 )
          sub_14005A9E0(&v51);
      }
      *(_DWORD *)(v1[3] + 488LL) = 3;
      *(_DWORD *)(v1[2] + 340LL) = 1;
      v12 = off_1400A5178;
      v9 = v58;
      goto LABEL_17;
    }
    v35 = sub_140007F90(v1[2]);
    sub_1400135F4(*v1, *(_DWORD *)(v1[2] + 88LL), 4, 2, !v35, 0, 0, 0, 0);
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 5u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 87LL, &unk_14008AE40);
    }
    *(_DWORD *)(v1[2] + 336LL) = 1;
    v8 = 5;
LABEL_33:
    v46 = v8;
    goto LABEL_34;
  }
  *((_DWORD *)v1 + 13) = 0;
  v29 = sub_140033C34(0x260uLL);
  if ( v29 )
  {
    v21 = sub_14002718C(v29);
    v47 = v21;
  }
  else
  {
    v21 = 0LL;
    v47 = 0LL;
  }
  v67 = v21;
  if ( !v21 )
  {
    v8 = 14;
    v46 = 14;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x4000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 81LL, &unk_14008AE40);
    }
    goto LABEL_84;
  }
  v8 = sub_1400280F8(v21, *v1, v1[2]);
  v46 = v8;
  if ( v8 )
  {
    v31 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_DWORD *)off_1400A5178 + 7) & 0x4000) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      goto LABEL_84;
    }
    v30 = 82LL;
LABEL_83:
    sub_140055C28(v31[2], v30, &unk_14008AE40, v8);
LABEL_84:
    v20 = v45;
    goto LABEL_164;
  }
  v8 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD))sub_140015624)(
         v21,
         Sid,
         SourceLuid,
         TokenHandle,
         lpMem,
         v54);
  v46 = v8;
  if ( v8 )
  {
    v31 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_DWORD *)off_1400A5178 + 7) & 0x4000) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      goto LABEL_84;
    }
    v30 = 83LL;
    goto LABEL_83;
  }
  TokenHandle = 0LL;
  lpMem = 0LL;
  v32 = sub_140064E7C(v1[1], 0LL);
  if ( v32 )
  {
    v8 = sub_14006DA5C(v47);
    if ( v8 )
    {
      if ( v32 == 1 )
      {
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x4000) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 84LL, &unk_14008AE40, v8);
        }
        v46 = v8;
        *((_DWORD *)v1 + 13) = 2031;
        goto LABEL_34;
      }
    }
  }
  v33 = sub_14001CAA0(*v1);
  if ( v33 )
  {
    memset(String2, 0, sizeof(String2));
    v50 = 16;
    sub_14002FA98(v1[1], String2, &v50);
    if ( (unsigned int)dword_1400A5738 > 5 )
    {
      if ( (unsigned __int8)sub_1400337BC(&dword_1400A5738, 0x200000000000LL) )
      {
        v45 = *(_DWORD *)(v1[2] + 88LL);
        v71 = &v45;
        v72 = 4;
        v73 = 0;
        v34 = v47;
        v48 = wcsicmp(*(const wchar_t **)(v47 + 104), String2) != 0;
        v74 = &v48;
        v75 = 1;
        v76 = 0;
        sub_140033630(v77, *(_QWORD *)(v34 + 104));
        sub_140052FA0(&dword_1400A5738, &unk_14008F92F, v33 + 8, 0LL, 5, v70, (_DWORD)v1 + 56);
      }
    }
  }
  if ( v58 == 1 )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 85LL, &unk_14008AE40);
    }
    sub_1400697D0(v1[2], 2LL, 5LL);
  }
  v1[4] = v47;
  v21 = 0LL;
  v67 = 0LL;
  v50 = 31;
  v62 = 31;
  v8 = 0;
  v20 = 3;
  v46 = 0;
LABEL_164:
  sub_140031124(v64);
  v69[6] = v8;
  v69[4] = 1;
  v69[10] = sub_1400308EC(v64);
  v69[8] = 1;
  WinSqmAddToStream(0LL, 6415LL, 3LL, v69);
  if ( v52 && Sid )
    RtlFreeSid(Sid);
  if ( v21 )
    _guard_dispatch_icall_fptr();
  v39 = lpMem;
  if ( lpMem )
  {
    if ( v54 )
    {
      LsaFreeReturnBuffer(lpMem);
    }
    else
    {
      v40 = GetProcessHeap();
      HeapFree(v40, 0, v39);
    }
  }
  if ( TokenHandle )
    NtClose(TokenHandle);
  if ( v8 )
  {
    sub_1400288A4(*v1);
    *((_DWORD *)v1 + 10) = v8;
    v42 = 1;
  }
  else
  {
    v41 = v20 - 1;
    if ( v41 )
    {
      v44 = v41 - 1;
      if ( !v44 )
      {
        *((_DWORD *)v1 + 10) = 5;
        v42 = 32;
        goto LABEL_178;
      }
      if ( v44 == 1 )
      {
        *((_DWORD *)v1 + 10) = 0;
        v42 = 31;
        goto LABEL_178;
      }
    }
    else
    {
      *((_DWORD *)v1 + 10) = 0;
      sub_1400288A4(*v1);
    }
    v42 = v50;
  }
LABEL_178:
  if ( !v49 && !v55 && !v42 )
    v42 = 1;
  return sub_140012CF0(v42, 0LL);
}
