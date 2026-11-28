/*
 * XREFs of ?s_WndProc@CAppListHelper@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1802AB650
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     ??_GCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAAPEAXI@Z @ 0x1802A9B7C (--_GCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAAPEAXI@Z.c)
 *     ?WndProc@CSimpleAppList@@QEAA_NI_K_J@Z @ 0x1802AA49C (-WndProc@CSimpleAppList@@QEAA_NI_K_J@Z.c)
 */

LRESULT __fastcall CAppListHelper::s_WndProc(HWND hwnd, UINT uMsg, void *wParam, ITEMIDLIST *lParam)
{
  __int64 v8; // rsi
  CSimpleAppList *v9; // rcx
  const _GUID *v10; // r8
  char v11; // bp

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
    v11 = 1;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) == 0 )
      return v8;
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &LockscreenApplications_LoadPopup_Stop, v10);
    goto LABEL_13;
  }
  v11 = CSimpleAppList::WndProc(v9, uMsg, wParam, lParam);
LABEL_13:
  if ( !v11 )
    return DefWindowProcW(hwnd, uMsg, (WPARAM)wParam, (LPARAM)lParam);
  return v8;
}
