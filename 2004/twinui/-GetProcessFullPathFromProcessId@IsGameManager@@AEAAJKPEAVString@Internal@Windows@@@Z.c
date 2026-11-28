/*
 * XREFs of ?GetProcessFullPathFromProcessId@IsGameManager@@AEAAJKPEAVString@Internal@Windows@@@Z @ 0x180043E30
 * Callers:
 *     ?GetPathProcessNameFromProcessId@IsGameManager@@UEAAJKPEAVString@Internal@Windows@@@Z @ 0x180043C90 (-GetPathProcessNameFromProcessId@IsGameManager@@UEAAJKPEAVString@Internal@Windows@@@Z.c)
 *     ?UpdateGameFullPathInGameConfigStore@IsGameManager@@AEAAJKU_GUID@@@Z @ 0x18016AED8 (-UpdateGameFullPathInGameConfigStore@IsGameManager@@AEAAJKU_GUID@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x18004252C (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B8681 (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18010F398 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IsGameManager::GetProcessFullPathFromProcessId(IsGameManager *this, DWORD a2, HSTRING *a3)
{
  char *v5; // rax
  __int64 v6; // rdx
  wil::details *v7; // rcx
  __int64 v8; // r8
  const char *v9; // r9
  char *v10; // rbx
  unsigned int v11; // esi
  const char *v12; // r9
  HRESULT v13; // eax
  signed int v14; // edi
  HSTRING v15; // rcx
  signed int LastErrorFailHr; // eax
  DWORD dwSize; // [rsp+20h] [rbp-868h] BYREF
  HSTRING string[3]; // [rsp+28h] [rbp-860h] BYREF
  WCHAR ExeName[1040]; // [rsp+40h] [rbp-848h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+888h] [rbp+0h]

  string[1] = (HSTRING)-2LL;
  memset_0(ExeName, 0, sizeof(ExeName));
  dwSize = 1040;
  v5 = (char *)OpenProcess(0x1000u, 0, a2);
  v10 = v5;
  v11 = 0;
  if ( !v5 )
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v7, v6, v8, v9);
LABEL_9:
    v14 = LastErrorFailHr;
    goto LABEL_10;
  }
  if ( !QueryFullProcessImageNameW(v5, 0, ExeName, &dwSize) )
  {
    LastErrorFailHr = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0x9F2,
                        (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
                        v12);
    goto LABEL_9;
  }
  v13 = WindowsCreateString(ExeName, dwSize, string);
  v14 = v13;
  if ( v13 >= 0 )
  {
    v15 = *a3;
    *a3 = string[0];
    WindowsDeleteString(v15);
    goto LABEL_5;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x9F4,
    (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
    (const char *)(unsigned int)v13);
LABEL_10:
  v11 = v14;
LABEL_5:
  if ( (unsigned __int64)(v10 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v10);
  return v11;
}
