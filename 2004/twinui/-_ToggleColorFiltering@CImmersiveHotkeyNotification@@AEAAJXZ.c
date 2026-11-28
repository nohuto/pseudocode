/*
 * XREFs of ?_ToggleColorFiltering@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180241190
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x1800B0510 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800451D8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x1800874CC (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B8681 (memset_0.c)
 */

__int64 __fastcall CImmersiveHotkeyNotification::_ToggleColorFiltering(CImmersiveHotkeyNotification *this)
{
  int v1; // eax
  int v2; // ebx
  __int64 v3; // rdx
  unsigned int v5; // eax
  int v6; // eax
  int v7; // eax
  WCHAR *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rax
  WCHAR *v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  char *v14; // rax
  WCHAR v15; // r9
  WCHAR *v16; // rax
  WCHAR *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rax
  WCHAR *v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  char *v23; // rax
  WCHAR v24; // r9
  WCHAR *v25; // rax
  int v26; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v27; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v28; // [rsp+54h] [rbp-B4h] BYREF
  unsigned __int16 v29[2]; // [rsp+58h] [rbp-B0h] BYREF
  int v30; // [rsp+5Ch] [rbp-ACh]
  int v31; // [rsp+60h] [rbp-A8h]
  int v32; // [rsp+64h] [rbp-A4h]
  int v33; // [rsp+68h] [rbp-A0h]
  int v34; // [rsp+6Ch] [rbp-9Ch]
  int v35; // [rsp+70h] [rbp-98h]
  int v36; // [rsp+74h] [rbp-94h]
  int v37; // [rsp+78h] [rbp-90h]
  int v38; // [rsp+7Ch] [rbp-8Ch]
  int v39; // [rsp+80h] [rbp-88h]
  int v40; // [rsp+84h] [rbp-84h]
  int v41; // [rsp+88h] [rbp-80h]
  int v42; // [rsp+8Ch] [rbp-7Ch]
  int v43; // [rsp+90h] [rbp-78h]
  int v44; // [rsp+94h] [rbp-74h]
  int v45; // [rsp+98h] [rbp-70h]
  WCHAR Parameters[21]; // [rsp+A8h] [rbp-60h] BYREF
  char v47[86]; // [rsp+D2h] [rbp-36h] BYREF
  WCHAR File[264]; // [rsp+128h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+350h] [rbp+248h]

  wcscpy((wchar_t *)Parameters, L"/colorfiltershortcut");
  v27 = 0;
  v28 = 0;
  *(_DWORD *)v29 = 7274579;
  v30 = 7602278;
  v31 = 6357111;
  v32 = 6619250;
  v33 = 5046364;
  v34 = 6488169;
  v35 = 7274610;
  v36 = 7274611;
  v37 = 7602278;
  v38 = 4391004;
  v39 = 7077999;
  v40 = 7471215;
  v41 = 6881350;
  v42 = 7602284;
  v43 = 7471205;
  v44 = 7209065;
  v45 = 103;
  memset_0(v47, 0, sizeof(v47));
  if ( SHRegGetDWORD(HKEY_CURRENT_USER, (const WCHAR *)v29, (const WCHAR *)L"HotkeyEnabled", &v28) >= 0 )
  {
    v5 = v28;
  }
  else
  {
    v26 = 0;
    v1 = _RegSetKeyValueWithSDDL(
           HKEY_CURRENT_USER,
           (const WCHAR *)v29,
           (const WCHAR *)L"HotkeyEnabled",
           4u,
           (BYTE *)&v26,
           4u);
    v2 = v1;
    if ( v1 > 0 )
      v2 = (unsigned __int16)v1 | 0x80070000;
    if ( v2 < 0 )
    {
      v3 = 828LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v3,
        (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
        (const char *)(unsigned int)v2);
      return (unsigned int)v2;
    }
    v5 = 0;
    v28 = 0;
  }
  if ( v5 )
  {
    if ( SHRegGetDWORD(HKEY_CURRENT_USER, (const WCHAR *)v29, (const WCHAR *)L"Active", &v27) >= 0 )
    {
      v27 = v27 == 0;
      v26 = v27;
      v7 = _RegSetKeyValueWithSDDL(
             HKEY_CURRENT_USER,
             (const WCHAR *)v29,
             (const WCHAR *)L"Active",
             4u,
             (BYTE *)&v26,
             4u);
      v2 = v7;
      if ( v7 > 0 )
        v2 = (unsigned __int16)v7 | 0x80070000;
      if ( v2 < 0 )
      {
        v3 = 850LL;
        goto LABEL_6;
      }
      if ( !v27 )
      {
        v8 = Parameters;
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
          v11 = &Parameters[v10];
          v12 = 64 - v10;
          if ( 64 != v10 )
          {
            v13 = 2147483646LL;
            v14 = (char *)((char *)L" /resettransferkeys" - (char *)v11);
            do
            {
              if ( !v13 )
                break;
              v15 = *(WCHAR *)((char *)v11 + (_QWORD)v14);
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
      v26 = 1;
      v6 = _RegSetKeyValueWithSDDL(
             HKEY_CURRENT_USER,
             (const WCHAR *)v29,
             (const WCHAR *)L"Active",
             4u,
             (BYTE *)&v26,
             4u);
      v2 = v6;
      if ( v6 > 0 )
        v2 = (unsigned __int16)v6 | 0x80070000;
      if ( v2 < 0 )
      {
        v3 = 844LL;
        goto LABEL_6;
      }
    }
    memset_0(File, 0, 0x208uLL);
    v2 = SHGetFolderPathW(0LL, 37, 0LL, 0, File);
    if ( v2 < 0 )
    {
      v3 = 859LL;
      goto LABEL_6;
    }
    v17 = File;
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
      v20 = &File[v19];
      v21 = 260 - v19;
      if ( 260 != v19 )
      {
        v22 = 2147483646LL;
        v23 = (char *)((char *)L"\\atbroker.exe" - (char *)v20);
        do
        {
          if ( !v22 )
            break;
          v24 = *(WCHAR *)((char *)v20 + (_QWORD)v23);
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
    ShellExecuteW(0LL, 0LL, File, Parameters, 0LL, 1);
  }
  return 0LL;
}
