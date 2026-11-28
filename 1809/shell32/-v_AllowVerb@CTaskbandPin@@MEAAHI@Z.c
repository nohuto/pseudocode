/*
 * XREFs of ?v_AllowVerb@CTaskbandPin@@MEAAHI@Z @ 0x180374290
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180039D14 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IsProcessAnExplorer @ 0x1800B8F20 (IsProcessAnExplorer.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801A188C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     IsOtherProcessAnExplorer @ 0x1801F3BB8 (IsOtherProcessAnExplorer.c)
 */

__int64 __fastcall CTaskbandPin::v_AllowVerb(CTaskbandPin *this, int a2)
{
  unsigned int v2; // ebx
  __int64 result; // rax
  HRESULT v4; // eax
  int v5; // eax
  void *ppInterface; // [rsp+20h] [rbp-28h] BYREF
  HANDLE hObject; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = 1;
  if ( a2 != 1 )
  {
    result = IsProcessAnExplorer();
    if ( !(_DWORD)result )
      return result;
    ppInterface = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppInterface);
    v4 = CoGetCallContext(&GUID_68c6a1b9_de39_42c3_8d28_bf40a5126541, &ppInterface);
    if ( v4 < 0 )
    {
      if ( v4 != -2147417833 )
        wil::details::in1diag3::Log_Hr(
          retaddr,
          593LL,
          (__int64)"shell\\shell32\\taskbandpin.cpp",
          (const char *)(unsigned int)v4);
    }
    else
    {
      hObject = 0LL;
      v5 = (*(__int64 (__fastcall **)(void *, __int64, HANDLE *))(*(_QWORD *)ppInterface + 24LL))(
             ppInterface,
             4096LL,
             &hObject);
      if ( v5 >= 0 )
      {
        v2 = IsOtherProcessAnExplorer(hObject);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x240,
          (__int64)"shell\\shell32\\taskbandpin.cpp",
          (const char *)(unsigned int)v5);
        v2 = 0;
      }
      if ( hObject )
        CloseHandle(hObject);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppInterface);
  }
  return v2;
}
