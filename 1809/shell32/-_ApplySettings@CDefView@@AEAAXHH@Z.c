/*
 * XREFs of ?_ApplySettings@CDefView@@AEAAXHH@Z @ 0x180088298
 * Callers:
 *     ?_ReloadSettings@CDefView@@AEAAXW4UPDATE_FLAGS@@@Z @ 0x180086C14 (-_ReloadSettings@CDefView@@AEAAXW4UPDATE_FLAGS@@@Z.c)
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x180087B00 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 *     ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z @ 0x1800CC8FC (-_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     GetSearchDepth @ 0x1800886E0 (GetSearchDepth.c)
 *     SHGetSetSettings @ 0x180088770 (SHGetSetSettings.c)
 *     ?_UpdateColors@CDefView@@AEAAXXZ @ 0x18008E264 (-_UpdateColors@CDefView@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDefView::_ApplySettings(CDefView *this, int a2, int a3)
{
  int v6; // ecx
  unsigned int v7; // esi
  BOOL BoolValueFromHKCUHKLM; // eax
  int v9; // ecx
  unsigned int v10; // ebx
  __int64 v11; // rcx
  IUnknown *v12; // rcx
  struct $D321FDA48A4D82B6F6ABB6499405B63E v13; // [rsp+20h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-18h] BYREF

  SHGetSetSettings(&v13, 0x1800400u, 0);
  v6 = (int)v13;
  if ( a2 || (*(_BYTE *)&v13 & 0x80) != ((*((_DWORD *)this + 200) >> 4) & 0x80) )
  {
    *((_DWORD *)this + 200) &= ~0x800u;
    *((_DWORD *)this + 200) |= ((v6 >> 7) & 1) << 11;
    if ( a3 )
      CDefView::_UpdateColors(this);
  }
  v7 = 136314880;
  BoolValueFromHKCUHKLM = SHRegGetBoolValueFromHKCUHKLM(
                            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                            L"FullRowSelect",
                            1);
  v9 = 0;
  if ( BoolValueFromHKCUHKLM )
    v9 = 0x200000;
  v10 = v9 | 0x8000000;
  if ( (*((_BYTE *)&v13 + 28) & 8) == 0 )
    v10 = v9;
  if ( (*((_DWORD *)this + 342) & 0x1000000) == 0 )
  {
    v12 = (IUnknown *)*((_QWORD *)this + 18);
    ppvOut = 0LL;
    v7 = 153092096;
    if ( IUnknown_QueryService(
           v12,
           (const GUID *const)&SID_STopLevelBrowser,
           &GUID_000214e2_0000_0000_c000_000000000046,
           &ppvOut) >= 0 )
      v10 |= 0x1000000u;
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppvOut);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 163) + 72LL))(*((_QWORD *)this + 163), v7, v10);
  GetSearchDepth(*((_QWORD *)this + 18), (char *)this + 1112);
  v11 = *((_QWORD *)this + 152);
  if ( v11 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 344LL))(v11);
}
