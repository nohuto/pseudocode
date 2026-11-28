/*
 * XREFs of ?SendOnDataChange@CComControlBase@ATL@@QEAAJK@Z @ 0x1804D12A0
 * Callers:
 *     ?IOleObject_SetExtent@CComControlBase@ATL@@QEAAJKPEAUtagSIZE@@@Z @ 0x1804CF580 (-IOleObject_SetExtent@CComControlBase@ATL@@QEAAJKPEAUtagSIZE@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ATL::CComControlBase::SendOnDataChange(ATL::CComControlBase *this)
{
  unsigned int v2; // ebx
  __int64 v4; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0;
  if ( *((_QWORD *)this + 2) )
  {
    v4 = 0LL;
    if ( (*(int (__fastcall **)(ATL::CComControlBase *, GUID *, __int64 *))(*(_QWORD *)this + 8LL))(
           this,
           &IID_IDataObject,
           &v4) >= 0 )
      v2 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**((_QWORD **)this + 2) + 48LL))(
             *((_QWORD *)this + 2),
             v4,
             0LL,
             0LL);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v4);
  }
  return v2;
}
