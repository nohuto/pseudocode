/*
 * XREFs of ?_ToggleColorFiltering@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18027714C
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x1800E7200 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180069660 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800749CC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 */

__int64 __fastcall CImmersiveHotkeyNotification::_ToggleColorFiltering(CImmersiveHotkeyNotification *this)
{
  int v1; // eax
  HRESULT v2; // ebx
  int v4; // eax
  HRESULT v5; // ebx
  wchar_t *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rax
  wchar_t *v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  char *v12; // rax
  wchar_t v13; // r9
  wchar_t *v14; // rax
  int v15; // eax
  unsigned int v16; // ebx
  wchar_t *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rax
  wchar_t *v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  char *v23; // rax
  wchar_t v24; // r9
  wchar_t *v25; // rax
  unsigned int isActive; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int Data; // [rsp+38h] [rbp-C8h] BYREF
  wchar_t settingsPath[40]; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t args[64]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR szwinsysPath[264]; // [rsp+110h] [rbp+10h] BYREF
  void *retaddr; // [rsp+338h] [rbp+238h]

  wcscpy(args, L"/colorfiltershortcut");
  isActive = 0;
  wcscpy(settingsPath, L"Software\\Microsoft\\ColorFiltering");
  memset_0(&args[21], 0, 0x56uLL);
  if ( SHRegGetDWORD(HKEY_CURRENT_USER, settingsPath, L"Active", &isActive) >= 0 )
  {
    isActive = isActive == 0;
    Data = isActive;
    v4 = _RegSetKeyValue((HKEY__ *)0xFFFFFFFF80000001LL, settingsPath, L"Active", 4u, (BYTE *)&Data, 4u);
    v5 = v4;
    if ( v4 > 0 )
      v5 = (unsigned __int16)v4 | 0x80070000;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x315u,
        "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
        v5);
      return (unsigned int)v5;
    }
    if ( !isActive )
    {
      v6 = args;
      v7 = 64LL;
      do
      {
        if ( !*v6 )
          break;
        ++v6;
        --v7;
      }
      while ( v7 );
      v8 = v7 ? 64 - v7 : 0LL;
      if ( v7 )
      {
        v9 = &args[v8];
        v10 = 64 - v8;
        if ( 64 != v8 )
        {
          v11 = 2147483646LL;
          v12 = (char *)((char *)L" /resettransferkeys" - (char *)v9);
          do
          {
            if ( !v11 )
              break;
            v13 = *(wchar_t *)((char *)v9 + (_QWORD)v12);
            if ( !v13 )
              break;
            *v9 = v13;
            --v11;
            ++v9;
            --v10;
          }
          while ( v10 );
        }
        v14 = v9 - 1;
        if ( v10 )
          v14 = v9;
        *v14 = 0;
      }
    }
  }
  else
  {
    Data = 1;
    v1 = _RegSetKeyValue((HKEY__ *)0xFFFFFFFF80000001LL, settingsPath, L"Active", 4u, (BYTE *)&Data, 4u);
    v2 = v1;
    if ( v1 > 0 )
      v2 = (unsigned __int16)v1 | 0x80070000;
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x30Fu,
        "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
        v2);
      return (unsigned int)v2;
    }
  }
  memset_0(szwinsysPath, 0, 0x208uLL);
  v15 = SHGetFolderPathW(0LL, 37, 0LL, 0, szwinsysPath);
  v16 = v15;
  if ( v15 >= 0 )
  {
    v17 = szwinsysPath;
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
      v20 = &szwinsysPath[v19];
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
    ShellExecuteW(0LL, 0LL, szwinsysPath, args, 0LL, 1);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x31Eu,
      "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      v15);
    return v16;
  }
}
