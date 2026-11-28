/*
 * XREFs of ??$?4UIImmersiveMonitorInternal@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV?$ComPtr@UIImmersiveMonitorInternal@@@12@@Z @ 0x1801CB17C
 * Callers:
 *     ?AddVisual@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnailChild@@_N0@Z @ 0x1801CE9E0 (-AddVisual@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnailChild@@_N0@Z.c)
 *     ?_CreateFrameVisuals@DCompThumbnailFrame@@AEAAJPEAUIDCompositionDesktopDevice@@@Z @ 0x1801D7A68 (-_CreateFrameVisuals@DCompThumbnailFrame@@AEAAJPEAUIDCompositionDesktopDevice@@@Z.c)
 *     ?QueryServiceByIdentity@CImmersiveMonitorManager@@EEAAJKAEBU_GUID@@0PEAPEAX@Z @ 0x1802BB1B0 (-QueryServiceByIdentity@CImmersiveMonitorManager@@EEAAJKAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<IUnknown>::operator=<IImmersiveMonitorInternal>(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rbx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = *a2;
  v2 = v5;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v5);
  v5 = *a1;
  *a1 = v2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  return a1;
}
