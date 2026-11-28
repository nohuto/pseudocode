/*
 * XREFs of ?_FlushAll@CChangeNotify@@AEAAXH@Z @ 0x18014D294
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x18002F120 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 * Callees:
 *     ?_FreshenUp@CChangeNotify@@AEAAXXZ @ 0x18002E820 (-_FreshenUp@CChangeNotify@@AEAAXXZ.c)
 *     ?_WaitForCallbacks@CChangeNotify@@AEAAXXZ @ 0x18002F920 (-_WaitForCallbacks@CChangeNotify@@AEAAXXZ.c)
 *     ?SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z @ 0x18002F9D0 (-SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z.c)
 *     ?Step@?$CLinkedWalk@VCRegisteredClient@@@@QEAAHXZ @ 0x1800D94AC (-Step@-$CLinkedWalk@VCRegisteredClient@@@@QEAAHXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?Flush@CCollapsingClient@@QEAAJH@Z @ 0x18014F34C (-Flush@CCollapsingClient@@QEAAJH@Z.c)
 *     ?Step@?$CLinkedWalk@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QEAAHXZ @ 0x18014F460 (-Step@-$CLinkedWalk@V-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QEAAHXZ.c)
 */

void __fastcall CChangeNotify::_FlushAll(CChangeNotify *this, int a2)
{
  int v4; // edi
  int v5; // r14d
  int v6; // eax
  CCollapsingClient *v7; // rcx
  int v8; // eax
  CCollapsingClient *v9; // rdi
  bool v10; // zf
  __int64 **v11; // [rsp+20h] [rbp-10h] BYREF
  CCollapsingClient *v12; // [rsp+28h] [rbp-8h]

  ++*((_DWORD *)this + 22);
  *((_DWORD *)this + 24) = 0;
  KillTimer(*((HWND *)this + 3), 1uLL);
  v12 = 0LL;
  v11 = (__int64 **)((char *)this + 64);
  while ( (unsigned int)CLinkedWalk<Microsoft::WRL::ComPtr<IChangeNotifySource>>::Step(&v11) )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v12 + 1) + 48LL))(*((_QWORD *)v12 + 1));
  v4 = 0;
  do
  {
    v5 = 0;
    v11 = (__int64 **)((char *)this + 80);
    v12 = 0LL;
    while ( 1 )
    {
      LOBYTE(v6) = CLinkedWalk<CRegisteredClient>::Step(&v11);
      if ( !v6 )
        break;
      if ( v12 )
        v7 = (CCollapsingClient *)((char *)v12 + 8);
      else
        v7 = 0LL;
      if ( !(unsigned int)CCollapsingClient::Flush(v7, 1) )
        v5 = 1;
    }
    ++v4;
  }
  while ( v5 && v4 < 10 );
  v12 = 0LL;
  v11 = (__int64 **)((char *)this + 72);
  while ( 1 )
  {
    LOBYTE(v8) = CLinkedWalk<CRegisteredClient>::Step(&v11);
    if ( !v8 )
      break;
    v9 = v12;
    if ( v12 )
      v9 = (CCollapsingClient *)((char *)v12 + 8);
    CCollapsingClient::Flush(v9, a2);
    if ( (*((_DWORD *)v9 + 23) & 0x2000) != 0 )
      CChangeNotify::_WaitForCallbacks(this);
  }
  if ( a2 )
    CChangeNotify::_WaitForCallbacks(this);
  v10 = (*((_DWORD *)this + 22))-- == 1;
  if ( v10 && !a2 && *((_DWORD *)this + 23) )
    CChangeNotify::_FreshenUp((HWND *)this);
  else
    CChangeNotify::SetFlush((__int64)this, 3);
}
