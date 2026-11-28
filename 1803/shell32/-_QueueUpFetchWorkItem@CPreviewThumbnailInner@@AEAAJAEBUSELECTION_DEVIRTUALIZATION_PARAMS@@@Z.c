/*
 * XREFs of ?_QueueUpFetchWorkItem@CPreviewThumbnailInner@@AEAAJAEBUSELECTION_DEVIRTUALIZATION_PARAMS@@@Z @ 0x18037C064
 * Callers:
 *     ?_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z @ 0x18000E5F8 (-_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180050BB4 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z @ 0x18009FF28 (-IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?CreateInstance@CPreviewThumbnailDevirtualizeSelectionWorkItem@@SAJAEBUSELECTION_DEVIRTUALIZATION_PARAMS@@PEAPEAUIFrameWorkItem@@@Z @ 0x18037B354 (-CreateInstance@CPreviewThumbnailDevirtualizeSelectionWorkItem@@SAJAEBUSELECTION_DEVIRTUALIZATIO.c)
 */

__int64 __fastcall CPreviewThumbnailInner::_QueueUpFetchWorkItem(
        struct IUnknown **this,
        const struct SELECTION_DEVIRTUALIZATION_PARAMS *a2)
{
  int Instance; // ebx
  IUnknown *punk; // [rsp+30h] [rbp-28h] BYREF
  void *v7; // [rsp+38h] [rbp-20h] BYREF

  v7 = 0LL;
  Instance = IUnknown_QueryServiceObject(
               this[26],
               &IID_IFrameManager,
               &OID_FrameTaskManager,
               &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
               &v7);
  if ( Instance >= 0 )
  {
    punk = 0LL;
    Instance = CPreviewThumbnailDevirtualizeSelectionWorkItem::CreateInstance(a2, (struct IFrameWorkItem **)&punk);
    if ( Instance >= 0 )
    {
      IUnknown_Set(this + 40, punk);
      Instance = (*(__int64 (__fastcall **)(void *, IUnknown *, char *, __int64))(*(_QWORD *)v7 + 24LL))(
                   v7,
                   punk,
                   (char *)a2 + 20,
                   1LL);
    }
    ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&punk);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v7);
  return (unsigned int)Instance;
}
