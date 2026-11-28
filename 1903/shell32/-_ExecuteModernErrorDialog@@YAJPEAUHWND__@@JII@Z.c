/*
 * XREFs of ?_ExecuteModernErrorDialog@@YAJPEAUHWND__@@JII@Z @ 0x1802422FC
 * Callers:
 *     SHExecuteErrorMessageBox @ 0x180242BA0 (SHExecuteErrorMessageBox.c)
 * Callees:
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x18002F730 (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     ResultFromKnownLastError @ 0x180047718 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 __fastcall _ExecuteModernErrorDialog(HWND a1, int a2)
{
  HWND Ancestor; // rbx
  BOOL v3; // eax
  HWND v4; // rcx
  unsigned int Error; // ebx
  HANDLE hObject; // [rsp+30h] [rbp-30h] BYREF
  HWND pData[2]; // [rsp+38h] [rbp-28h] BYREF
  int v9; // [rsp+48h] [rbp-18h]
  int v10; // [rsp+4Ch] [rbp-14h]
  int v11; // [rsp+50h] [rbp-10h]
  unsigned int v12; // [rsp+54h] [rbp-Ch]

  pData[0] = 0LL;
  v12 = 0;
  pData[1] = a1;
  v9 = a2;
  v10 = 9741;
  v11 = 9743;
  if ( a1 )
  {
    Ancestor = GetAncestor(a1, 2u);
    if ( IsWindowEnabled(Ancestor) )
    {
      v3 = EnableWindow(Ancestor, 0);
      v4 = pData[0];
      if ( !v3 )
        v4 = Ancestor;
      pData[0] = v4;
    }
  }
  if ( SHCreateThreadWithHandle((LPTHREAD_START_ROUTINE)_ExecModernErrorDialogThreadProc, pData, 8u, 0LL, &hObject) )
  {
    SHProcessMessagesUntilEventsEx(0LL, &hObject, 1u, 0xFFFFFFFF, 0x1CFFu, 0);
    CloseHandle(hObject);
    Error = v12;
  }
  else
  {
    Error = ResultFromKnownLastError();
  }
  if ( pData[0] )
    EnableWindow(pData[0], 1);
  return Error;
}
