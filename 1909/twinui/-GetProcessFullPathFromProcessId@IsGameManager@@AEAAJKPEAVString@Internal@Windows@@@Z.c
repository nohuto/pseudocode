/*
 * XREFs of ?GetProcessFullPathFromProcessId@IsGameManager@@AEAAJKPEAVString@Internal@Windows@@@Z @ 0x180035D08
 * Callers:
 *     ?GetPathProcessNameFromProcessId@IsGameManager@@UEAAJKPEAVString@Internal@Windows@@@Z @ 0x180035C60 (-GetPathProcessNameFromProcessId@IsGameManager@@UEAAJKPEAVString@Internal@Windows@@@Z.c)
 *     ?UpdateGameFullPathInGameConfigStore@IsGameManager@@AEAAJKU_GUID@@@Z @ 0x180189A9C (-UpdateGameFullPathInGameConfigStore@IsGameManager@@AEAAJKU_GUID@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x180077528 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801121B8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IsGameManager::GetProcessFullPathFromProcessId(IsGameManager *this, DWORD a2, HSTRING *a3)
{
  char *v5; // rax
  wil::details *v6; // rcx
  char *v7; // rbx
  unsigned __int32 v8; // esi
  const char *v9; // r9
  HRESULT v10; // eax
  HRESULT v11; // edi
  HSTRING v12; // rcx
  HRESULT LastErrorFailHr; // eax
  DWORD dwSize; // [rsp+20h] [rbp-868h] BYREF
  HSTRING string[3]; // [rsp+28h] [rbp-860h] BYREF
  WCHAR ExeName[1040]; // [rsp+40h] [rbp-848h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+888h] [rbp+0h]

  string[1] = (HSTRING)-2LL;
  memset_0(ExeName, 0, sizeof(ExeName));
  dwSize = 1040;
  v5 = (char *)OpenProcess(0x1000u, 0, a2);
  v7 = v5;
  v8 = 0;
  if ( !v5 )
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v6);
LABEL_9:
    v11 = LastErrorFailHr;
    goto LABEL_10;
  }
  if ( !QueryFullProcessImageNameW(v5, 0, ExeName, &dwSize) )
  {
    LastErrorFailHr = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0x9F2,
                        (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
                        v9);
    goto LABEL_9;
  }
  v10 = WindowsCreateString(ExeName, dwSize, string);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v12 = *a3;
    *a3 = string[0];
    WindowsDeleteString(v12);
    goto LABEL_5;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x9F4,
    (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
    (const char *)(unsigned int)v10,
    dwSize);
LABEL_10:
  v8 = v11;
LABEL_5:
  if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v7);
  return v8;
}
