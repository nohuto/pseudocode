/*
 * XREFs of ?GetState@?$CColumnListCommand@VCSelectSortByColumnCommand@@@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1802C7F60
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CColumnListCommand<CSelectSortByColumnCommand>::GetState(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4)
{
  HRESULT v5; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  ppvOut = 0LL;
  *a4 = 1;
  v5 = IUnknown_QueryService(
         *(IUnknown **)(a1 - 8),
         &IID_IFolderView,
         &GUID_69829f76_b143_4d75_af35_9eace694d683,
         &ppvOut);
  if ( v5 >= 0 && (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvOut + 72LL))(ppvOut) )
    *a4 = 0;
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppvOut);
  return (unsigned int)v5;
}
