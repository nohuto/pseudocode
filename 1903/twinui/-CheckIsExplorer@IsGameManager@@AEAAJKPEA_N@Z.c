/*
 * XREFs of ?CheckIsExplorer@IsGameManager@@AEAAJKPEA_N@Z @ 0x180080364
 * Callers:
 *     ?IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z @ 0x180080040 (-IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IsGameManager::CheckIsExplorer(IsGameManager *this, __int64 pid, bool *pfIsExplorer)
{
  HRESULT v4; // eax
  HRESULT v5; // edi
  unsigned int v6; // ebx
  __int64 v7; // rbx
  const wchar_t *StringRawBuffer; // rax
  bool v10; // al
  void *retaddr; // [rsp+38h] [rbp+0h]
  Windows::Internal::String wsProcessName; // [rsp+40h] [rbp+8h] BYREF

  wsProcessName._hstring = 0LL;
  *pfIsExplorer = 0;
  v4 = this->GetPathProcessNameFromProcessId(this, pid, &wsProcessName);
  v5 = v4;
  v6 = -2147024891;
  if ( v4 != -2147024891 )
  {
    v6 = -2147024809;
    if ( v4 != -2147024809 )
    {
      if ( v4 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x7D3u,
          "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          v4);
        v6 = v5;
      }
      else
      {
        v7 = 0LL;
        if ( !*pfIsExplorer )
        {
          do
          {
            if ( (_DWORD)v7 )
              break;
            StringRawBuffer = WindowsGetStringRawBuffer(wsProcessName._hstring, 0LL);
            v10 = _wcsicmp(StringRawBuffer, g_rgExplorerApps[v7]) == 0;
            *pfIsExplorer = v10;
            v7 = 1LL;
          }
          while ( !v10 );
        }
        v6 = 0;
      }
    }
  }
  if ( wsProcessName._hstring )
    WindowsDeleteString(wsProcessName._hstring);
  return v6;
}
