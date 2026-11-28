/*
 * XREFs of ?CheckOplockRefresh@FileSystemInterruptSource@@AEAAXXZ @ 0x18025679C
 * Callers:
 *     ?v_CreateEvent@FileSystemInterruptSource@@EEAAXXZ @ 0x1800A34B0 (-v_CreateEvent@FileSystemInterruptSource@@EEAAXXZ.c)
 *     wil::details::lambda_call__lambda_85f97d72ea2fce5536da8575dc441ae3___::_lambda_call__lambda_85f97d72ea2fce5536da8575dc441ae3___ @ 0x180255F98 (wil--details--lambda_call__lambda_85f97d72ea2fce5536da8575dc441ae3___--_lambda_call__lambda_85f9.c)
 *     ?OpenInterruptHandle@FileSystemInterruptSource@@UEAAJH@Z @ 0x1802573B0 (-OpenInterruptHandle@FileSystemInterruptSource@@UEAAJH@Z.c)
 * Callees:
 *     _SCNGetWindow @ 0x180095FA4 (_SCNGetWindow.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180198C7C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?RefreshOplock@FileSystemInterruptSource@@UEAAJXZ @ 0x1802579E0 (-RefreshOplock@FileSystemInterruptSource@@UEAAJXZ.c)
 */

void __fastcall FileSystemInterruptSource::CheckOplockRefresh(
        FileSystemInterruptSource *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  UINT_PTR v4; // rbx
  HWND v5; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_DWORD *)this + 42) == -1 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      4620LL,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
      a4);
    __debugbreak();
  }
  if ( (unsigned __int64)(*((_QWORD *)this + 24) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    if ( *((_DWORD *)this + 44) )
    {
      FileSystemInterruptSource::RefreshOplock((FileSystemInterruptSource *)((char *)this + 32));
    }
    else
    {
      v4 = *((unsigned int *)this + 42);
      v5 = (HWND)SCNGetWindow(0);
      SetTimer(v5, v4, 0x7D0u, 0LL);
    }
  }
}
