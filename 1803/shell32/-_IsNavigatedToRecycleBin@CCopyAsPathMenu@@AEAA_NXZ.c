/*
 * XREFs of ?_IsNavigatedToRecycleBin@CCopyAsPathMenu@@AEAA_NXZ @ 0x180427060
 * Callers:
 *     ?GetState@CCopyAsPathMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180425310 (-GetState@CCopyAsPathMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A8770 (-IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall CCopyAsPathMenu::_IsNavigatedToRecycleBin(CCopyAsPathMenu *this)
{
  struct IUnknown *v1; // rcx
  bool v2; // bl
  void *v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h] BYREF

  v1 = (struct IUnknown *)*((_QWORD *)this + 1);
  v4 = 0LL;
  v2 = 1;
  if ( (int)IUnknown_QueryCurrentView(v1, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &v4) >= 0 )
  {
    v5 = 0LL;
    v2 = (*(int (__fastcall **)(void *, GUID *, __int64 *))(*(_QWORD *)v4 + 40LL))(
           v4,
           &GUID_7ffb5080_d7ea_42d9_8ee4_a5dd03fe0ec6,
           &v5) >= 0;
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v5);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v4);
  return v2;
}
