/*
 * XREFs of ?GetPathProcessNameFromProcessId@IsGameManager@@UEAAJKPEAVString@Internal@Windows@@@Z @ 0x1800376E0
 * Callers:
 *     ?CheckIsExplorer@IsGameManager@@AEAAJKPEA_N@Z @ 0x1800374A8 (-CheckIsExplorer@IsGameManager@@AEAAJKPEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetProcessFullPathFromProcessId@IsGameManager@@AEAAJKPEAVString@Internal@Windows@@@Z @ 0x180037560 (-GetProcessFullPathFromProcessId@IsGameManager@@AEAAJKPEAVString@Internal@Windows@@@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180038A40 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall IsGameManager::GetPathProcessNameFromProcessId(
        IsGameManager *this,
        DWORD a2,
        struct Windows::Internal::String *a3)
{
  int ProcessFullPathFromProcessId; // eax
  int v5; // edi
  const wchar_t *StringRawBuffer; // rax
  wchar_t *v7; // rax
  const unsigned __int16 *v8; // rax
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING string; // [rsp+48h] [rbp+20h] BYREF

  string = 0LL;
  ProcessFullPathFromProcessId = IsGameManager::GetProcessFullPathFromProcessId(this, a2, &string);
  v5 = ProcessFullPathFromProcessId;
  if ( ProcessFullPathFromProcessId < 0 )
  {
    v10 = (unsigned int)ProcessFullPathFromProcessId;
    v11 = 1945LL;
  }
  else
  {
    StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
    v7 = wcsrchr(StringRawBuffer, 0x5Cu);
    if ( v7 )
      v8 = v7 + 1;
    else
      v8 = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
    if ( v8 )
      v5 = Windows::Internal::String::_InitializeHelper(a3, v8);
    else
      v5 = -2147467261;
    if ( v5 >= 0 )
    {
      v5 = 0;
      goto LABEL_8;
    }
    v10 = (unsigned int)v5;
    v11 = 1961LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
    (const char *)v10);
LABEL_8:
  if ( string )
    WindowsDeleteString(string);
  return (unsigned int)v5;
}
