/*
 * XREFs of ?UpdateGameFullPathInGameConfigStore@IsGameManager@@AEAAJKU_GUID@@@Z @ 0x18016CF0C
 * Callers:
 *     ?IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z @ 0x18003CD60 (-IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetProcessFullPathFromProcessId@IsGameManager@@AEAAJKPEAVString@Internal@Windows@@@Z @ 0x180045CF8 (-GetProcessFullPathFromProcessId@IsGameManager@@AEAAJKPEAVString@Internal@Windows@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IsGameManager::UpdateGameFullPathInGameConfigStore(IsGameManager *this, DWORD a2, struct _GUID *a3)
{
  int ProcessFullPathFromProcessId; // eax
  unsigned int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // rsi
  UINT32 StringLen; // edi
  PCWSTR StringRawBuffer; // rax
  __int128 v12; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  HSTRING string; // [rsp+78h] [rbp+20h] BYREF

  string = 0LL;
  ProcessFullPathFromProcessId = IsGameManager::GetProcessFullPathFromProcessId(this, a2, &string);
  v6 = ProcessFullPathFromProcessId;
  if ( ProcessFullPathFromProcessId < 0 )
  {
    v7 = 2533LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)ProcessFullPathFromProcessId);
    goto LABEL_7;
  }
  v12 = (__int128)*a3;
  v8 = *((_QWORD *)this + 2);
  StringLen = WindowsGetStringLen(string);
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  ProcessFullPathFromProcessId = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64, PCWSTR, UINT32))(*(_QWORD *)v8 + 72LL))(
                                   v8,
                                   &v12,
                                   23LL,
                                   StringRawBuffer,
                                   2 * StringLen);
  v6 = ProcessFullPathFromProcessId;
  if ( ProcessFullPathFromProcessId < 0 )
  {
    v7 = 2535LL;
    goto LABEL_5;
  }
  v6 = 0;
LABEL_7:
  if ( string )
    WindowsDeleteString(string);
  return v6;
}
