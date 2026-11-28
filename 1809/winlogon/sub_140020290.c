/*
 * XREFs of sub_140020290 @ 0x140020290
 * Callers:
 *     sub_14001F2B0 @ 0x14001F2B0 (sub_14001F2B0.c)
 * Callees:
 *     sub_1400205F0 @ 0x1400205F0 (sub_1400205F0.c)
 *     sub_1400214E0 @ 0x1400214E0 (sub_1400214E0.c)
 *     sub_14002F6B8 @ 0x14002F6B8 (sub_14002F6B8.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140055C64 @ 0x140055C64 (sub_140055C64.c)
 *     sub_140055CC4 @ 0x140055CC4 (sub_140055CC4.c)
 *     sub_140064DB0 @ 0x140064DB0 (sub_140064DB0.c)
 *     sub_1400666F0 @ 0x1400666F0 (sub_1400666F0.c)
 *     sub_140076EB0 @ 0x140076EB0 (sub_140076EB0.c)
 *     sub_14007748C @ 0x14007748C (sub_14007748C.c)
 *     sub_1400776A4 @ 0x1400776A4 (sub_1400776A4.c)
 */

__int64 __fastcall sub_140020290(__int64 a1, __int64 a2, int a3, unsigned int *a4, int *a5, _QWORD *a6)
{
  int *v6; // r15
  unsigned __int64 v9; // r12
  _WORD *v10; // rsi
  __int64 v11; // rbx
  ULONGLONG TickCount64; // r14
  unsigned int v13; // r8d
  SC_HANDLE v14; // rcx
  __int64 v16; // rax
  bool v17; // zf
  const WCHAR *v18; // r15
  int v19; // esi
  int v20; // eax
  DWORD v21; // esi
  _QWORD *v22; // rcx
  __int64 v23; // rdx
  unsigned __int16 v24; // ax
  int v25; // r8d
  DWORD LastError; // eax
  SC_HANDLE v27; // rax
  __int64 v28; // rcx
  int v29; // eax
  void *v30; // rcx
  unsigned int v31; // eax
  DWORD v32; // eax
  _QWORD *v33; // r10
  __int64 v34; // rdx
  const wchar_t *v35; // rcx
  unsigned int *v36; // rsi
  __int64 v37; // r9
  _QWORD *v38; // rax
  unsigned int v39; // [rsp+30h] [rbp-59h] BYREF
  int v40; // [rsp+34h] [rbp-55h] BYREF
  int v41; // [rsp+38h] [rbp-51h]
  int v42; // [rsp+3Ch] [rbp-4Dh] BYREF
  __int64 v43; // [rsp+40h] [rbp-49h]
  int v44; // [rsp+48h] [rbp-41h]
  HANDLE TokenHandle; // [rsp+50h] [rbp-39h] BYREF
  int *v46; // [rsp+58h] [rbp-31h]
  unsigned int *v47; // [rsp+60h] [rbp-29h]
  _QWORD *v48; // [rsp+68h] [rbp-21h]
  _WORD *v49; // [rsp+70h] [rbp-19h] BYREF
  int v50; // [rsp+78h] [rbp-11h]
  int v51; // [rsp+7Ch] [rbp-Dh]
  __int64 v52; // [rsp+80h] [rbp-9h] BYREF
  int v53; // [rsp+88h] [rbp-1h]
  int v54; // [rsp+8Ch] [rbp+3h]

  v6 = a5;
  v46 = a5;
  v9 = 60000LL;
  v48 = a6;
  v10 = (_WORD *)a2;
  v47 = a4;
  v43 = a1;
  v41 = -1;
  v40 = 1;
  v42 = 1;
  v44 = 1;
  if ( !a2 )
    v10 = &unk_14008B080;
  v11 = -1LL;
  if ( RegHandle && EtwEventEnabled(RegHandle, &stru_140088118) )
  {
    v49 = v10;
    v16 = -1LL;
    do
      v17 = v10[++v16] == 0;
    while ( !v17 );
    v50 = 2 * v16 + 2;
    v51 = 0;
    EtwEventWrite(RegHandle, &stru_140088118, 1u, (PEVENT_DATA_DESCRIPTOR)&v49);
  }
  TickCount64 = GetTickCount64();
  if ( !wcsicmp(*(const wchar_t **)(a2 + 576), L"TrustedInstaller") )
  {
    v41 = sub_140076EB0(v43, a2, &v40, &v42);
    if ( v41 == 1 )
      v9 = 600000LL;
  }
  if ( !*(_DWORD *)(a2 + 600) )
    goto LABEL_7;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C64(*((_QWORD *)off_1400A5178 + 2), 55LL, &unk_14008B728, *(_QWORD *)(a2 + 576));
  }
  v18 = *(const WCHAR **)(a2 + 576);
  v19 = 0;
  TokenHandle = 0LL;
  if ( !NtCurrentTeb()->IsImpersonating )
    goto LABEL_27;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 16LL, &unk_14008B798);
  }
  v20 = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 0xCu, 1u, &TokenHandle);
  if ( v20 >= 0 )
  {
    RevertToSelf();
    v19 = 1;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 17LL, &unk_14008B798);
    }
LABEL_27:
    sub_1400214E0(v18);
    if ( v19 )
    {
      if ( !SetThreadToken(0LL, TokenHandle) )
      {
        LastError = GetLastError();
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 18LL, &unk_14008B798, LastError);
        }
      }
      CloseHandle(TokenHandle);
    }
    goto LABEL_30;
  }
  RtlNtStatusToDosError(v20);
LABEL_30:
  v6 = v46;
