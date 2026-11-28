/*
 * XREFs of ?_FlushAll@CChangeNotify@@AEAAXH@Z @ 0x180251428
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180040F50 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800AF0A0 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 * Callees:
 *     ?Step@?$CLinkedWalk@VCIDLNode@@@@QEAAHXZ @ 0x18001A79C (-Step@-$CLinkedWalk@VCIDLNode@@@@QEAAHXZ.c)
 *     ?_FreshenUp@CChangeNotify@@AEAAXXZ @ 0x1800255DC (-_FreshenUp@CChangeNotify@@AEAAXXZ.c)
 *     ?Step@?$CLinkedWalk@VCAnyAlias@@@@QEAAHXZ @ 0x1800402EC (-Step@-$CLinkedWalk@VCAnyAlias@@@@QEAAHXZ.c)
 *     ?_FlushAliases@CChangeNotify@@AEAAXXZ @ 0x180042EE0 (-_FlushAliases@CChangeNotify@@AEAAXXZ.c)
 *     ?SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z @ 0x1800BEE9C (-SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z.c)
 *     ?_WaitForCallbacks@CChangeNotify@@AEAAXXZ @ 0x1800C09F4 (-_WaitForCallbacks@CChangeNotify@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?Flush@CCollapsingClient@@QEAAJH@Z @ 0x1802501FC (-Flush@CCollapsingClient@@QEAAJH@Z.c)
 */

void __fastcall CChangeNotify::_FlushAll(CChangeNotify *this, int a2)
{
  int v4; // eax
  int v5; // eax
  CCollapsingClient *v6; // rdi
  bool v7; // zf
  __int64 **v8; // [rsp+20h] [rbp-18h] BYREF
  CCollapsingClient *v9; // [rsp+28h] [rbp-10h]

  *((_DWORD *)this + 24) = 0;
  ++*((_DWORD *)this + 22);
  KillTimer(*((HWND *)this + 3), 1uLL);
  v9 = 0LL;
  v8 = (__int64 **)((char *)this + 64);
  while ( 1 )
  {
    LOBYTE(v4) = CLinkedWalk<CAnyAlias>::Step(&v8);
    if ( !v4 )
      break;
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v9 + 1) + 48LL))(*((_QWORD *)v9 + 1));
  }
  CChangeNotify::_FlushAliases(this);
  v9 = 0LL;
  v8 = (__int64 **)((char *)this + 72);
  while ( 1 )
  {
    LOBYTE(v5) = CLinkedWalk<CIDLNode>::Step(&v8);
    if ( !v5 )
      break;
    v6 = v9;
    if ( v9 )
      v6 = (CCollapsingClient *)((char *)v9 + 8);
    CCollapsingClient::Flush(v6, a2);
    if ( (*((_DWORD *)v6 + 23) & 0x2000) != 0 )
      CChangeNotify::_WaitForCallbacks(this);
  }
  if ( a2 )
    CChangeNotify::_WaitForCallbacks(this);
  v7 = (*((_DWORD *)this + 22))-- == 1;
  if ( v7 && !a2 && *((_DWORD *)this + 23) )
    CChangeNotify::_FreshenUp((HWND *)this);
  else
    CChangeNotify::SetFlush((__int64)this, 3);
}
