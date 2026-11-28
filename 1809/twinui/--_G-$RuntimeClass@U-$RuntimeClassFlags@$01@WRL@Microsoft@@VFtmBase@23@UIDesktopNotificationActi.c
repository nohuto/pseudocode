/*
 * XREFs of ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIDesktopNotificationActivator@@VCImmersiveShellComponentWithGITSite@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1802E5EC0
 * Callers:
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIDesktopNotificationActivator@@VCImmersiveShellComponentWithGITSite@@@WRL@Microsoft@@WFA@EAAPEAXI@Z @ 0x1800BD240 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIDesktopNotificationActi.c)
 * Callees:
 *     ??1FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x180051908 (--1FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1CImmersiveShellComponentWithGITSite@@UEAA@XZ @ 0x1800F0E00 (--1CImmersiveShellComponentWithGITSite@@UEAA@XZ.c)
 */

Microsoft::WRL::FtmBase *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IDesktopNotificationActivator,CImmersiveShellComponentWithGITSite>::`scalar deleting destructor'(
        Microsoft::WRL::FtmBase *this,
        char a2)
{
  *((_DWORD *)this + 39) = -1073741823;
  CImmersiveShellComponentWithGITSite::~CImmersiveShellComponentWithGITSite((Microsoft::WRL::FtmBase *)((char *)this + 40));
  Microsoft::WRL::FtmBase::~FtmBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
