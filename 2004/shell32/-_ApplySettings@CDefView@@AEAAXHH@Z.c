/*
 * XREFs of ?_ApplySettings@CDefView@@AEAAXHH@Z @ 0x180082394
 * Callers:
 *     ?_ReloadSettings@CDefView@@AEAAXW4UPDATE_FLAGS@@@Z @ 0x180038298 (-_ReloadSettings@CDefView@@AEAAXW4UPDATE_FLAGS@@@Z.c)
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x180081C00 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 *     ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z @ 0x1800BA670 (-_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_UpdateColors@CDefView@@AEAAXXZ @ 0x180036D70 (-_UpdateColors@CDefView@@AEAAXXZ.c)
 *     GetSearchDepth @ 0x1800827D0 (GetSearchDepth.c)
 *     SHGetSetSettings @ 0x180082860 (SHGetSetSettings.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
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
  void *ppvOut; // [rsp+20h] [rbp-38h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v14; // [rsp+28h] [rbp-30h] BYREF

  SHGetSetSettings(&v14, 0x1800400u, 0);
  v6 = (int)v14;
  if ( a2 || (*(_BYTE *)&v14 & 0x80) != ((*((_DWORD *)this + 200) >> 4) & 0x80) )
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
  if ( (*((_BYTE *)&v14 + 28) & 8) == 0 )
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
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 163) + 72LL))(*((_QWORD *)this + 163), v7, v10);
  GetSearchDepth(*((_QWORD *)this + 18), (char *)this + 1112);
  v11 = *((_QWORD *)this + 152);
  if ( v11 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 344LL))(v11);
}
