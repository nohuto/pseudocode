/*
 * XREFs of ?Release@?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@UEAAKXZ @ 0x18003D970
 * Callers:
 *     ??_E?$CTaskWrapper@AEBV_lambda_6ea65115cd29c78fc2a89412f8596ec8_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800158E0 (--_E-$CTaskWrapper@AEBV_lambda_6ea65115cd29c78fc2a89412f8596ec8_@@@ComTaskPool@Internal@Windows@.c)
 *     ?SetPreferredLaunchViewSize@CDataPersistence@DataPersistence@@UEAAJPEBGUtagSIZE@@@Z @ 0x180015AD0 (-SetPreferredLaunchViewSize@CDataPersistence@DataPersistence@@UEAAJPEBGUtagSIZE@@@Z.c)
 *     ?SetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UEAAJPEBGW4PREFERRED_LAUNCH_WINDOWING_MODE@@@Z @ 0x180015C50 (-SetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UEAAJPEBGW4PREFERRED_LAUNCH_W.c)
 *     ?SetPosition@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x180015DD0 (-SetPosition@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUIOcclusionBasedApplicationViewPositi.c)
 *     ?ClearPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x180015F30 (-ClearPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICAT.c)
 *     _lambda_c187d6c8acd2e4e0d90285de1d71497c_::__lambda_c187d6c8acd2e4e0d90285de1d71497c_ @ 0x18001620C (_lambda_c187d6c8acd2e4e0d90285de1d71497c_--__lambda_c187d6c8acd2e4e0d90285de1d71497c_.c)
 *     ?SetPreferredMinSize@CDataPersistence@DataPersistence@@UEAAJPEBGUtagSIZE@@@Z @ 0x18003D220 (-SetPreferredMinSize@CDataPersistence@DataPersistence@@UEAAJPEBGUtagSIZE@@@Z.c)
 *     ?SetPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x18003D570 (-SetPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICATIO.c)
 *     ??1?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@QEAA@XZ @ 0x180097148 (--1-$ComPtr@V-$CRefCountedObject@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Interna.c)
 *     _lambda_0cbd7811cb1e99b46e1fcbf266a76fcf_::operator() @ 0x180174710 (_lambda_0cbd7811cb1e99b46e1fcbf266a76fcf_--operator().c)
 *     ??_G?$CTaskWrapper@AEBV_lambda_fdabbbdaaac0a72b43bd9429a9102e38_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180174940 (--_G-$CTaskWrapper@AEBV_lambda_fdabbbdaaac0a72b43bd9429a9102e38_@@@ComTaskPool@Internal@Windows@.c)
 *     ?ClearPosition@CDataPersistence@DataPersistence@@UEAAJPEBG@Z @ 0x180174AC0 (-ClearPosition@CDataPersistence@DataPersistence@@UEAAJPEBG@Z.c)
 *     _lambda_76ff03596b0cfaf7c5d17c8b4d3cd070_::__lambda_76ff03596b0cfaf7c5d17c8b4d3cd070_ @ 0x180257144 (_lambda_76ff03596b0cfaf7c5d17c8b4d3cd070_--__lambda_76ff03596b0cfaf7c5d17c8b4d3cd070_.c)
 *     ??_E?$CTaskWrapper@V_lambda_76ff03596b0cfaf7c5d17c8b4d3cd070_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180258E90 (--_E-$CTaskWrapper@V_lambda_76ff03596b0cfaf7c5d17c8b4d3cd070_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     _anonymous_namespace_::UpdateTitleBarRegistry @ 0x18027140C (_anonymous_namespace_--UpdateTitleBarRegistry.c)
 *     _lambda_db52d903f89c4305ddc399af05c298fe_::__lambda_db52d903f89c4305ddc399af05c298fe_ @ 0x1802868F4 (_lambda_db52d903f89c4305ddc399af05c298fe_--__lambda_db52d903f89c4305ddc399af05c298fe_.c)
 *     ?ScheduleThumbnailDownload@@YAXPEAUIBindCtx@@PEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEAUIPropertyStore@@@Z @ 0x1802892CC (-ScheduleThumbnailDownload@@YAXPEAUIBindCtx@@PEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEAUIPropertyS.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release(
        __int64 a1)
{
  unsigned __int32 v2; // edi
  void *v4; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 32));
  if ( !v2 && a1 )
  {
    v4 = *(void **)(a1 + 8);
    if ( v4 )
    {
      CoTaskMemFree(v4);
      *(_QWORD *)(a1 + 8) = 0LL;
    }
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_QWORD *)(a1 + 24) = 0LL;
    operator delete((void *)a1);
  }
  return v2;
}
