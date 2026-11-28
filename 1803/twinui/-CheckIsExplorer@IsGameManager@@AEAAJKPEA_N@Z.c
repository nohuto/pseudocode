/*
 * XREFs of ?CheckIsExplorer@IsGameManager@@AEAAJKPEA_N@Z @ 0x1800374A8
 * Callers:
 *     ?IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z @ 0x180038560 (-IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPathProcessNameFromProcessId@IsGameManager@@UEAAJKPEAVString@Internal@Windows@@@Z @ 0x1800376E0 (-GetPathProcessNameFromProcessId@IsGameManager@@UEAAJKPEAVString@Internal@Windows@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IsGameManager::CheckIsExplorer(IsGameManager *this, __int64 a2, bool *a3)
{
  int (*v4)(IsGameManager *__hidden, unsigned int, struct Windows::Internal::String *); // rax
  int PathProcessNameFromProcessId; // eax
  unsigned int v6; // edi
  unsigned int v7; // ebx
  __int64 v8; // rbx
  const wchar_t *StringRawBuffer; // rax
  bool v11; // al
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HSTRING string; // [rsp+40h] [rbp+8h] BYREF

  string = 0LL;
  *a3 = 0;
  v4 = *(int (**)(IsGameManager *__hidden, unsigned int, struct Windows::Internal::String *))(*(_QWORD *)this + 104LL);
  if ( v4 == IsGameManager::GetPathProcessNameFromProcessId )
    PathProcessNameFromProcessId = IsGameManager::GetPathProcessNameFromProcessId(
                                     this,
                                     a2,
                                     (struct Windows::Internal::String *)&string);
  else
    PathProcessNameFromProcessId = ((__int64 (__fastcall *)(IsGameManager *, __int64, HSTRING *))v4)(this, a2, &string);
  v6 = PathProcessNameFromProcessId;
  v7 = -2147024891;
  if ( PathProcessNameFromProcessId != -2147024891 )
  {
    if ( PathProcessNameFromProcessId < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1930LL,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(unsigned int)PathProcessNameFromProcessId);
      v7 = v6;
    }
    else
    {
      v8 = 0LL;
      if ( !*a3 )
      {
        do
        {
          if ( (_DWORD)v8 )
            break;
          StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
          v11 = _wcsicmp(StringRawBuffer, (const wchar_t *)(&g_rgExplorerApps)[v8]) == 0;
          *a3 = v11;
          v8 = 1LL;
        }
        while ( !v11 );
      }
      v7 = 0;
    }
  }
  if ( string )
    WindowsDeleteString(string);
  return v7;
}
