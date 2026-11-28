/*
 * XREFs of ?UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareSqmQuickLinkInfo@@@Z @ 0x18038E884
 * Callers:
 *     ?RemoveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000@Z @ 0x18038A630 (-RemoveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000@Z.c)
 *     ?SaveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000KPEAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z @ 0x18038A7D0 (-SaveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000KPEAUIQuickLink@ShareTarget@DataTransfe.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_dd @ 0x18020B1DC (WPP_SF_dd_ea_18020B1DC.c)
 *     ??0CQuickLinkInfoPriv@@QEAA@XZ @ 0x180388674 (--0CQuickLinkInfoPriv@@QEAA@XZ.c)
 *     ??1CQuickLinkInfoPriv@@QEAA@XZ @ 0x1803888AC (--1CQuickLinkInfoPriv@@QEAA@XZ.c)
 *     ?GetMruDataList@CQuickSharingTargetList@@QEBAJPEAPEAUIMruDataList2@@@Z @ 0x18038DC24 (-GetMruDataList@CQuickSharingTargetList@@QEBAJPEAPEAUIMruDataList2@@@Z.c)
 *     ?SaveThumbnailFile@CQuickLinkInfoPriv@@QEAAJXZ @ 0x18038E2D8 (-SaveThumbnailFile@CQuickLinkInfoPriv@@QEAAJXZ.c)
 *     ?Serialize@CQuickLinkInfoPriv@@QEAAJPEAPEAXPEAK@Z @ 0x18038E590 (-Serialize@CQuickLinkInfoPriv@@QEAAJPEAPEAXPEAK@Z.c)
 *     ?GetQuickLinkAtIndex@@YAJPEAUIMruDataList2@@HPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x180429DF8 (-GetQuickLinkAtIndex@@YAJPEAUIMruDataList2@@HPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall CQuickSharingTargetList::UpdateTarget(
        CQuickSharingTargetList *this,
        CQuickLinkInfoPriv *pQuickLinkInfoNew,
        int ut,
        ShareSqmQuickLinkInfo *pShareSqmQuickLinkFlags)
{
  int v4; // r13d
  ShareSqmQuickLinkInfo *v5; // rbx
  CQuickSharingTargetList *v8; // rcx
  int MruDataList; // r14d
  const unsigned __int8 *v10; // rax
  IMruDataList2 *ptr; // rbx
  const unsigned __int8 *v12; // rdi
  int v13; // eax
  void *obj; // rdi
  unsigned int v15; // r13d
  int v16; // r14d
  int v17; // eax
  __int64 v18; // r8
  void *v19; // r13
  wchar_t *pszTargetId; // rcx
  QUICK_LINK_INFO_PRIV *p_quickLinkInfo; // rcx
  wchar_t *pszIconReference; // rcx
  CTSmartObj<void *,CAutoHandle_HGLOBALPolicy> shGlobalInsert; // [rsp+38h] [rbp-D0h] BYREF
  CTSmartObj<void *,CAutoHandle_HGLOBALPolicy> shGlobalCompare; // [rsp+40h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<IMruDataList2> spMruList; // [rsp+48h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v27; // [rsp+50h] [rbp-B8h] BYREF
  const unsigned __int8 *v28; // [rsp+58h] [rbp-B0h]
  CQuickLinkInfoPriv quickLinkInfoTemp; // [rsp+60h] [rbp-A8h] BYREF
  CQuickLinkInfoPriv quickLinkInfoOld; // [rsp+D0h] [rbp-38h] BYREF
  CQuickSharingTargetList *iIndexOld; // [rsp+178h] [rbp+70h] OVERLAPPED BYREF
  ShareSqmQuickLinkInfo *v32; // [rsp+190h] [rbp+88h]

  v32 = pShareSqmQuickLinkFlags;
  iIndexOld = this;
  v4 = 0;
  v27.ptr_ = 0LL;
  v5 = pShareSqmQuickLinkFlags;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  MruDataList = CQuickSharingTargetList::GetMruDataList(v8, (IMruDataList2 **)&v27);
  if ( MruDataList >= 0 )
  {
    LODWORD(shGlobalInsert._obj) = 0;
    spMruList.ptr_ = 0LL;
    MruDataList = CQuickLinkInfoPriv::Serialize(
                    pQuickLinkInfoNew,
                    (void **)&spMruList.ptr_,
                    (unsigned int *)&shGlobalInsert);
    if ( MruDataList < 0 )
    {
LABEL_44:
      GlobalFree(spMruList.ptr_);
      goto LABEL_45;
    }
    v10 = (const unsigned __int8 *)GlobalLock(spMruList.ptr_);
    ptr = (IMruDataList2 *)v27.ptr_;
    v12 = v10;
    v28 = v10;
    if ( ((int (__fastcall *)(IImmersiveWindowManager *, const unsigned __int8 *, _QWORD, CQuickSharingTargetList **))v27.ptr_->__vftable[1].AddRef)(
           v27.ptr_,
           v10,
           LODWORD(shGlobalInsert._obj),
           &iIndexOld) < 0 )
    {
      if ( ut )
      {
        if ( ut == 1 )
          MruDataList = -2147467259;
      }
      else
      {
        MruDataList = CQuickLinkInfoPriv::SaveThumbnailFile(pQuickLinkInfoNew);
        if ( MruDataList >= 0 )
        {
          MruDataList = ptr->InsertData(ptr, v12, -1, (unsigned int)shGlobalInsert._obj, 0LL);
          if ( MruDataList < 0 )
          {
            pszIconReference = pQuickLinkInfoNew->_quickLinkInfo.pszIconReference;
            if ( pszIconReference )
              DeleteFileW(pszIconReference);
          }
        }
      }
      goto LABEL_41;
    }
    if ( ut )
    {
      if ( ut != 1 )
      {
LABEL_41:
        if ( v12 )
          GlobalUnlock(spMruList.ptr_);
        v5 = v32;
        goto LABEL_44;
      }
      CQuickLinkInfoPriv::CQuickLinkInfoPriv((CQuickLinkInfoPriv *)&quickLinkInfoTemp._quickLinkInfo);
      MruDataList = GetQuickLinkAtIndex(
                      ptr,
                      (int)iIndexOld,
                      (QUICK_LINK_INFO_PRIV *)&quickLinkInfoTemp._quickLinkInfo.pszAppName);
      if ( MruDataList >= 0 )
      {
        MruDataList = ptr->Delete(ptr, (int)iIndexOld);
        if ( MruDataList >= 0 )
        {
          if ( quickLinkInfoTemp._quickLinkInfo.pszTargetId )
            DeleteFileW(quickLinkInfoTemp._quickLinkInfo.pszTargetId);
        }
      }
      p_quickLinkInfo = &quickLinkInfoTemp._quickLinkInfo;
LABEL_33:
      CQuickLinkInfoPriv::~CQuickLinkInfoPriv((CQuickLinkInfoPriv *)p_quickLinkInfo);
      goto LABEL_41;
    }
    CQuickLinkInfoPriv::CQuickLinkInfoPriv((CQuickLinkInfoPriv *)&quickLinkInfoOld._quickLinkInfo);
    MruDataList = GetQuickLinkAtIndex(
                    ptr,
                    (int)iIndexOld,
                    (QUICK_LINK_INFO_PRIV *)&quickLinkInfoOld._quickLinkInfo.pszAppName);
    if ( MruDataList < 0 )
    {
LABEL_26:
      p_quickLinkInfo = &quickLinkInfoOld._quickLinkInfo;
      goto LABEL_33;
    }
    v4 = 1;
    shGlobalCompare._obj = 0LL;
    shGlobalInsert._obj = (void *)1;
    pQuickLinkInfoNew->_quickLinkInfo.cActivations = LODWORD(quickLinkInfoOld._spThumbnailStreamRef.ptr_) + 1;
    v13 = CQuickLinkInfoPriv::Serialize(
            pQuickLinkInfoNew,
            &shGlobalCompare._obj,
            (unsigned int *)&shGlobalInsert._obj + 1);
    obj = shGlobalCompare._obj;
    MruDataList = v13;
    if ( v13 < 0 )
    {
LABEL_25:
      GlobalFree(obj);
      v12 = v28;
      goto LABEL_26;
    }
    shGlobalCompare._obj = GlobalLock(shGlobalCompare._obj);
    CQuickLinkInfoPriv::CQuickLinkInfoPriv((CQuickLinkInfoPriv *)&quickLinkInfoTemp._quickLinkInfo);
    v15 = (unsigned int)iIndexOld;
    if ( (int)iIndexOld > 0 )
    {
      do
      {
        v16 = v15 - 1;
        if ( GetQuickLinkAtIndex(ptr, v15 - 1, (QUICK_LINK_INFO_PRIV *)&quickLinkInfoTemp._quickLinkInfo.pszAppName) < 0 )
          break;
        if ( LODWORD(quickLinkInfoTemp._spThumbnailStreamRef.ptr_) >= pQuickLinkInfoNew->_quickLinkInfo.cActivations )
          break;
        --v15;
      }
      while ( v16 > 0 );
      v17 = (int)shGlobalInsert._obj;
      if ( v15 != (_DWORD)iIndexOld )
        v17 = 3;
      LODWORD(shGlobalInsert._obj) = v17;
    }
    MruDataList = CQuickLinkInfoPriv::SaveThumbnailFile(pQuickLinkInfoNew);
    if ( MruDataList < 0 )
    {
      v19 = shGlobalCompare._obj;
    }
    else
    {
      v18 = v15;
      v19 = shGlobalCompare._obj;
      MruDataList = ptr->InsertData(
                      ptr,
                      (const unsigned __int8 *)shGlobalCompare._obj,
                      v18,
                      HIDWORD(shGlobalInsert._obj),
                      0LL);
      if ( MruDataList < 0 )
      {
        pszTargetId = pQuickLinkInfoNew->_quickLinkInfo.pszIconReference;
LABEL_18:
        if ( pszTargetId )
          DeleteFileW(pszTargetId);
        goto LABEL_22;
      }
      MruDataList = ptr->Delete(ptr, (int)iIndexOld + 1);
      if ( MruDataList >= 0 )
      {
        pszTargetId = quickLinkInfoOld._quickLinkInfo.pszTargetId;
        goto LABEL_18;
      }
    }
LABEL_22:
    CQuickLinkInfoPriv::~CQuickLinkInfoPriv((CQuickLinkInfoPriv *)&quickLinkInfoTemp._quickLinkInfo);
    if ( v19 )
      GlobalUnlock(obj);
    v4 = (int)shGlobalInsert._obj;
    goto LABEL_25;
  }
LABEL_45:
  if ( v5 )
    *v5 = v4;
  if ( MruDataList < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
  {
    WPP_SF_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x11u,
      WPP_2b12be1bd8e038f15e1ce5f5987422eb_Traceguids,
      MruDataList,
      ut);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  return (unsigned int)MruDataList;
}
