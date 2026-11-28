/*
 * XREFs of ?_ToggleColorFiltering@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x1802683E0
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x18009DE40 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x180033DFC (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180057660 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall CImmersiveHotkeyNotification::_ToggleColorFiltering(CImmersiveHotkeyNotification *this)
{
  int v1; // eax
  HRESULT v2; // ebx
  unsigned int v3; // edx
  int v5; // eax
  int v6; // eax
  int v7; // eax
  wchar_t *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rax
  wchar_t *v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  char *v14; // rax
  wchar_t v15; // r9
  wchar_t *v16; // rax
  wchar_t *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rax
  wchar_t *v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  char *v23; // rax
  wchar_t v24; // r9
  wchar_t *v25; // rax
  unsigned int isActive; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE settingsPath[76]; // [rsp+50h] [rbp-B8h] OVERLAPPED BYREF
  wchar_t args[64]; // [rsp+A0h] [rbp-68h] BYREF
  WCHAR szwinsysPath[268]; // [rsp+120h] [rbp+18h] BYREF
  void *retaddr; // [rsp+350h] [rbp+248h]

  wcscpy(&args[4], L"/colorfiltershortcut");
  *(_DWORD *)settingsPath = 0;
  *(_DWORD *)&settingsPath[4] = 0;
  wcscpy((wchar_t *)&settingsPath[8], L"Software\\Microsoft\\ColorFiltering");
  memset_0(&args[25], 0, 0x56uLL);
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         (const wchar_t *)&settingsPath[8],
         L"HotkeyEnabled",
         (unsigned int *)&settingsPath[4]) >= 0 )
  {
    v5 = *(_DWORD *)&settingsPath[4];
  }
  else
  {
    isActive = 0;
    v1 = _RegSetKeyValueWithSDDL(
           (HKEY__ *)0xFFFFFFFF80000001LL,
           (const wchar_t *)&settingsPath[8],
           L"HotkeyEnabled",
           4u,
           (BYTE *)&isActive,
           4u);
    v2 = v1;
    if ( v1 > 0 )
      v2 = (unsigned __int16)v1 | 0x80070000;
    if ( v2 < 0 )
    {
      v3 = 827;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v3,
        "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
        v2);
      return (unsigned int)v2;
    }
    v5 = 0;
    *(_DWORD *)&settingsPath[4] = 0;
  }
  if ( v5 )
  {
    if ( SHRegGetDWORD(HKEY_CURRENT_USER, (const wchar_t *)&settingsPath[8], L"Active", (unsigned int *)settingsPath) >= 0 )
    {
      *(_DWORD *)settingsPath = *(_DWORD *)settingsPath == 0;
      isActive = *(_DWORD *)settingsPath;
      v7 = _RegSetKeyValueWithSDDL(
             (HKEY__ *)0xFFFFFFFF80000001LL,
             (const wchar_t *)&settingsPath[8],
             L"Active",
             4u,
             (BYTE *)&isActive,
             4u);
      v2 = v7;
      if ( v7 > 0 )
        v2 = (unsigned __int16)v7 | 0x80070000;
      if ( v2 < 0 )
      {
        v3 = 849;
        goto LABEL_6;
      }
      if ( !*(_DWORD *)settingsPath )
      {
        v8 = &args[4];
        v9 = 64LL;
        do
        {
          if ( !*v8 )
            break;
          ++v8;
          --v9;
        }
        while ( v9 );
        v10 = v9 ? 64 - v9 : 0LL;
        if ( v9 )
        {
          v11 = &args[v10 + 4];
          v12 = 64 - v10;
          if ( 64 != v10 )
          {
            v13 = 2147483646LL;
            v14 = (char *)((char *)L" /resettransferkeys" - (char *)v11);
            do
            {
              if ( !v13 )
                break;
              v15 = *(wchar_t *)((char *)v11 + (_QWORD)v14);
              if ( !v15 )
                break;
              *v11 = v15;
              --v13;
              ++v11;
              --v12;
            }
            while ( v12 );
          }
          v16 = v11 - 1;
          if ( v12 )
            v16 = v11;
          *v16 = 0;
        }
      }
    }
    else
    {
      isActive = 1;
      v6 = _RegSetKeyValueWithSDDL(
             (HKEY__ *)0xFFFFFFFF80000001LL,
             (const wchar_t *)&settingsPath[8],
             L"Active",
             4u,
             (BYTE *)&isActive,
             4u);
      v2 = v6;
      if ( v6 > 0 )
        v2 = (unsigned __int16)v6 | 0x80070000;
      if ( v2 < 0 )
      {
        v3 = 843;
        goto LABEL_6;
      }
    }
    memset_0(&szwinsysPath[4], 0, 0x208uLL);
    v2 = SHGetFolderPathW(0LL, 37, 0LL, 0, &szwinsysPath[4]);
    if ( v2 < 0 )
    {
      v3 = 858;
      goto LABEL_6;
    }
    v17 = &szwinsysPath[4];
    v18 = 260LL;
    do
    {
      if ( !*v17 )
        break;
      ++v17;
      --v18;
    }
    while ( v18 );
    if ( v18 )
      v19 = 260 - v18;
    else
      v19 = 0LL;
    if ( v18 )
    {
      v20 = &szwinsysPath[v19 + 4];
      v21 = 260 - v19;
      if ( 260 != v19 )
      {
        v22 = 2147483646LL;
        v23 = (char *)((char *)L"\\atbroker.exe" - (char *)v20);
        do
        {
          if ( !v22 )
            break;
          v24 = *(wchar_t *)((char *)v20 + (_QWORD)v23);
          if ( !v24 )
            break;
          *v20 = v24;
          --v22;
          ++v20;
          --v21;
        }
        while ( v21 );
      }
      v25 = v20 - 1;
      if ( v21 )
        v25 = v20;
      *v25 = 0;
    }
    ShellExecuteW(0LL, 0LL, &szwinsysPath[4], &args[4], 0LL, 1);
  }
  return 0LL;
}
