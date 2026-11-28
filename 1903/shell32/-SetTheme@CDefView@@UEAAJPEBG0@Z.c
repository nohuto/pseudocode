/*
 * XREFs of ?SetTheme@CDefView@@UEAAJPEBG0@Z @ 0x1801CE860
 * Callers:
 *     ?OnDPIChanged@CDefView@@AEAAXXZ @ 0x1801CB144 (-OnDPIChanged@CDefView@@AEAAXXZ.c)
 *     ?_OnThemeChange@CDefView@@AEAAXXZ @ 0x1801DC494 (-_OnThemeChange@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::SetTheme(CDefView *this, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  __int64 (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // r9
  __int64 v5; // rcx
  int v7; // eax
  int v8; // ebx
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF

  v3 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 123);
  v5 = 0LL;
  v10 = 0LL;
  if ( v3 )
  {
    v7 = (**v3)(v3, &GUID_e693cf68_d967_4112_8763_99172aee5e5a, &v10);
    v5 = v10;
    v8 = v7;
  }
  else
  {
    v8 = -2147467259;
  }
  if ( v8 >= 0 )
    v8 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, const unsigned __int16 *))(*(_QWORD *)v5 + 80LL))(
           v5,
           a2,
           a3);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
  return (unsigned int)v8;
}
