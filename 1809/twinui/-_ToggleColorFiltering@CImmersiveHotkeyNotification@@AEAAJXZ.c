/*
 * XREFs of ?_ToggleColorFiltering@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18024CF4C
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x180244820 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800232A8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180023A08 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 */

__int64 __fastcall CImmersiveHotkeyNotification::_ToggleColorFiltering(CImmersiveHotkeyNotification *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  unsigned int v7; // ebx
  WCHAR *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rax
  WCHAR *v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  char *v14; // rax
  WCHAR v15; // r9
  WCHAR *v16; // rax
  HRESULT v17; // eax
  unsigned __int32 v18; // ebx
  WCHAR *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rax
  WCHAR *v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  char *v25; // rax
  WCHAR v26; // r9
  WCHAR *v27; // rax
  int v28; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v29; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v30; // [rsp+3Ch] [rbp-C4h] BYREF
  unsigned __int16 v31[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v32; // [rsp+44h] [rbp-BCh]
  int v33; // [rsp+48h] [rbp-B8h]
  int v34; // [rsp+4Ch] [rbp-B4h]
  int v35; // [rsp+50h] [rbp-B0h]
  int v36; // [rsp+54h] [rbp-ACh]
  int v37; // [rsp+58h] [rbp-A8h]
  int v38; // [rsp+5Ch] [rbp-A4h]
  int v39; // [rsp+60h] [rbp-A0h]
  int v40; // [rsp+64h] [rbp-9Ch]
  int v41; // [rsp+68h] [rbp-98h]
  int v42; // [rsp+6Ch] [rbp-94h]
  int v43; // [rsp+70h] [rbp-90h]
  int v44; // [rsp+74h] [rbp-8Ch]
  int v45; // [rsp+78h] [rbp-88h]
  int v46; // [rsp+7Ch] [rbp-84h]
  int v47; // [rsp+80h] [rbp-80h]
  WCHAR Parameters[21]; // [rsp+90h] [rbp-70h] BYREF
  char v49[86]; // [rsp+BAh] [rbp-46h] BYREF
  WCHAR File[264]; // [rsp+110h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+238h]

  wcscpy((wchar_t *)Parameters, L"/colorfiltershortcut");
  v29 = 0;
  v30 = 0;
  *(_DWORD *)v31 = 7274579;
  v32 = 7602278;
  v33 = 6357111;
  v34 = 6619250;
  v35 = 5046364;
  v36 = 6488169;
  v37 = 7274610;
  v38 = 7274611;
  v39 = 7602278;
  v40 = 4391004;
  v41 = 7077999;
  v42 = 7471215;
  v43 = 6881350;
  v44 = 7602284;
  v45 = 7471205;
  v46 = 7209065;
  v47 = 103;
  memset_0(v49, 0, sizeof(v49));
  if ( SHRegGetDWORD(HKEY_CURRENT_USER, (const WCHAR *)v31, (const WCHAR *)L"HotkeyEnabled", &v30) >= 0 )
  {
    if ( v30 )
    {
      if ( SHRegGetDWORD(HKEY_CURRENT_USER, (const WCHAR *)v31, (const WCHAR *)L"Active", &v29) >= 0 )
      {
        v29 = v29 == 0;
        v28 = v29;
        v6 = _RegSetKeyValue(HKEY_CURRENT_USER, (const WCHAR *)v31, (const WCHAR *)L"Active", 4u, (BYTE *)&v28, 4u);
        v7 = v6;
        if ( v6 > 0 )
          v7 = (unsigned __int16)v6 | 0x80070000;
        if ( (v7 & 0x80000000) != 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x37D,
            (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
            (const char *)v7);
          return v7;
        }
        if ( !v29 )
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
        v28 = 1;
        v4 = _RegSetKeyValue(HKEY_CURRENT_USER, (const WCHAR *)v31, (const WCHAR *)L"Active", 4u, (BYTE *)&v28, 4u);
        v5 = v4;
        if ( v4 > 0 )
          v5 = (unsigned __int16)v4 | 0x80070000;
        if ( (v5 & 0x80000000) != 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x377,
            (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
            (const char *)v5);
          return v5;
        }
      }
      memset_0(File, 0, 0x208uLL);
      v17 = SHGetFolderPathW(0LL, 37, 0LL, 0, File);
      v18 = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x386,
          (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
          (const char *)(unsigned int)v17);
        return v18;
      }
      v19 = File;
      v20 = 260LL;
      do
      {
        if ( !*v19 )
          break;
        ++v19;
        --v20;
      }
      while ( v20 );
      if ( v20 )
        v21 = 260 - v20;
      else
        v21 = 0LL;
      if ( v20 )
      {
        v22 = &File[v21];
        v23 = 260 - v21;
        if ( 260 != v21 )
        {
          v24 = 2147483646LL;
          v25 = (char *)((char *)L"\\atbroker.exe" - (char *)v22);
          do
          {
            if ( !v24 )
              break;
            v26 = *(WCHAR *)((char *)v22 + (_QWORD)v25);
            if ( !v26 )
              break;
            *v22 = v26;
            --v24;
            ++v22;
            --v23;
          }
          while ( v23 );
        }
        v27 = v22 - 1;
        if ( v23 )
          v27 = v22;
        *v27 = 0;
      }
      ShellExecuteW(0LL, 0LL, File, Parameters, 0LL, 1);
    }
  }
  else
  {
    v28 = 0;
    v1 = _RegSetKeyValue(HKEY_CURRENT_USER, (const WCHAR *)v31, (const WCHAR *)L"HotkeyEnabled", 4u, (BYTE *)&v28, 4u);
    v2 = v1;
    if ( v1 > 0 )
      v2 = (unsigned __int16)v1 | 0x80070000;
    if ( (v2 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x367,
        (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
        (const char *)v2);
      return v2;
    }
  }
  return 0LL;
}
