/*
 * XREFs of ??_GASYNC_PARAMS@?$CGetValueAsyncHelper@V?$CGenericAsyncHelper@VCDwordRangeSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x180039CB4
 * Callers:
 *     ?StartGetValueAsyncWork@?$CGetValueAsyncHelper@V?$CGenericAsyncHelper@VCDwordRangeSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEBGPEAVCSettingBase@23@@Z @ 0x18003B790 (-StartGetValueAsyncWork@-$CGetValueAsyncHelper@V-$CGenericAsyncHelper@VCDwordRangeSetting@DataMo.c)
 *     ?s_GetValueAsyncThread@?$CGetValueAsyncHelper@V?$CGenericAsyncHelper@VCDwordRangeSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@@DataModel@SystemSettings@@CAKPEAX@Z @ 0x18003C350 (-s_GetValueAsyncThread@-$CGetValueAsyncHelper@V-$CGenericAsyncHelper@VCDwordRangeSetting@DataMod.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ??1?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x1800B73E0 (--1-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     ??1AutoResetEvent@Common@@QEAA@XZ @ 0x1800B7854 (--1AutoResetEvent@Common@@QEAA@XZ.c)
 */

__int64 *__fastcall SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CDwordRangeSetting>>::ASYNC_PARAMS::`scalar deleting destructor'(
        __int64 *a1)
{
  HMODULE v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx

  v2 = (HMODULE)a1[5];
  if ( v2 )
    FreeLibrary(v2);
  Common::AutoResetEvent::~AutoResetEvent((Common::AutoResetEvent *)(a1 + 3));
  CCoTaskMemPtr<unsigned short>::~CCoTaskMemPtr<unsigned short>(a1 + 2);
  v3 = a1[1];
  if ( v3 )
  {
    a1[1] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  v4 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  operator delete(a1);
  return a1;
}
