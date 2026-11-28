/*
 * XREFs of ?UpdateGameFullPathInGameConfigStore@IsGameManager@@AEAAJKU_GUID@@@Z @ 0x1801D6064
 * Callers:
 *     ?IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z @ 0x18005FF10 (-IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z.c)
 * Callees:
 *     ?GetProcessFullPathFromProcessId@IsGameManager@@AEAAJKPEAVString@Internal@Windows@@@Z @ 0x18005EFAC (-GetProcessFullPathFromProcessId@IsGameManager@@AEAAJKPEAVString@Internal@Windows@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IsGameManager::UpdateGameFullPathInGameConfigStore(
        IsGameManager *this,
        DWORD dwProcessId,
        _GUID *gameId)
{
  HRESULT ProcessFullPathFromProcessId; // eax
  unsigned int v6; // edi
  unsigned int v7; // edx
  ExecutionModel::IGameConfigStore *Myptr; // rsi
  UINT32 StringLen; // edi
  PCWSTR StringRawBuffer; // rax
  __int128 v12; // [rsp+40h] [rbp-18h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]
  Windows::Internal::String processName; // [rsp+78h] [rbp+20h] BYREF

  processName._hstring = 0LL;
  ProcessFullPathFromProcessId = IsGameManager::GetProcessFullPathFromProcessId(this, dwProcessId, &processName);
  v6 = ProcessFullPathFromProcessId;
  if ( ProcessFullPathFromProcessId < 0 )
  {
    v7 = 2566;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v7,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      ProcessFullPathFromProcessId);
    goto LABEL_7;
  }
  v12 = (__int128)*gameId;
  Myptr = this->_spGameConfigStore._Myptr;
  StringLen = WindowsGetStringLen(processName._hstring);
  StringRawBuffer = WindowsGetStringRawBuffer(processName._hstring, 0LL);
  ProcessFullPathFromProcessId = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, __int128 *, __int64, PCWSTR, UINT32))Myptr->SetGameProperty)(
                                   Myptr,
                                   &v12,
                                   23LL,
                                   StringRawBuffer,
                                   2 * StringLen);
  v6 = ProcessFullPathFromProcessId;
  if ( ProcessFullPathFromProcessId < 0 )
  {
    v7 = 2568;
    goto LABEL_5;
  }
  v6 = 0;
LABEL_7:
  if ( processName._hstring )
    WindowsDeleteString(processName._hstring);
  return v6;
}
