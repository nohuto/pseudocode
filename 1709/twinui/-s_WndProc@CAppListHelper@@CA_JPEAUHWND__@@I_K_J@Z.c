/*
 * XREFs of ?s_WndProc@CAppListHelper@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1802BB280
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ??_GCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAAPEAXI@Z @ 0x1802B9A14 (--_GCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAAPEAXI@Z.c)
 *     ?WndProc@CSimpleAppList@@QEAA_NI_K_J@Z @ 0x1802BA274 (-WndProc@CSimpleAppList@@QEAA_NI_K_J@Z.c)
 */

LRESULT __fastcall CAppListHelper::s_WndProc(HWND hwnd, UINT uMsg, void *wParam, ITEMIDLIST *lParam)
{
  __int64 v8; // rsi
  CSimpleAppList *v9; // rcx
  char v10; // bp

  v8 = 0LL;
  v9 = *(CSimpleAppList **)(GetWindowLongPtrW(hwnd, 0) + 8);
  if ( !v9 )
  {
    if ( uMsg < 0x40A )
      return DefWindowProcW(hwnd, uMsg, (WPARAM)wParam, (LPARAM)lParam);
    if ( uMsg <= 0x40B )
    {
      ILFree(lParam);
    }
    else if ( uMsg > 0x40D )
    {
      if ( uMsg == 1038 )
      {
        if ( lParam )
          CSimpleUserDefaultLocaleCaseInsensitiveStringArray::`scalar deleting destructor'((CSimpleUserDefaultLocaleCaseInsensitiveStringArray *)lParam);
        CoTaskMemFree(wParam);
        return v8;
      }
      return DefWindowProcW(hwnd, uMsg, (WPARAM)wParam, (LPARAM)lParam);
    }
    v10 = 1;
    if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 4) == 0 )
      return v8;
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &LockscreenApplications_LoadPopup_Stop);
    goto LABEL_13;
  }
  v10 = CSimpleAppList::WndProc(v9, uMsg, wParam, lParam);
LABEL_13:
  if ( !v10 )
    return DefWindowProcW(hwnd, uMsg, (WPARAM)wParam, (LPARAM)lParam);
  return v8;
}
