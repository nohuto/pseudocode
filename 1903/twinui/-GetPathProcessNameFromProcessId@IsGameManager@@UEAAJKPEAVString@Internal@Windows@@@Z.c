/*
 * XREFs of ?GetPathProcessNameFromProcessId@IsGameManager@@UEAAJKPEAVString@Internal@Windows@@@Z @ 0x180084630
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180081200 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?GetProcessFullPathFromProcessId@IsGameManager@@AEAAJKPEAVString@Internal@Windows@@@Z @ 0x1800846D8 (-GetProcessFullPathFromProcessId@IsGameManager@@AEAAJKPEAVString@Internal@Windows@@@Z.c)
 */

__int64 __fastcall IsGameManager::GetPathProcessNameFromProcessId(
        IsGameManager *this,
        unsigned int dwProcessId,
        Windows::Internal::String *pProcessName)
{
  HRESULT ProcessFullPathFromProcessId; // edi
  const wchar_t *StringRawBuffer; // rax
  wchar_t *v6; // rax
  const wchar_t *v7; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]
  Windows::Internal::String processName; // [rsp+48h] [rbp+20h] BYREF

  processName._hstring = 0LL;
  ProcessFullPathFromProcessId = IsGameManager::GetProcessFullPathFromProcessId(this, dwProcessId, &processName);
  if ( ProcessFullPathFromProcessId >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(processName._hstring, 0LL);
    v6 = wcsrchr(StringRawBuffer, 0x5Cu);
    if ( v6 )
      v7 = v6 + 1;
    else
      v7 = WindowsGetStringRawBuffer(processName._hstring, 0LL);
    if ( v7 )
      ProcessFullPathFromProcessId = Windows::Internal::String::_InitializeHelper(pProcessName, v7);
    else
      ProcessFullPathFromProcessId = -2147467261;
    if ( ProcessFullPathFromProcessId < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x7F2u,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        ProcessFullPathFromProcessId);
    else
      ProcessFullPathFromProcessId = 0;
  }
  if ( processName._hstring )
    WindowsDeleteString(processName._hstring);
  return (unsigned int)ProcessFullPathFromProcessId;
}
