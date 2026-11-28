/*
 * XREFs of ?_EnableTransparentView@CDesktopBrowser@@IEAAJ_N@Z @ 0x180485DE0
 * Callers:
 *     ?_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ @ 0x1804866E0 (-_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x180486E18 (-_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDesktopBrowser::_EnableTransparentView(CDesktopBrowser *this, unsigned __int8 a2)
{
  int v4; // ebx
  __int64 v5; // r8
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF

  v7 = 0LL;
  v4 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 19))(
         *((_QWORD *)this + 19),
         &GUID_e693cf68_d967_4112_8763_99172aee5e5a,
         &v7);
  if ( v4 >= 0 )
  {
    v5 = a2 && *((_BYTE *)this + 700) ? 0LL : 0xFFFFFFFFLL;
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v7 + 32LL))(v7, 2LL, v5);
    if ( v4 >= 0 )
    {
      v8 = 0LL;
      v4 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v7)(
             v7,
             &GUID_bdf9b7bc_4335_4bca_a217_cf88b05684f6,
             &v8);
      if ( v4 >= 0 )
        v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 24LL))(v8, a2);
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v7);
  return (unsigned int)v4;
}
