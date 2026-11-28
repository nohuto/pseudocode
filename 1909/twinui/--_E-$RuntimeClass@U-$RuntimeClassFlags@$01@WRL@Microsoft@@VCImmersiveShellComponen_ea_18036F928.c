/*
 * XREFs of ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithGITSite@@UIEDPNotificationHost@@UIEnterpriseIdChangeNotificationProvider@@UIPopupCommandHandler@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18036F928
 * Callers:
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithGITSite@@UIEDPNotificationHost@@UIEnterpriseIdChangeNotificationProvider@@UIPopupCommandHandler@@@WRL@Microsoft@@WCI@EAAPEAXI@Z @ 0x1800DA990 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponen_ea_1800DA990.c)
 * Callees:
 *     ??1CImmersiveShellComponentWithGITSite@@UEAA@XZ @ 0x18011386C (--1CImmersiveShellComponentWithGITSite@@UEAA@XZ.c)
 */

CImmersiveShellComponentWithGITSite *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IEDPNotificationHost,IEnterpriseIdChangeNotificationProvider,IPopupCommandHandler>::`vector deleting destructor'(
        CImmersiveShellComponentWithGITSite *a1,
        char a2)
{
  *((_DWORD *)a1 + 33) = -1073741823;
  CImmersiveShellComponentWithGITSite::~CImmersiveShellComponentWithGITSite(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
