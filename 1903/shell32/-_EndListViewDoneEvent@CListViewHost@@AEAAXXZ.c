/*
 * XREFs of ?_EndListViewDoneEvent@CListViewHost@@AEAAXXZ @ 0x180077698
 * Callers:
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180077330 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x180066BC4 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x180079EF8 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_EndListViewDoneEvent(CListViewHost *this)
{
  int v1; // eax
  struct IListControlHost *v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_DWORD *)this + 210);
  if ( (v1 & 0x1000) != 0 )
  {
    *((_DWORD *)this + 210) = v1 & 0xFFFFEFFF;
    TrackOperation(*((IUnknown **)this + 1), (__int64)L"ViewPaintDone", 1u, 1u);
    v3 = 0LL;
    if ( (int)CListViewHost::_GetHost(this, &v3) >= 0 )
      (*(void (__fastcall **)(struct IListControlHost *))(*(_QWORD *)v3 + 136LL))(v3);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v3);
  }
}
