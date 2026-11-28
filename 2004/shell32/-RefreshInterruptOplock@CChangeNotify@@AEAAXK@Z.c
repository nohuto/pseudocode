/*
 * XREFs of ?RefreshInterruptOplock@CChangeNotify@@AEAAXK@Z @ 0x18027ED50
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180062910 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801B904C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$As@UIOplockNotifySource@@@?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIOplockNotifySource@@@WRL@Microsoft@@@Details@12@@Z @ 0x18027CC14 (--$As@UIOplockNotifySource@@@-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-.c)
 *     ?Step@?$CLinkedWalk@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QEAAHXZ @ 0x18027F6C0 (-Step@-$CLinkedWalk@V-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QEAAHXZ.c)
 */

// Hidden C++ exception states: #wind=1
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
      4523LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
      a4);
    __debugbreak();
  }
  KillTimer(this[3], a2);
  v6 = (char *)(this + 8);
  v7 = 0LL;
  while ( (unsigned int)CLinkedWalk<Microsoft::WRL::ComPtr<IChangeNotifySource>>::Step(&v6) )
  {
    v8 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IChangeNotifySource>::As<IOplockNotifySource>(
                (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(v7 + 8),
                &v8) >= 0
      && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v8 + 96LL))(v8) == a2 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 120LL))(v8);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
  }
}
