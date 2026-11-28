/*
 * XREFs of ?_SetFocus@CListViewHost@@AEAAXH@Z @ 0x18040F440
 * Callers:
 *     ?_HandleTab@CListViewHost@@AEAAJPEAUHWND__@@@Z @ 0x18040DED0 (-_HandleTab@CListViewHost@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x180065B48 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_SetFocus(HWND *this)
{
  HWND v2; // rcx
  struct IListControlHost *v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0LL;
  if ( (int)CListViewHost::_GetHost((CListViewHost *)this, &v3) >= 0 )
    (*(void (__fastcall **)(struct IListControlHost *))(*(_QWORD *)v3 + 128LL))(v3);
  v2 = this[103];
  if ( v2 )
    SetFocus(v2);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v3);
}
