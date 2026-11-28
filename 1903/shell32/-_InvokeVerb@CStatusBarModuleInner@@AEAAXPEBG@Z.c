/*
 * XREFs of ?_InvokeVerb@CStatusBarModuleInner@@AEAAXPEBG@Z @ 0x1803F973C
 * Callers:
 *     ?OnEvent@CStatusBarModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18001CF20 (-OnEvent@CStatusBarModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_OnMetadataInteractionEvent@CStatusBarModuleInner@@AEAAXPEAVCMetadataElement@@W4REASON@MetadataInteractionEvent@@PEBGH@Z @ 0x1803F994C (-_OnMetadataInteractionEvent@CStatusBarModuleInner@@AEAAXPEAVCMetadataElement@@W4REASON@Metadata.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18002C880 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     SHInvokeCommandOnBackgroundThread @ 0x1804EC4F8 (SHInvokeCommandOnBackgroundThread.c)
 */

void __fastcall CStatusBarModuleInner::_InvokeVerb(CStatusBarModuleInner *this, const unsigned __int16 *a2)
{
  __int64 v4; // [rsp+40h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-20h] BYREF

  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 27),
         &IID_IFolderView,
         &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
         &ppvOut) >= 0 )
  {
    v4 = 0LL;
    if ( (*(int (__fastcall **)(void *, GUID *, __int64 *))(*(_QWORD *)ppvOut + 40LL))(
           ppvOut,
           &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
           &v4) >= 0 )
      SHInvokeCommandOnBackgroundThread(0LL, *((_QWORD *)this + 27), v4, 0LL, 0, a2, 0LL);
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v4);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppvOut);
}
