/*
 * XREFs of sub_140027654 @ 0x140027654
 * Callers:
 *     sub_1400273F0 @ 0x1400273F0 (sub_1400273F0.c)
 * Callees:
 *     sub_14001216C @ 0x14001216C (sub_14001216C.c)
 *     sub_140027CD0 @ 0x140027CD0 (sub_140027CD0.c)
 *     sub_140027EC4 @ 0x140027EC4 (sub_140027EC4.c)
 *     sub_140028140 @ 0x140028140 (sub_140028140.c)
 *     sub_140033404 @ 0x140033404 (sub_140033404.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140055C64 @ 0x140055C64 (sub_140055C64.c)
 *     sub_14005B1C0 @ 0x14005B1C0 (sub_14005B1C0.c)
 */

__int64 __fastcall sub_140027654(__int64 a1, __int64 a2)
{
  const wchar_t **v4; // r14
  unsigned int v5; // edi
  DWORD LastError; // eax
  LPWSTR CommandLineW; // rbx
  WCHAR *v8; // r12
  int v9; // ebx
  const wchar_t **v10; // rax
  int v11; // ebx
  HANDLE v12; // rax
  HANDLE v13; // rax
  int v14; // ebx
  HANDLE v15; // rax
  _QWORD *v16; // rcx
  __int64 v17; // rdx
  const wchar_t *v18; // rbx
  __int64 v19; // rax
  __int64 v20; // rbx
  __int64 v21; // rax
  HANDLE EventW; // rax
  LPWSTR v23; // rax
  HANDLE v24; // rax
  int v26; // [rsp+34h] [rbp-264h] BYREF
  int v27; // [rsp+38h] [rbp-260h] BYREF
  const wchar_t **v28; // [rsp+40h] [rbp-258h]
  WCHAR Filename[264]; // [rsp+50h] [rbp-248h] BYREF

  v4 = 0LL;
  v28 = 0LL;
  v26 = 0;
  v5 = sub_140028140();
  if ( v5 )
    goto LABEL_78;
  LastError = sub_140027EC4(a1 + 172);
  v5 = LastError;
  if ( LastError )
  {
    v16 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_BYTE *)off_1400A5178 + 28) & 0x10) == 0
      || !*((_BYTE *)off_1400A5178 + 25) )
    {
      goto LABEL_78;
    }
    v17 = 13LL;
    goto LABEL_29;
  }
  CommandLineW = GetCommandLineW();
  v27 = 0;
  GetModuleFileNameW(0LL, Filename, 0x104u);
  v8 = Filename;
  if ( *CommandLineW )
    LODWORD(v8) = (_DWORD)CommandLineW;
  sub_140027CD0((_DWORD)v8, 0, 0, (unsigned int)&v26, (__int64)&v27);
  v9 = v26;
  if ( (unsigned int)(v26 - 1) > 0x63 || (unsigned int)(v27 - 2) > 0x27FE )
  {
    SetLastError(0x216u);
    goto LABEL_32;
  }
  v10 = (const wchar_t **)LocalAlloc(v5 + 64, v27 + 8LL * v26);
  v4 = v10;
  if ( !v10 )
  {
    SetLastError(8u);
LABEL_32:
    v28 = 0LL;
    v4 = 0LL;
    goto LABEL_11;
  }
  if ( !(unsigned int)sub_140027CD0((_DWORD)v8, (_DWORD)v10, (int)v10 + 8 * v9, (unsigned int)&v26, (__int64)&v27) )
  {
    LocalFree(v4);
    v4 = 0LL;
  }
  v28 = v4;
  v9 = v26;