LABEL_7:
  v39 = sub_1400205F0((LPCWCH)a2);
  v13 = v39;
  if ( !v39 )
    goto LABEL_8;
  v21 = 50;
  while ( 1 )
  {
    v22 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140064DB0(*((_QWORD *)off_1400A5178 + 2), 56, (unsigned int)&unk_14008B728, a2, v13);
      v13 = v39;
      v22 = off_1400A5178;
    }
    if ( !a3 )
      break;
    v40 = 0;
    if ( v13 != 1753 )
      break;
    if ( GetTickCount64() - TickCount64 >= v9 )
      goto LABEL_94;
    if ( !*(_QWORD *)(v43 + 32) )
    {
      v27 = OpenSCManagerW(0LL, 0LL, 1u);
      v28 = v43;
      *(_QWORD *)(v43 + 32) = v27;
      if ( !*(_QWORD *)(v28 + 32) )
      {
LABEL_72:
        v29 = v41;
        goto LABEL_73;
      }
    }
    v29 = v41;
    if ( v41 == -1 )
      goto LABEL_71;
    if ( v41 == 1 )
    {
      if ( GetTickCount() - *(_DWORD *)(a2 + 592) <= 0x1388 )
        goto LABEL_72;
LABEL_71:
      v29 = sub_140076EB0(v43, a2, &v40, &v42);
      v41 = v29;
    }
LABEL_73:
    if ( !*(_QWORD *)(v43 + 32) )
      goto LABEL_89;
    if ( !v29 )
    {
      v40 = 1;
LABEL_94:
      v22 = off_1400A5178;
      v13 = v39;
      break;
    }
    if ( v44 )
    {
      v44 = 0;
      v30 = off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 4u )
      {
        sub_1400666F0(*((_QWORD *)off_1400A5178 + 2), 57, (unsigned int)&unk_14008B728, a2, *(_QWORD *)(a2 + 576));
      }
      v31 = sub_14007748C(v30, a2, (unsigned int)v9);
      if ( v31 && v31 != 1053 )
      {
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 58LL, &unk_14008B728, v31);
        }
        Sleep(v21);
        v32 = v21 + 50;
        if ( v21 >= 0xFA )
          v32 = v21;
        v21 = v32;
      }
    }
    else
    {
LABEL_89:
      Sleep(v21);
      if ( v21 < 0xFA )
        v21 += 50;
    }
    v39 = sub_1400205F0((LPCWCH)a2);
    v13 = v39;
    if ( !v39 )
      goto LABEL_8;
  }
  if ( !v13 )
    goto LABEL_8;
  if ( !v42 )
  {
    if ( v22 != &off_1400A5178 && (*((_BYTE *)v22 + 28) & 1) != 0 && *((_BYTE *)v22 + 25) >= 4u )
    {
      sub_1400666F0(v22[2], 59, (unsigned int)&unk_14008B728, a2, *(_QWORD *)(a2 + 576));
      v13 = v39;
    }
    goto LABEL_8;
  }
  if ( a3 )
    v23 = 2147489651LL;
  else
    v23 = 2147489648LL;
  if ( *(_DWORD *)(a2 + 596) )
    v24 = 2;
  else
    v24 = 4;
  sub_14002F6B8(v24, v23, 4LL, &v39, 1, a2);
  if ( !a3 )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140064DB0(*((_QWORD *)off_1400A5178 + 2), 64, (unsigned int)&unk_14008B728, a2, v39);
    }
LABEL_44:
    v13 = v39;
    goto LABEL_45;
  }
  if ( !v40 )
  {
    v33 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_BYTE *)off_1400A5178 + 28) & 1) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      goto LABEL_117;
    }
    v35 = L"Non-admin";
    if ( v39 != 1753 )
      v35 = L"All";
    sub_1400776A4(*((_QWORD *)off_1400A5178 + 2), (unsigned int)L"All", v25, a2, v39, (__int64)v35);
LABEL_116:
    v33 = off_1400A5178;
    goto LABEL_117;
  }
  if ( !*(_DWORD *)(a2 + 596) )
  {
    v33 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_BYTE *)off_1400A5178 + 28) & 1) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 3u )
    {
      goto LABEL_117;
    }
    v34 = 61LL;
LABEL_105:
    sub_140055C64(v33[2], v34, &unk_14008B728, a2);
    goto LABEL_116;
  }
  v33 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 3u )
  {
    v34 = 60LL;
    goto LABEL_105;
  }
LABEL_117:
  if ( !*(_DWORD *)(a2 + 596) && v40 )
    goto LABEL_44;
  v36 = v47;
  v37 = *v47;
  if ( (_DWORD)v37 )
  {
    if ( (_DWORD)v37 != 1753 )
      goto LABEL_44;
  }
  if ( v33 != &off_1400A5178 && (*((_BYTE *)v33 + 28) & 1) != 0 && *((_BYTE *)v33 + 25) >= 4u )
    sub_140055CC4(v33[2], 63LL, &unk_14008B728, v37, v39);
  v38 = v48;
  v13 = v39;
  *v36 = v39;
  *v38 = a2;
LABEL_45:
  *v6 = v40;
LABEL_8:
  v14 = *(SC_HANDLE *)(a2 + 584);
  if ( v14 )
  {
    CloseServiceHandle(v14);
    v13 = v39;
    *(_QWORD *)(a2 + 584) = 0LL;
  }
  if ( !RegHandle )
    return v13;
  if ( EtwEventEnabled(RegHandle, &stru_140088108) )
  {
    v52 = a2;
    do
      v17 = *(_WORD *)(a2 + 2 * v11++ + 2) == 0;
    while ( !v17 );
    v53 = 2 * v11 + 2;
    v54 = 0;
    EtwEventWrite(RegHandle, &stru_140088108, 1u, (PEVENT_DATA_DESCRIPTOR)&v52);
  }
  return v39;
}
