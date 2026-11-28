/*
 * XREFs of ?_EndListViewDoneEvent@CListViewHost@@AEAAXXZ @ 0x180080164
 * Callers:
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180081840 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?OnPaintDone@CDefView@@UEAAJXZ @ 0x18007CF90 (-OnPaintDone@CDefView@@UEAAJXZ.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x18007F87C (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x180082FFC (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_EndListViewDoneEvent(CListViewHost *this)
{
  int v1; // eax
  void (*v3)(void); // rax
  struct IListControlHost *v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_DWORD *)this + 210);
  if ( (v1 & 0x1000) != 0 )
  {
    *((_DWORD *)this + 210) = v1 & 0xFFFFEFFF;
    TrackOperation(*((_QWORD *)this + 1), L"ViewPaintDone", 1LL, 1LL);
    v4 = 0LL;
    if ( (int)CListViewHost::_GetHost(this, &v4) >= 0 )
    {
      v3 = *(void (**)(void))(*(_QWORD *)v4 + 136LL);
      if ( (char *)v3 == (char *)CDefView::OnPaintDone )
        CDefView::OnPaintDone(v4);
      else
        v3();
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v4);
  }
}
