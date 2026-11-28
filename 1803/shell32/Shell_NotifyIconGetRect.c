/*
 * XREFs of Shell_NotifyIconGetRect @ 0x1800DD3A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180018A3C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 */

HRESULT __stdcall Shell_NotifyIconGetRect(const NOTIFYICONIDENTIFIER *identifier, RECT *iconLocation)
{
  HRESULT v4; // esi
  __int64 v5; // rax
  HWND WindowW; // r14
  UINT uID; // eax
  int hWnd; // ecx
  GUID guidItem; // xmm0
  HWND v10; // r8
  int v11; // r15d
  int v12; // r8d
  ULONG_PTR v13; // rdx
  __int64 v15; // rcx
  HWND v16; // r8
  int v17; // eax
  HWND v18; // r8
  LONG v19; // edx
  LONG v20; // r8d
  ULONG_PTR v21; // rcx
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
        memset_0(&v26, 0, 0x28uLL);
        uID = identifier->uID;
        hWnd = (int)identifier->hWnd;
        guidItem = identifier->guidItem;
        v10 = identifier->hWnd;
        v29 = 0;
        v31 = uID;
        v24 = &v26;
        v30 = hWnd;
        v28 = 32;
        v32 = guidItem;
        v26 = 880096291;
        lParam = 3LL;
        v23 = 40;
        v27 = 2;
        v11 = 0;
        v12 = SendMessageTimeoutW(WindowW, 0x4Au, (WPARAM)v10, (LPARAM)&lParam, 3u, 0x1B58u, &dwResult);
        if ( v12 )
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
              v17 = SendMessageTimeoutW(WindowW, 0x4Au, (WPARAM)v16, (LPARAM)&lParam, 3u, 0x1B58u, &dwResult);
              v13 = dwResult;
              v11 = 1;
              v12 = v17;
            }
          }
          if ( v12 && v13 )
          {
            v18 = identifier->hWnd;
            v27 = 1;
            if ( (unsigned int)SendMessageTimeoutW(
                                 WindowW,
                                 0x4Au,
                                 (WPARAM)v18,
                                 (LPARAM)&lParam,
                                 3u,
                                 0x1B58u,
                                 &lpdwResult) )
            {
              v4 = v11;
              v19 = (__int16)lpdwResult;
              v20 = SWORD1(lpdwResult);
              v21 = dwResult >> 16;
              iconLocation->right = (__int16)lpdwResult + (__int16)dwResult;
              iconLocation->left = v19;
              iconLocation->bottom = v20 + (__int16)v21;
              iconLocation->top = v20;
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
        (__int64)"shell\\shell32\\shlnotrc.cpp",
        (const char *)0x80004005LL);
    return 0;
  }
  return v4;
}
