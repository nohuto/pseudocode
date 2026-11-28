/*
 * XREFs of ?_IsNavigatedToRecycleBin@CCopyAsPathMenu@@AEAA_NXZ @ 0x18049A468
 * Callers:
 *     ?GetState@CCopyAsPathMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180498800 (-GetState@CCopyAsPathMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ?IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18006D3E8 (-IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall CCopyAsPathMenu::_IsNavigatedToRecycleBin(CCopyAsPathMenu *this)
{
  struct IUnknown *v1; // rcx
  bool v2; // bl
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h] BYREF

  v1 = (struct IUnknown *)*((_QWORD *)this + 1);
  ppvOut = 0LL;
  v2 = 1;
  if ( (int)IUnknown_QueryCurrentView(v1, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut) >= 0 )
  {
    v5 = 0LL;
    v2 = (*(int (__fastcall **)(void *, GUID *, __int64 *))(*(_QWORD *)ppvOut + 40LL))(
           ppvOut,
           &GUID_7ffb5080_d7ea_42d9_8ee4_a5dd03fe0ec6,
           &v5) >= 0;
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v5);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppvOut);
  return v2;
}
