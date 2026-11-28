/*
 * XREFs of ?_RunThreadMaybeWait@CShellExecute@@AEAAX_N@Z @ 0x1800C7904
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180045254 (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     ?Release@CShellExecute@@UEAAKXZ @ 0x180047720 (-Release@CShellExecute@@UEAAKXZ.c)
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x18009A4B0 (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

void __fastcall CShellExecute::_RunThreadMaybeWait(CShellExecute *this, char a2)
{
  int v3; // edi
  HANDLE EventW; // rax
  DWORD LastError; // eax
  HANDLE hObject; // [rsp+30h] [rbp-28h] BYREF
  void *v7[2]; // [rsp+38h] [rbp-20h] BYREF

  _InterlockedIncrement((volatile signed __int32 *)this + 16);
  v3 = 0;
  if ( (!a2 || (EventW = CreateEventW(0LL, 0, 0, 0LL), (*((_QWORD *)this + 26) = EventW) != 0LL))
    && SHCreateThreadWithHandle(
         lambda_d0de572d0e28d0e8b6bb8fedda678bbf_::_lambda_invoker_cdecl_,
         this,
         0x974u,
         0LL,
         &hObject) )
  {
    if ( *((_QWORD *)this + 26) )
    {
      v7[0] = *((void **)this + 26);
      v7[1] = hObject;
      SHProcessMessagesUntilEventsEx(0LL, v7, 2u, 0xFFFFFFFF, 0x1CFFu, 0);
    }
    CloseHandle(hObject);
  }
  else
  {
    LastError = GetLastError();
    *((_DWORD *)this + 40) = LastError;
    LOBYTE(v3) = LastError != 0;
    *((_DWORD *)this + 50) = v3;
    CShellExecute::Release(this);
  }
}
