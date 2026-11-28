/*
 * XREFs of ?GetPathProcessNameFromProcessId@IsGameManager@@UEAAJKPEAVString@Internal@Windows@@@Z @ 0x180044A80
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetProcessFullPathFromProcessId@IsGameManager@@AEAAJKPEAVString@Internal@Windows@@@Z @ 0x180044C20 (-GetProcessFullPathFromProcessId@IsGameManager@@AEAAJKPEAVString@Internal@Windows@@@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180047338 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall IsGameManager::GetPathProcessNameFromProcessId(
        IsGameManager *this,
        unsigned int a2,
        struct Windows::Internal::String *a3)
{
  int ProcessFullPathFromProcessId; // edi
  const wchar_t *StringRawBuffer; // rax
  wchar_t *v6; // rax
  const unsigned __int16 *v7; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING string; // [rsp+48h] [rbp+20h] BYREF

  string = 0LL;
  ProcessFullPathFromProcessId = IsGameManager::GetProcessFullPathFromProcessId(
                                   this,
                                   a2,
                                   (struct Windows::Internal::String *)&string);
  if ( ProcessFullPathFromProcessId >= 0 )
  {
    StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
    v6 = wcsrchr(StringRawBuffer, 0x5Cu);
    if ( v6 )
      v7 = v6 + 1;
    else
      v7 = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
    if ( v7 )
      ProcessFullPathFromProcessId = Windows::Internal::String::_InitializeHelper(a3, v7);
    else
      ProcessFullPathFromProcessId = -2147467261;
    if ( ProcessFullPathFromProcessId < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7F2,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(unsigned int)ProcessFullPathFromProcessId);
    else
      ProcessFullPathFromProcessId = 0;
  }
  if ( string )
    WindowsDeleteString(string);
  return (unsigned int)ProcessFullPathFromProcessId;
}
