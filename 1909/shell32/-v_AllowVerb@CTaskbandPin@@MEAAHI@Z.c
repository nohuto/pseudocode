/*
 * XREFs of ?v_AllowVerb@CTaskbandPin@@MEAAHI@Z @ 0x180379410
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     IsProcessAnExplorer @ 0x180042230 (IsProcessAnExplorer.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801A2DC0 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BF350 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IsOtherProcessAnExplorer @ 0x1801F6968 (IsOtherProcessAnExplorer.c)
 *     ?IsProcessAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z @ 0x18052B99C (-IsProcessAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z.c)
 *     ?CheckCapabilityFromProcessHandle@CallerIdentity@@YAJPEAXPEBGPEA_N@Z @ 0x18052C760 (-CheckCapabilityFromProcessHandle@CallerIdentity@@YAJPEAXPEBGPEA_N@Z.c)
 */

__int64 __fastcall CTaskbandPin::v_AllowVerb(CTaskbandPin *this, int a2)
{
  unsigned int v2; // ebx
  __int64 result; // rax
  HRESULT v4; // eax
  int v5; // eax
  bool *v6; // r8
  bool *v7; // r9
  unsigned __int16 v8; // [rsp+20h] [rbp-20h] BYREF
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
  v5 = (*(__int64 (__fastcall **)(void *, __int64, HANDLE *))(*(_QWORD *)ppInterface + 24LL))(
         ppInterface,
         4096LL,
         &hObject);
  if ( v5 >= 0 )
  {
    if ( (unsigned int)IsOtherProcessAnExplorer(hObject)
      || (int)CallerIdentity::IsProcessAppContainer((CallerIdentity *)hObject, &v8, v6) >= 0
      && (_BYTE)v8
      && (int)CallerIdentity::CheckCapabilityFromProcessHandle((CallerIdentity *)hObject, L"shellExperience", &v8, v7) >= 0
      && (_BYTE)v8 )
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
      (const char *)(unsigned int)v5);
  }
  v2 = 0;
LABEL_12:
  if ( hObject )
    CloseHandle(hObject);
LABEL_16:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppInterface);
  return v2;
}
