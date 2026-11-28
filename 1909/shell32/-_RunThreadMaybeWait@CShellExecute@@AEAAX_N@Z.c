/*
 * XREFs of ?_RunThreadMaybeWait@CShellExecute@@AEAAX_N@Z @ 0x18004EA00
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180090878 (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x18006DE70 (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     ?Release@CShellExecute@@UEAAKXZ @ 0x18008F7B0 (-Release@CShellExecute@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

void __fastcall CShellExecute::_RunThreadMaybeWait(CShellExecute *this, char a2)
{
  int v3; // edi
  HANDLE EventW; // rax
  DWORD LastError; // eax
  HANDLE hObject; // [rsp+30h] [rbp-28h] BYREF
  void *v7[2]; // [rsp+38h] [rbp-20h] BYREF

  _InterlockedIncrement((volatile signed __int32 *)this + 18);
  v3 = 0;
  if ( (!a2 || (EventW = CreateEventW(0LL, 0, 0, 0LL), (*((_QWORD *)this + 27) = EventW) != 0LL))
    && SHCreateThreadWithHandle(
         lambda_bea6d8a3d728b6c231847a45c196bc4d_::_lambda_invoker_cdecl_,
         this,
         0x974u,
         0LL,
         &hObject) )
  {
    if ( *((_QWORD *)this + 27) )
    {
      v7[0] = *((void **)this + 27);
      v7[1] = hObject;
      SHProcessMessagesUntilEventsEx(0LL, v7, 2u, 0xFFFFFFFF, 0x1CFFu, 0);
    }
    CloseHandle(hObject);
  }
  else
  {
    LastError = GetLastError();
    *((_DWORD *)this + 42) = LastError;
    LOBYTE(v3) = LastError != 0;
    *((_DWORD *)this + 52) = v3;
    CShellExecute::Release(this);
  }
}
