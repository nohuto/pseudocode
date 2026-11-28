/*
 * XREFs of ?_CleanUpTabletTip@CAutoComplete@@IEAAXPEAUHWND__@@@Z @ 0x1800ED968
 * Callers:
 *     ?Cleanup@CAutoComplete@@IEAAXXZ @ 0x1800F2288 (-Cleanup@CAutoComplete@@IEAAXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x1800ED93C (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     ?QueryInterface@CAutoComplete@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EE0B0 (-QueryInterface@CAutoComplete@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAutoComplete::_CleanUpTabletTip(CAutoComplete *this, HWND a2)
{
  _QWORD *v2; // rbx
  void *v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = (_QWORD *)((char *)this + 1376);
  if ( *((_QWORD *)this + 172) )
  {
    v4 = 0LL;
    if ( CAutoComplete::QueryInterface(this, &GUID_7c6cf46d_8404_46b9_ad33_f5b6036d4007, &v4) >= 0 )
      (*(void (__fastcall **)(_QWORD, HWND, void *))(*(_QWORD *)*v2 + 32LL))(*v2, a2, v4);
    ATL::CComPtr<ITipAutoCompleteClient>::Release(v2);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v4);
  }
}
