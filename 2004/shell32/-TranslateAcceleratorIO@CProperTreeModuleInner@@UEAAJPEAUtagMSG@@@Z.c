/*
 * XREFs of ?TranslateAcceleratorIO@CProperTreeModuleInner@@UEAAJPEAUtagMSG@@@Z @ 0x1804127F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_FolderTreeHasFocus@CProperTreeModuleInner@@AEAAHXZ @ 0x180412984 (-_FolderTreeHasFocus@CProperTreeModuleInner@@AEAAHXZ.c)
 *     ?TranslateAcceleratorW@CProperTreeHost@@QEAAJPEAUtagMSG@@@Z @ 0x18041C20C (-TranslateAcceleratorW@CProperTreeHost@@QEAAJPEAUtagMSG@@@Z.c)
 */

__int64 __fastcall CProperTreeModuleInner::TranslateAcceleratorIO(CProperTreeHost **this, struct tagMSG *a2)
{
  unsigned int v4; // edi
  __int64 v6; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+28h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-28h] BYREF

  v4 = 1;
  if ( a2->message == 256 )
  {
    if ( a2->wParam == 13 && GetKeyState(17) >= 0 && GetKeyState(18) >= 0 )
    {
      TranslateMessage(a2);
      DispatchMessageW(a2);
      return 0;
    }
    else if ( this[8] )
    {
      if ( (unsigned int)CProperTreeModuleInner::_FolderTreeHasFocus((CProperTreeModuleInner *)(this - 30)) )
      {
        v4 = CProperTreeHost::TranslateAcceleratorW(this[8], a2);
        if ( v4 )
        {
          if ( IUnknown_QueryService(
                 (IUnknown *)*(this - 3),
                 &IID_IFrameManager,
                 &GUID_31e4fa78_02b4_419f_9430_7b7585237c77,
                 &ppvOut) >= 0 )
          {
            if ( (*(int (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &v7) >= 0 )
            {
              if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v7)(
                     v7,
                     &GUID_1ef6ce7f_1054_4ac6_a276_24426ebbc7fb,
                     &v6) >= 0 )
              {
                v4 = (*(__int64 (__fastcall **)(__int64, struct tagMSG *))(*(_QWORD *)v6 + 24LL))(v6, a2);
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
          }
        }
      }
    }
  }
  return v4;
}
