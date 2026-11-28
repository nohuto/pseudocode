/*
 * XREFs of _lambda_f8898a0e5a814aad1679b3646f590d09_::operator() @ 0x1800F8818
 * Callers:
 *     CSimpleHashTable_HWND_______ptr64_MultitaskingViewAnimationCoordinatorBase::ThumbnailData_CDefaultHashPolicy_HWND_______ptr64__CDefaultKeyCompare_HWND_______ptr64__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_f8898a0e5a814aad1679b3646f590d09___ @ 0x1803068D8 (CSimpleHashTable_HWND_______ptr64_MultitaskingViewAnimationCoordinatorBase--ThumbnailData_CDefau.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800C4108 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800C419C (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E5308 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_f8898a0e5a814aad1679b3646f590d09_::operator()(
        HWND__ *const *hwnd,
        const MultitaskingViewAnimationCoordinatorBase::ThumbnailData *data,
        __int64 a3)
{
  __int64 v6; // rcx
  HRESULT v7; // eax
  unsigned int v8; // edx
  Microsoft::WRL::ComPtr<IAppLayoutItem> v10; // [rsp+40h] [rbp-40h] BYREF
  Geometry::CSize thumbnailSize; // [rsp+48h] [rbp-38h] BYREF
  DCompThumbnailHelpers::CDCompFactoryBatcher batch; // [rsp+50h] [rbp-30h] BYREF
  Geometry::CRect endRect; // [rsp+60h] [rbp-20h] BYREF
  void *retaddr; // [rsp+98h] [rbp+18h]

  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a3 + 8) + 200LL))(
         *(_QWORD *)(a3 + 8),
         **(_QWORD **)hwnd) )
  {
    v10.ptr_ = *(IAppLayoutItem **)(*((_QWORD *)hwnd + 1) + 32LL);
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v10);
    DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(
      &batch,
      (const Microsoft::WRL::ComPtr<IDCompBatcher> *)&v10,
      &GUID_NULL,
      0LL);
    Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((Microsoft::WRL::ComPtr<IDCompBatcher> *)&v10);
    v6 = *((_QWORD *)hwnd + 1);
    *(_QWORD *)&endRect.left = 0LL;
    *(_QWORD *)&endRect.right = 0LL;
    thumbnailSize.cx = 0;
    thumbnailSize.cy = 0;
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, Geometry::CRect *))(*(_QWORD *)v6 + 152LL))(
           v6,
           *(_QWORD *)a3,
           &endRect);
    if ( v7 >= 0 )
    {
      v7 = DwmpQueryWindowThumbnailSourceSize(data->switchItem.ptr_, 0LL, &thumbnailSize);
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, Geometry::CSize *, Geometry::CRect *, _DWORD, _QWORD))(**(_QWORD **)(a3 + 8) + 112LL))(
               *(_QWORD *)(a3 + 8),
               **(_QWORD **)hwnd,
               &thumbnailSize,
               &endRect,
               *(_DWORD *)(*((_QWORD *)hwnd + 1) + 148LL),
               0LL);
        if ( v7 >= 0 )
        {
LABEL_9:
          DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&batch);
          return 0LL;
        }
        v8 = 289;
      }
      else
      {
        v8 = 287;
      }
    }
    else
    {
      v8 = 286;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v8,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewanimationcoordinatorbase.cpp",
      v7);
    goto LABEL_9;
  }
  return 1LL;
}
