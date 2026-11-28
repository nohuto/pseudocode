/*
 * XREFs of ?RefreshInterruptOplock@CChangeNotify@@AEAAXK@Z @ 0x180258280
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180050B60 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180199838 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$As@UIOplockNotifySource@@@?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIOplockNotifySource@@@WRL@Microsoft@@@Details@12@@Z @ 0x180256460 (--$As@UIOplockNotifySource@@@-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-.c)
 *     ?Step@?$CLinkedWalk@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QEAAHXZ @ 0x180258A08 (-Step@-$CLinkedWalk@V-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QEAAHXZ.c)
 */

void __fastcall CChangeNotify::RefreshInterruptOplock(HWND *this, unsigned int a2, __int64 a3, const char *a4)
{
  char *v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( a2 == -1 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      4495LL,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
      a4);
    __debugbreak();
  }
  KillTimer(this[3], a2);
  v7 = 0LL;
  v6 = (char *)(this + 8);
  while ( (unsigned int)CLinkedWalk<Microsoft::WRL::ComPtr<IChangeNotifySource>>::Step(&v6) )
  {
    v8 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IChangeNotifySource>::As<IOplockNotifySource>((_QWORD *)(v7 + 8), &v8) >= 0
      && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v8 + 96LL))(v8) == a2 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 120LL))(v8);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
  }
}