LABEL_11:
  if ( !v4 )
  {
    LastError = GetLastError();
    v5 = LastError;
    v16 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_BYTE *)off_1400A5178 + 28) & 0x10) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      goto LABEL_78;
    }
    v17 = 14LL;
    goto LABEL_29;
  }
  v11 = v9 - 1;
  if ( !v11 )
  {
    *(_DWORD *)(a1 + 148) = 0;
    *(_QWORD *)(a1 + 152) = 0LL;
    if ( !(unsigned int)sub_14001216C(a2, (const WCHAR *)L"SimulateDebugSession", 0) )
      goto LABEL_14;
    v18 = L"Debug";
    goto LABEL_69;
  }
  v14 = v11 - 1;
  if ( v14 )
  {
    if ( v14 != 1 )
      goto LABEL_59;
    if ( !wcsicmp(v4[1], L"-type") )
    {
      v18 = L"EHome";
      if ( !wcsicmp(v4[2], L"EHome") )
      {
        *(_DWORD *)(a1 + 148) = 1;
LABEL_70:
        *(_QWORD *)(a1 + 152) = v18;
        goto LABEL_14;
      }
      if ( !wcsicmp(v4[2], L"RAIL") )
      {
        *(_DWORD *)(a1 + 148) = 2;
        *(_QWORD *)(a1 + 152) = L"Rail";
        goto LABEL_14;
      }
      v18 = L"Debug";
      if ( !wcsicmp(v4[2], L"Debug") )
      {
LABEL_69:
        *(_DWORD *)(a1 + 148) = 3;
        goto LABEL_70;
      }
    }
    if ( wcsicmp(v4[1], L"-UserSwitch") )
    {
LABEL_59:
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 0x10) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        v23 = GetCommandLineW();
        sub_140055C64(*((_QWORD *)off_1400A5178 + 2), 19LL, &unk_14008B188, v23);
      }
      v5 = 1639;
      goto LABEL_78;
    }
    *(_DWORD *)(a1 + 148) = 0;
    *(_QWORD *)(a1 + 152) = 0LL;
    *(_DWORD *)(a1 + 240) = 1;
    v19 = -1LL;
    do
      ++v19;
    while ( v4[2][v19] );
    v20 = 2 * v19 + 2;
    v21 = sub_140033404(v20);
    *(_QWORD *)(a1 + 248) = v21;
    if ( v21 )
    {
      sub_14005B1C0(v21, v20, v4[2]);
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 0x10) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 5u )
      {
        sub_140055C64(*((_QWORD *)off_1400A5178 + 2), 17LL, &unk_14008B188, *(_QWORD *)(a1 + 248));
      }
    }
    EventW = CreateEventW(0LL, 0, 0, 0LL);
    *(_QWORD *)(a1 + 264) = EventW;
    if ( !EventW )
    {
      LastError = GetLastError();
      v5 = LastError;
      v16 = off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_BYTE *)off_1400A5178 + 28) & 0x10) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 2u )
      {
        goto LABEL_78;
      }
      v17 = 18LL;
      goto LABEL_29;
    }
  }
  else
  {
    if ( !wcsicmp(v4[1], L"-SpecialSession") )
    {
      *(_DWORD *)(a1 + 148) = 0;
      *(_QWORD *)(a1 + 152) = 0LL;
      *(_DWORD *)(a1 + 232) = 1;
      v15 = CreateEventW(0LL, 0, 0, 0LL);
      *(_QWORD *)(a1 + 264) = v15;
      if ( v15 )
        goto LABEL_14;
      LastError = GetLastError();
      v5 = LastError;
      v16 = off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_BYTE *)off_1400A5178 + 28) & 0x10) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 2u )
      {
        goto LABEL_78;
      }
      v17 = 15LL;
LABEL_29:
      sub_140055C28(v16[2], v17, &unk_14008B188, LastError);
      goto LABEL_78;
    }
    if ( !wcsicmp(v4[1], L"-CachedTerminalSession") )
    {
      *(_DWORD *)(a1 + 148) = 0;
      *(_QWORD *)(a1 + 152) = 0LL;
      *(_DWORD *)(a1 + 236) = 1;
      v24 = CreateEventW(0LL, 0, 0, 0LL);
      *(_QWORD *)(a1 + 264) = v24;
      if ( !v24 )
      {
        LastError = GetLastError();
        v5 = LastError;
        v16 = off_1400A5178;
        if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
          || (*((_BYTE *)off_1400A5178 + 28) & 0x10) == 0
          || *((_BYTE *)off_1400A5178 + 25) < 2u )
        {
          goto LABEL_78;
        }
        v17 = 16LL;
        goto LABEL_29;
      }
    }
  }
LABEL_14:
  v12 = CreateEventW(0LL, 1, 0, 0LL);
  *(_QWORD *)(a1 + 288) = v12;
  if ( !v12 )
  {
    LastError = GetLastError();
    v5 = LastError;
    v16 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_BYTE *)off_1400A5178 + 28) & 0x10) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      goto LABEL_78;
    }
    v17 = 20LL;
    goto LABEL_29;
  }
  v13 = CreateEventW(0LL, 0, 0, 0LL);
  *(_QWORD *)(a1 + 304) = v13;
  if ( v13 )
  {
    *(_DWORD *)(a1 + 296) = PowerDeterminePlatformRoleEx(2LL);
    *(_QWORD *)(a1 + 80) = a2;
    *(_QWORD *)(a2 + 264) = a1;
    goto LABEL_78;
  }
  LastError = GetLastError();
  v5 = LastError;
  v16 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 0x10) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    v17 = 21LL;
    goto LABEL_29;
  }
LABEL_78:
  if ( v4 )
    LocalFree(v4);
  return v5;
}
