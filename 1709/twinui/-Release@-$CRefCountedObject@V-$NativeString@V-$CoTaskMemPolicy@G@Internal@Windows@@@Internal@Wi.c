/*
 * XREFs of ?Release@?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@UEAAKXZ @ 0x18007D090
 * Callers:
 *     ?SetPosition@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x180007EA0 (-SetPosition@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUIOcclusionBasedApplicationViewPositi.c)
 *     ?SetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UEAAJPEBGW4PREFERRED_LAUNCH_WINDOWING_MODE@@@Z @ 0x180008000 (-SetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UEAAJPEBGW4PREFERRED_LAUNCH_W.c)
 *     ?SetPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x180008180 (-SetPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICATIO.c)
 *     ?ClearPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x1800083B0 (-ClearPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICAT.c)
 *     _lambda_c187d6c8acd2e4e0d90285de1d71497c_::__lambda_c187d6c8acd2e4e0d90285de1d71497c_ @ 0x180008A48 (_lambda_c187d6c8acd2e4e0d90285de1d71497c_--__lambda_c187d6c8acd2e4e0d90285de1d71497c_.c)
 *     ??_E?$CTaskWrapper@AEBV_lambda_6ea65115cd29c78fc2a89412f8596ec8_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180008AC0 (--_E-$CTaskWrapper@AEBV_lambda_6ea65115cd29c78fc2a89412f8596ec8_@@@ComTaskPool@Internal@Windows@.c)
 *     _anonymous_namespace_::UpdateTitleBarRegistry @ 0x180068EB0 (_anonymous_namespace_--UpdateTitleBarRegistry.c)
 *     ??_G?$CTaskWrapper@V_lambda_2653779511ef6ca074efc7050a5d5314_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180069420 (--_G-$CTaskWrapper@V_lambda_2653779511ef6ca074efc7050a5d5314_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?SetPreferredMinSize@CDataPersistence@DataPersistence@@UEAAJPEBGUtagSIZE@@@Z @ 0x18007C970 (-SetPreferredMinSize@CDataPersistence@DataPersistence@@UEAAJPEBGUtagSIZE@@@Z.c)
 *     ??1?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@QEAA@XZ @ 0x180160A0C (--1-$ComPtr@V-$CRefCountedObject@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Interna.c)
 *     _lambda_2653779511ef6ca074efc7050a5d5314_::__lambda_2653779511ef6ca074efc7050a5d5314_ @ 0x180161844 (_lambda_2653779511ef6ca074efc7050a5d5314_--__lambda_2653779511ef6ca074efc7050a5d5314_.c)
 *     _lambda_0cbd7811cb1e99b46e1fcbf266a76fcf_::operator() @ 0x180229184 (_lambda_0cbd7811cb1e99b46e1fcbf266a76fcf_--operator().c)
 *     ??_G?$CTaskWrapper@AEBV_lambda_fdabbbdaaac0a72b43bd9429a9102e38_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180229460 (--_G-$CTaskWrapper@AEBV_lambda_fdabbbdaaac0a72b43bd9429a9102e38_@@@ComTaskPool@Internal@Windows@.c)
 *     ?ClearPosition@CDataPersistence@DataPersistence@@UEAAJPEBG@Z @ 0x1802295D0 (-ClearPosition@CDataPersistence@DataPersistence@@UEAAJPEBG@Z.c)
 *     ?SetPreferredLaunchViewSize@CDataPersistence@DataPersistence@@UEAAJPEBGUtagSIZE@@@Z @ 0x180229B90 (-SetPreferredLaunchViewSize@CDataPersistence@DataPersistence@@UEAAJPEBGUtagSIZE@@@Z.c)
 *     _lambda_db52d903f89c4305ddc399af05c298fe_::__lambda_db52d903f89c4305ddc399af05c298fe_ @ 0x180342004 (_lambda_db52d903f89c4305ddc399af05c298fe_--__lambda_db52d903f89c4305ddc399af05c298fe_.c)
 *     ?ScheduleThumbnailDownload@@YAXPEAUIBindCtx@@PEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEAUIPropertyStore@@@Z @ 0x18034458C (-ScheduleThumbnailDownload@@YAXPEAUIBindCtx@@PEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEAUIPropertyS.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release(
        CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *this)
{
  unsigned __int32 v2; // edi
  wchar_t *pszStringData; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)&this->_cRef);
  if ( !v2 && this )
  {
    pszStringData = this->_pszStringData;
    if ( pszStringData )
    {
      CoTaskMemFree(pszStringData);
      this->_pszStringData = 0LL;
    }
    this->_cchStringData = 0LL;
    this->_cchStringDataCapacity = 0LL;
    operator delete(this);
  }
  return v2;
}
