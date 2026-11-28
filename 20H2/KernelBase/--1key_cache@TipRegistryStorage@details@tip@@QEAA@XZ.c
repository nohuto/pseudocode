/*
 * XREFs of ??1key_cache@TipRegistryStorage@details@tip@@QEAA@XZ @ 0x1800AAA50
 * Callers:
 *     ??$InitGlobalWithStorage@V?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@$$V@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAV?$DurableTestManager@VTipRegistryStorage@details@tip@@@0tip@@@Z @ 0x18009E278 (--$InitGlobalWithStorage@V-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@$$.c)
 *     ?Delete@TipRegistryStorage@details@tip@@QEAAXIU_GUID@@@Z @ 0x1800AB100 (-Delete@TipRegistryStorage@details@tip@@QEAAXIU_GUID@@@Z.c)
 *     ?ReadData@TipRegistryStorage@details@tip@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@IU_GUID@@W4TestProperties@@AEAW4TestFlags@@@Z @ 0x1800AC834 (-ReadData@TipRegistryStorage@details@tip@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_po.c)
 *     ?ReadProps@TipRegistryStorage@details@tip@@QEAA_NIU_GUID@@AEAUStoredProps@23@@Z @ 0x1800AC9B8 (-ReadProps@TipRegistryStorage@details@tip@@QEAA_NIU_GUID@@AEAUStoredProps@23@@Z.c)
 *     ?Write@TipRegistryStorage@details@tip@@QEAA_NIU_GUID@@AEBUStoredProps@23@PEBD@Z @ 0x1800AF274 (-Write@TipRegistryStorage@details@tip@@QEAA_NIU_GUID@@AEBUStoredProps@23@PEBD@Z.c)
 * Callees:
 *     ??4key_cache@TipRegistryStorage@details@tip@@QEAAAEAV0123@$$QEAV0123@@Z @ 0x1800AACE0 (--4key_cache@TipRegistryStorage@details@tip@@QEAAAEAV0123@$$QEAV0123@@Z.c)
 *     ReleaseSRWLockExclusive_0 @ 0x1800B2D74 (ReleaseSRWLockExclusive_0.c)
 */

void __fastcall tip::details::TipRegistryStorage::key_cache::~key_cache(
        tip::details::TipRegistryStorage::key_cache *this)
{
  _RTL_SRWLOCK *v2; // rdi
  RTL_SRWLOCK *v3; // rsi

  if ( *(_QWORD *)this )
  {
    v2 = (_RTL_SRWLOCK *)*((_QWORD *)this + 4);
    v3 = (RTL_SRWLOCK *)((unsigned __int64)v2 & -(__int64)(RtlTryAcquireSRWLockExclusive(v2) != 0));
    if ( v3 )
    {
      tip::details::TipRegistryStorage::key_cache::operator=(&v2[2], this);
      ReleaseSRWLockExclusive_0(v3);
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(this);
}
