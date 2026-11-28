/*
 * XREFs of ?OnButtonClicked@CListViewHost@@UEAAJH_JPEAH@Z @ 0x18040AFA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x180079EF8 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::OnButtonClicked(CListViewHost *this, __int64 a2, __int64 a3, int *a4)
{
  int Host; // ebx
  struct IListControlHost *v7; // [rsp+20h] [rbp-18h] BYREF

  *a4 = 0;
  v7 = 0LL;
  Host = CListViewHost::_GetHost((CListViewHost *)((char *)this - 48), &v7);
  if ( Host >= 0 )
    Host = (*(__int64 (__fastcall **)(struct IListControlHost *, __int64))(*(_QWORD *)v7 + 208LL))(v7, a3);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v7);
  return (unsigned int)Host;
}
