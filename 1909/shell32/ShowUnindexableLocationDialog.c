/*
 * XREFs of ShowUnindexableLocationDialog @ 0x1804D71D4
 * Callers:
 *     ?_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z @ 0x1804D1554 (-_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z.c)
 *     LibraryAddLocations @ 0x1804D69C8 (LibraryAddLocations.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18009A040 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z @ 0x1804CFA14 (-LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z.c)
 *     TaskDialogIndirect @ 0x180530528 (TaskDialogIndirect.c)
 */

__int64 __fastcall ShowUnindexableLocationDialog(HWND a1, __int64 a2, struct IShellItem *a3, int a4)
{
  BOOL BoolValueFromHKCUHKLM; // r12d
  signed __int64 v8; // rdi
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx
  _WORD *v12; // rcx
  __int64 v13; // rdx
  __int16 v14; // ax
  __int16 v15; // ax
  __int16 v16; // ax
  __int16 v17; // ax
  __int16 v18; // ax
  _WORD *v19; // rax
  HINSTANCE v20; // rcx
  int CustomMessageForItem; // edi
  unsigned int v23; // [rsp+20h] [rbp-E0h]
  int pnButton[2]; // [rsp+30h] [rbp-D0h] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [rsp+40h] [rbp-C0h] BYREF
  int v26; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v27; // [rsp+E4h] [rbp-1Ch]
  int v28; // [rsp+ECh] [rbp-14h]
  __int64 v29; // [rsp+F0h] [rbp-10h]
  _BYTE v30[528]; // [rsp+100h] [rbp+0h] BYREF
  WCHAR Buffer[264]; // [rsp+310h] [rbp+210h] BYREF
  unsigned __int16 v32[264]; // [rsp+520h] [rbp+420h] BYREF
  unsigned __int16 v33[264]; // [rsp+730h] [rbp+630h] BYREF

  pTaskConfig.cbSize = 160;
  BoolValueFromHKCUHKLM = SHRegGetBoolValueFromHKCUHKLM(
                            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                            L"AllowNonIndexableLocations",
                            0);
  memset_0(&pTaskConfig.hwndParent, 0, 0x9CuLL);
  v8 = (char *)L"mshelp://windows/?id=0c6ccc80-7c10-4cf4-a351-a0321b12fc78" - v30;
  v9 = a4 - 1;
  if ( v9 )
  {
    v10 = v9 - 1;
    if ( v10 )
    {
      v11 = v10 - 1;
      if ( v11 )
      {
        LoadStringW(g_hinst, 0x8787u, Buffer, 260);
        v12 = v30;
        v13 = 260LL;
        if ( v11 == 1 )
        {
          pTaskConfig.pszMainInstruction = (PCWSTR)34681;
          do
          {
            if ( v13 == -2147483386 )
              break;
            v15 = *(_WORD *)((char *)v12 + v8);
            if ( !v15 )
              break;
            *v12++ = v15;
            --v13;
          }
          while ( v13 );
        }
        else
        {
          pTaskConfig.pszMainInstruction = (PCWSTR)34694;
          do
          {
            if ( v13 == -2147483386 )
              break;
            v14 = *(_WORD *)((char *)v12 + v8);
            if ( !v14 )
              break;
            *v12++ = v14;
            --v13;
          }
          while ( v13 );
        }
      }
      else
      {
        LoadStringW(g_hinst, 0x8787u, Buffer, 260);
        pTaskConfig.pszMainInstruction = (PCWSTR)34701;
        v13 = 260LL;
        v12 = v30;
        do
        {
          if ( v13 == -2147483386 )
            break;
          v16 = *(_WORD *)((char *)v12 + v8);
          if ( !v16 )
            break;
          *v12++ = v16;
          --v13;
        }
        while ( v13 );
      }
    }
    else
    {
      LoadStringW(g_hinst, 0x8785u, Buffer, 260);
      pTaskConfig.pszMainInstruction = (PCWSTR)34692;
      v13 = 260LL;
      v12 = v30;
      do
      {
        if ( v13 == -2147483386 )
          break;
        v17 = *(_WORD *)((char *)v12 + v8);
        if ( !v17 )
          break;
        *v12++ = v17;
        --v13;
      }
      while ( v13 );
    }
  }
  else
  {
    LoadStringW(g_hinst, 0x877Bu, Buffer, 260);
    pTaskConfig.pszMainInstruction = (PCWSTR)34684;
    v13 = 260LL;
    v12 = v30;
    do
    {
      if ( v13 == -2147483386 )
        break;
      v18 = *(_WORD *)((char *)v12 + v8);
      if ( !v18 )
        break;
      *v12++ = v18;
      --v13;
    }
    while ( v13 );
  }
  v19 = v12 - 1;
  if ( v13 )
    v19 = v12;
  *v19 = 0;
  StringCchPrintfW(v33, 260LL, L"<A HREF=\"\">%s</A>", Buffer);
  if ( BoolValueFromHKCUHKLM )
  {
    CustomMessageForItem = LoadCustomMessageForItem(v20, a3, 0x80028000, 0x877Du, v23, v32);
    if ( CustomMessageForItem >= 0 )
    {
      pTaskConfig.hInstance = g_hinst;
      v27 = 34686LL;
      pTaskConfig.pszContent = v32;
      v26 = 7;
      pTaskConfig.pszFooter = v33;
      v28 = 6;
      pTaskConfig.pButtons = (const TASKDIALOG_BUTTON *)&v26;
      v29 = 34687LL;
      pTaskConfig.pfCallback = (PFTASKDIALOGCALLBACK)_ShowUnindexableHelpCallback;
      pTaskConfig.lpCallbackData = (LONG_PTR)v30;
      pTaskConfig.hwndParent = a1;
      pTaskConfig.dwFlags = 25;
      pTaskConfig.pszWindowTitle = (PCWSTR)34674;
      pTaskConfig.cButtons = 2;
      pTaskConfig.nDefaultButton = 7;
      pnButton[0] = 2;
      CustomMessageForItem = TaskDialogIndirect(&pTaskConfig, pnButton, 0LL, 0LL);
      if ( CustomMessageForItem >= 0 )
      {
        if ( pnButton[0] == 7 )
        {
          return 1;
        }
        else if ( pnButton[0] == 2 )
        {
          return (unsigned int)-2147023673;
        }
      }
    }
  }
  else
  {
    CustomMessageForItem = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))a3->lpVtbl->GetDisplayName)(
                             a3,
                             2147647488LL,
                             pnButton);
    if ( CustomMessageForItem >= 0 )
    {
      CustomMessageForItem = StringCchPrintfW(v32, 260LL, L"%s\n\n%s", *(_QWORD *)pnButton, v33);
      if ( CustomMessageForItem >= 0 )
      {
        pTaskConfig.hInstance = g_hinst;
        pTaskConfig.hwndParent = a1;
        pTaskConfig.pszContent = v32;
        pTaskConfig.dwFlags = 9;
        pTaskConfig.pfCallback = (PFTASKDIALOGCALLBACK)_ShowUnindexableHelpCallback;
        pTaskConfig.pszWindowTitle = (PCWSTR)34674;
        pTaskConfig.lpCallbackData = (LONG_PTR)v30;
        pTaskConfig.cButtons = 0;
        pTaskConfig.pButtons = 0LL;
        pTaskConfig.dwCommonButtons = 32;
        pTaskConfig.hMainIcon = (HICON)65534;
        CustomMessageForItem = TaskDialogIndirect(&pTaskConfig, 0LL, 0LL, 0LL);
        if ( CustomMessageForItem >= 0 )
          CustomMessageForItem = 1;
      }
      CoTaskMemFree(*(LPVOID *)pnButton);
    }
  }
  return (unsigned int)CustomMessageForItem;
}
