/*
 * XREFs of Shell_NotifyIconGetRect @ 0x1800FE470
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BFAF0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

HRESULT __stdcall Shell_NotifyIconGetRect(const NOTIFYICONIDENTIFIER *identifier, RECT *iconLocation)
{
  HRESULT v4; // esi
  __int64 v5; // rax
  HWND WindowW; // r14
  int hWnd; // ecx
  GUID guidItem; // xmm0
  HWND v9; // r8
  UINT uID; // ecx
  int v11; // eax
  int v12; // r15d
  ULONG_PTR v13; // rdx
  __int64 v15; // rcx
  HWND v16; // r8
  HWND v17; // r8
  LONG v18; // edx
  LONG v19; // r8d
  ULONG_PTR v20; // rcx
  UINT fuFlags; // [rsp+20h] [rbp-49h]
  LPARAM lParam; // [rsp+40h] [rbp-29h] BYREF
  int v23; // [rsp+48h] [rbp-21h]
  int *v24; // [rsp+50h] [rbp-19h]
  ULONG_PTR dwResult; // [rsp+58h] [rbp-11h] BYREF
  int v26; // [rsp+60h] [rbp-9h] BYREF
  int v27; // [rsp+64h] [rbp-5h]
  int v28; // [rsp+68h] [rbp-1h]
  int v29; // [rsp+6Ch] [rbp+3h]
  int v30; // [rsp+70h] [rbp+7h]
  UINT v31; // [rsp+74h] [rbp+Bh]
  GUID v32; // [rsp+78h] [rbp+Fh]
  ULONG_PTR lpdwResult; // [rsp+88h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v4 = -2147467259;
  if ( !identifier || !iconLocation )
    return -2147467261;
  *(_QWORD *)&iconLocation->left = 0LL;
  *(_QWORD *)&iconLocation->right = 0LL;
  v5 = *(_QWORD *)&identifier->guidItem.Data1 - *(_QWORD *)&GUID_ShellNotifyTaskbarOffset.Data1;
  if ( !v5 )
    v5 = *(_QWORD *)identifier->guidItem.Data4 - *(_QWORD *)GUID_ShellNotifyTaskbarOffset.Data4;
  if ( v5 )
  {
    WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
    if ( WindowW )
    {
      if ( identifier->cbSize == 40 )
      {
        hWnd = (int)identifier->hWnd;
        guidItem = identifier->guidItem;
        v9 = identifier->hWnd;
        v29 = 0;
        v30 = hWnd;
        uID = identifier->uID;
        v24 = &v26;
        v31 = uID;
        v28 = 32;
        v32 = guidItem;
        v26 = 880096291;
        lParam = 3LL;
        v23 = 40;
        v27 = 2;
        v11 = SendMessageTimeoutW(WindowW, 0x4Au, (WPARAM)v9, (LPARAM)&lParam, 3u, 0x1B58u, &dwResult);
        v12 = 0;
        if ( v11 )
        {
          v13 = dwResult;
          if ( dwResult == 0xFFFFFFFF )
          {
            v15 = *(_QWORD *)&v32.Data1 - *(_QWORD *)&GUID_ShellNotifyChevron.Data1;
            if ( *(_QWORD *)&v32.Data1 == *(_QWORD *)&GUID_ShellNotifyChevron.Data1 )
              v15 = *(_QWORD *)v32.Data4 - *(_QWORD *)GUID_ShellNotifyChevron.Data4;
            if ( v15 )
            {
              v16 = identifier->hWnd;
              v32 = GUID_ShellNotifyChevron;
              v11 = SendMessageTimeoutW(WindowW, 0x4Au, (WPARAM)v16, (LPARAM)&lParam, 3u, 0x1B58u, &dwResult);
              v13 = dwResult;
              v12 = 1;
            }
          }
          if ( v11 && v13 )
          {
            v17 = identifier->hWnd;
            v27 = 1;
            if ( (unsigned int)SendMessageTimeoutW(
                                 WindowW,
                                 0x4Au,
                                 (WPARAM)v17,
                                 (LPARAM)&lParam,
                                 3u,
                                 0x1B58u,
                                 &lpdwResult) )
            {
              v4 = v12;
              v18 = (__int16)lpdwResult;
              v19 = SWORD1(lpdwResult);
              v20 = dwResult >> 16;
              iconLocation->right = (__int16)lpdwResult + (__int16)dwResult;
              iconLocation->left = v18;
              iconLocation->bottom = v19 + (__int16)v20;
              iconLocation->top = v19;
            }
          }
        }
      }
      else
      {
        return -2147024809;
      }
    }
  }
  else
  {
    if ( !SetRectEmpty(iconLocation) )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1B,
        (unsigned int)"shell\\shell32\\shlnotrc.cpp",
        (const char *)0x80004005LL,
        fuFlags);
    return 0;
  }
  return v4;
}
