/*
 * XREFs of ?GetProcessFullPathFromProcessId@IsGameManager@@AEAAJKPEAVString@Internal@Windows@@@Z @ 0x1800846D8
 * Callers:
 *     ?GetPathProcessNameFromProcessId@IsGameManager@@UEAAJKPEAVString@Internal@Windows@@@Z @ 0x180084630 (-GetPathProcessNameFromProcessId@IsGameManager@@UEAAJKPEAVString@Internal@Windows@@@Z.c)
 *     ?UpdateGameFullPathInGameConfigStore@IsGameManager@@AEAAJKU_GUID@@@Z @ 0x18018AD5C (-UpdateGameFullPathInGameConfigStore@IsGameManager@@AEAAJKU_GUID@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x180085698 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IsGameManager::GetProcessFullPathFromProcessId(
        IsGameManager *this,
        DWORD dwProcessId,
        Windows::Internal::String *pwsFilePath)
{
  char *v5; // rax
  char *v6; // rbx
  unsigned int v7; // esi
  int v8; // eax
  HRESULT v9; // edi
  HSTRING__ *hstring; // rcx
  HRESULT LastErrorFailHr; // eax
  unsigned int dwProcessNameCount; // [rsp+20h] [rbp-868h] BYREF
  HSTRING string[3]; // [rsp+28h] [rbp-860h] BYREF
  wchar_t wzProcessName[1040]; // [rsp+40h] [rbp-848h] BYREF
  void *retaddr; // [rsp+888h] [rbp+0h]

  string[1] = (HSTRING)-2LL;
  memset_0(wzProcessName, 0, sizeof(wzProcessName));
  dwProcessNameCount = 1040;
  v5 = (char *)OpenProcess(0x1000u, 0, dwProcessId);
  v6 = v5;
  v7 = 0;
  if ( !v5 )
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr();
LABEL_9:
    v9 = LastErrorFailHr;
    goto LABEL_10;
  }
  if ( !QueryFullProcessImageNameW(v5, 0, wzProcessName, &dwProcessNameCount) )
  {
    LastErrorFailHr = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        0x9F2u,
                        "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp");
    goto LABEL_9;
  }
  v8 = WindowsCreateString(wzProcessName, dwProcessNameCount, string);
  v9 = v8;
  if ( v8 >= 0 )
  {
    hstring = pwsFilePath->_hstring;
    pwsFilePath->_hstring = string[0];
    WindowsDeleteString(hstring);
    goto LABEL_5;
  }
  wil::details::in1diag3::Return_Hr(retaddr, 0x9F4u, "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", v8);
LABEL_10:
  v7 = v9;
LABEL_5:
  if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v6);
  return v7;
}
