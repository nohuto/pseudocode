/*
 * XREFs of ?_HandleChangeNotify@CInsertDiscDialog@@AEAAI_K_J@Z @ 0x18042826C
 * Callers:
 *     ?s_InsertDiscDlgWorkerWndProc@CInsertDiscDialog@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180428950 (-s_InsertDiscDlgWorkerWndProc@CInsertDiscDialog@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ShellConstructMessageStringW @ 0x18000F954 (ShellConstructMessageStringW.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?GetDrivePathForDisplay@@YAJHPEAGI@Z @ 0x1801C91F4 (-GetDrivePathForDisplay@@YAJHPEAGI@Z.c)
 *     ?SHInvokeCommandOnPidl@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBD@Z @ 0x1801CB08C (-SHInvokeCommandOnPidl@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBD@Z.c)
 *     ?_AppendHelpLink@CInsertDiscDialog@@AEAAPEAGPEBG@Z @ 0x1804281F0 (-_AppendHelpLink@CInsertDiscDialog@@AEAAPEAGPEBG@Z.c)
 *     ?_IsValidMediaPresent@CInsertDiscDialog@@AEAAHXZ @ 0x1804283D8 (-_IsValidMediaPresent@CInsertDiscDialog@@AEAAHXZ.c)
 */

__int64 __fastcall CInsertDiscDialog::_HandleChangeNotify(CInsertDiscDialog *this)
{
  const unsigned __int16 *v2; // rax
  unsigned __int16 v3; // r8
  unsigned __int16 *appended; // rdi
  LPARAM v5; // r9
  __int64 v6; // r9
  WCHAR pszRoot; // [rsp+30h] [rbp-18h] BYREF

  if ( (unsigned int)CInsertDiscDialog::_IsValidMediaPresent(this) )
  {
    PostMessageW(*((HWND *)this + 4), 0x466u, 1uLL, 0LL);
  }
  else
  {
    if ( *((_DWORD *)this + 6) )
    {
      if ( !*((_QWORD *)this + 6) )
      {
        GetDrivePathForDisplay(*(_DWORD *)this, &pszRoot);
        v2 = (const unsigned __int16 *)ShellConstructMessageStringW((__int64)g_hinst, 50126LL, &pszRoot);
        *((_QWORD *)this + 6) = v2;
        appended = CInsertDiscDialog::_AppendHelpLink(this, v2, v3);
        if ( appended )
        {
          LocalFree(*((HLOCAL *)this + 6));
          *((_QWORD *)this + 6) = appended;
        }
      }
      v5 = *((_QWORD *)this + 6);
      if ( v5 )
        SendMessageW(*((HWND *)this + 4), 0x46Cu, 0LL, v5);
    }
    if ( *((_DWORD *)this + 7) )
    {
      SetForegroundWindow(*((HWND *)this + 4));
      SHInvokeCommandOnPidl(*((HWND *)this + 4), 0, *((LPCITEMIDLIST *)this + 2), v6, "eject");
    }
  }
  return 0LL;
}
