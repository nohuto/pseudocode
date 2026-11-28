/*
 * XREFs of ?InternalRelease@?$ComPtr@VCDCompDesktopThumbnail@@@WRL@Microsoft@@IEAAKXZ @ 0x1801CFBD8
 * Callers:
 *     ??$MakeAndInitialize@VCDCompDesktopThumbnail@@V1@AEAPEAUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCDCompDesktopThumbnail@@AEAPEAUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1801CD7D0 (--$MakeAndInitialize@VCDCompDesktopThumbnail@@V1@AEAPEAUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEA.c)
 *     ??1?$ComPtr@VCDCompDesktopThumbnail@@@WRL@Microsoft@@QEAA@XZ @ 0x1801CE560 (--1-$ComPtr@VCDCompDesktopThumbnail@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?CDCompDesktopThumbnail_CreateInstance@@YAJPEAUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x1801CEE6C (-CDCompDesktopThumbnail_CreateInstance@@YAJPEAUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumb.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800AA7D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractTh.c)
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<CDCompDesktopThumbnail>::InternalRelease(volatile int **a1)
{
  volatile int *v1; // rdx
  unsigned int result; // eax

  v1 = *a1;
  result = 0;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release(
             (__int64)v1,
             v1);
  }
  return result;
}
