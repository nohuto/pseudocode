/*
 * XREFs of ?v_AllowVerb@CTaskbandPin@@MEAAHI@Z @ 0x1803ACB20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     IsProcessAnExplorer @ 0x1800A7F10 (IsProcessAnExplorer.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801C5828 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801E04B8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IsOtherProcessAnExplorer @ 0x180219B5C (IsOtherProcessAnExplorer.c)
 *     ?IsProcessAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z @ 0x180556690 (-IsProcessAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z.c)
 *     ?CheckCapabilityFromProcessHandle@CallerIdentity@@YAJPEAXPEBGPEA_N@Z @ 0x180556CD8 (-CheckCapabilityFromProcessHandle@CallerIdentity@@YAJPEAXPEBGPEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CTaskbandPin::v_AllowVerb(CTaskbandPin *this, int a2)
{
  unsigned int v2; // ebx
  __int64 result; // rax
  HRESULT v4; // eax
  __int64 v5; // rax
  int v6; // eax
  bool *v7; // r8
  bool *v8; // r9
  unsigned __int16 v9; // [rsp+20h] [rbp-20h] BYREF
  HANDLE hObject; // [rsp+28h] [rbp-18h] BYREF
  void *ppInterface; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  v2 = 1;
  if ( a2 == 1 )
    return v2;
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
        612LL,
        (__int64)"shell\\shell32\\taskbandpin.cpp",
        (const char *)(unsigned int)v4);
    goto LABEL_16;
  }
  hObject = 0LL;
  v5 = *(_QWORD *)ppInterface;
  hObject = 0LL;
  v6 = (*(__int64 (__fastcall **)(void *, __int64, HANDLE *))(v5 + 24))(ppInterface, 4096LL, &hObject);
  if ( v6 >= 0 )
  {
    if ( (unsigned int)IsOtherProcessAnExplorer(hObject)
      || (int)CallerIdentity::IsProcessAppContainer((CallerIdentity *)hObject, &v9, v7) >= 0
      && (_BYTE)v9
      && (int)CallerIdentity::CheckCapabilityFromProcessHandle((CallerIdentity *)hObject, L"shellExperience", &v9, v8) >= 0
      && (_BYTE)v9 )
    {
      goto LABEL_12;
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      578LL,
      (__int64)"shell\\shell32\\taskbandpin.cpp",
      (const char *)(unsigned int)v6);
  }
  v2 = 0;
LABEL_12:
  if ( hObject )
    CloseHandle(hObject);
LABEL_16:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppInterface);
  return v2;
}
