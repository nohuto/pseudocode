/*
 * XREFs of ?s_WndProc@CAppListHelper@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18027CA20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180117FA4 (McGenEventWrite_EventWriteTransfer.c)
 *     ??_GCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAAPEAXI@Z @ 0x18027AF50 (--_GCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAAPEAXI@Z.c)
 *     ?WndProc@CSimpleAppList@@QEAA_NI_K_J@Z @ 0x18027B844 (-WndProc@CSimpleAppList@@QEAA_NI_K_J@Z.c)
 */

LRESULT __fastcall CAppListHelper::s_WndProc(HWND hWnd, UINT a2, void *a3, ITEMIDLIST *a4)
{
  __int64 v8; // rsi
  CSimpleAppList *v9; // rcx
  __int64 v10; // r8
  char v11; // bp
  _BYTE v13[16]; // [rsp+30h] [rbp-58h] BYREF

  v8 = 0LL;
  v9 = *(CSimpleAppList **)(GetWindowLongPtrW(hWnd, 0) + 8);
  if ( !v9 )
  {
    if ( a2 < 0x40A )
      return DefWindowProcW(hWnd, a2, (WPARAM)a3, (LPARAM)a4);
    if ( a2 <= 0x40B )
    {
      ILFree(a4);
    }
    else if ( a2 > 0x40D )
    {
      if ( a2 == 1038 )
      {
        if ( a4 )
          CSimpleUserDefaultLocaleCaseInsensitiveStringArray::`scalar deleting destructor'((CSimpleUserDefaultLocaleCaseInsensitiveStringArray *)a4);
        CoTaskMemFree(a3);
        return v8;
      }
      return DefWindowProcW(hWnd, a2, (WPARAM)a3, (LPARAM)a4);
    }
    v11 = 1;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) == 0 )
      return v8;
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &LockscreenApplications_LoadPopup_Stop,
      v10,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
    goto LABEL_13;
  }
  v11 = CSimpleAppList::WndProc(v9, a2, a3, a4);
LABEL_13:
  if ( !v11 )
    return DefWindowProcW(hWnd, a2, (WPARAM)a3, (LPARAM)a4);
  return v8;
}
