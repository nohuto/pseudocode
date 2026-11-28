/*
 * XREFs of ?_QueueUpFetchWorkItem@CPreviewThumbnailInner@@AEAAJAEBUSELECTION_DEVIRTUALIZATION_PARAMS@@@Z @ 0x1803E64A4
 * Callers:
 *     ?_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z @ 0x18000C028 (-_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z.c)
 * Callees:
 *     ?IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z @ 0x1800505C0 (-IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?CreateInstance@CPreviewThumbnailDevirtualizeSelectionWorkItem@@SAJAEBUSELECTION_DEVIRTUALIZATION_PARAMS@@PEAPEAUIFrameWorkItem@@@Z @ 0x1803E56DC (-CreateInstance@CPreviewThumbnailDevirtualizeSelectionWorkItem@@SAJAEBUSELECTION_DEVIRTUALIZATIO.c)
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
               this[27],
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
      IUnknown_Set(this + 41, punk);
      Instance = (*(__int64 (__fastcall **)(void *, IUnknown *, char *, __int64))(*(_QWORD *)v7 + 24LL))(
                   v7,
                   punk,
                   (char *)a2 + 20,
                   1LL);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&punk);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v7);
  return (unsigned int)Instance;
}
